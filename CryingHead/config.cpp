class CfgPatches
{
    class CryingHead
    {
        units[] = {};
        weapons[] = {};
        requiredVersion = 0.1;
        requiredAddons[] = {"DZ_Data"};
    };
};

class CfgMods
{
    class CryingHead
    {
        dir = "CryingHead";
        name = "Crying Head";
        author = "Project 45";
        type = "mod";

        class defs
        {
            class worldScriptModule
            {
                value = "";
                files[] = {"CryingHead/Scripts/4_World"};
            };
            class missionScriptModule
            {
                value = "";
                files[] = {"CryingHead/Scripts/5_Mission"};
            };
        };
    };
};
