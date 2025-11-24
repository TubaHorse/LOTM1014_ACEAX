class CfgPatches
{
    class LOTM4_ACEAX
    {
        author="TubaHorse";
        requiredVersion=0.1;
        units[]={};
        weapons[]={};
        requiredAddons[]={"ace_main","aceax_gearinfo","lot_aaf_m1014"};
    };
};

class XtdGearModels
{
    class CfgWeapons
    {
        class LOTM4_m1014
        {
            label="M1014";
            options[]={"camo","length"};
            class camo
            {
                values[]={"BLK","OLI","SND"};
            };
            class length
            {
                label="Barrel Length";
                values[]={"Standard","CQB"};
                changeingame=0;
                alwaysSelectable=1;
                description="The M1014 comes in both standard and CQB form factors";
            };
        };
    };
};

class XtdGearInfos
{
    class CfgWeapons
    {
        class lot_m1014_aceax
        {
            model="LOTM4_m1014";
        };

        class lot_m1014: lot_m1014_aceax
        {
            camo="BLK";
            length="Standard";
        };

        class lot_m1014_cqb: lot_m1014_aceax
        {
            camo="BLK";
            length="CQB";
        };

        class lot_m1014_olive: lot_m1014_aceax
        {
            camo="OLI";
            length="Standard";
        };

        class lot_m1014_cqb_olive: lot_m1014_aceax
        {
            camo="OLI";
            length="CQB";
        };

        class lot_m1014_sand: lot_m1014_aceax
        {
            camo="SND";
            length="Standard";
        };

        class lot_m1014_cqb_sand: lot_m1014_aceax
        {
            camo="SND";
            length="CQB";
        };
    };
};