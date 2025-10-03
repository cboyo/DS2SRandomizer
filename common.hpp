#pragma once

#include "object_ids.hpp"
#include "param_editor.hpp"

namespace common {

    using MapID = ObjectID::MapID;
    using MapData = std::tuple<u64, std::string, std::string, s32, float>;
    
    const std::vector<MapData> map_names {
        std::make_tuple(MapID::THINGS_BETWIXT,"m10_02_00_00","Things Betwixt",200,2.1f),
        std::make_tuple(MapID::MAJULA,"m10_04_00_00","Majula",300,2.0f),
        std::make_tuple(MapID::FOREST_GIANTS,"m10_10_00_00","Forest of Fallen Giants",250,2.0f),
        std::make_tuple(MapID::BRIGHT_COVE,"m10_14_00_00","Brightstone Cove Tseldora",800,1.5f),
        std::make_tuple(MapID::ALDIA_KEEP,"m10_15_00_00","Aldia's Keep",1800,1.4f),
        std::make_tuple(MapID::LOST_BASTILLE,"m10_16_00_00","The Lost Bastille & Belfy Luna",600,1.7f),
        std::make_tuple(MapID::HARVEST_VALLEY,"m10_17_00_00","Harvest Valley & Earthen Peak",600,1.7f),
        std::make_tuple(MapID::NO_MANS_WARF,"m10_18_00_00","No-man's Wharf",400,1.8f),
        std::make_tuple(MapID::IRON_KEEP,"m10_19_00_00","Iron Keep & Belfry Sol",800,1.5f),
        std::make_tuple(MapID::HUNTSMAN_COPSE,"m10_23_00_00","Huntsman's Copse & Undead Purgatory",400,1.8f),
        std::make_tuple(MapID::GUTTER,"m10_25_00_00","The Gutter & Black Gulch",750,1.6f),
        std::make_tuple(MapID::DRAGON_AERIE,"m10_27_00_00","Dragon Aerie & Shrine",1700,1.4f),
        std::make_tuple(MapID::MAJULA_BETWEEN_SHADED_WOODS,"m10_29_00_00","Majula <=> Shaded Woods",350,1.9f),
        std::make_tuple(MapID::HEIDE_TOWER_BETWEEN_WARF,"m10_30_00_00","Heide's Tower <=> No-man's Wharf",400,1.8f),
        std::make_tuple(MapID::HEIDE_TOWER,"m10_31_00_00","Heide's Tower of Flame",350,1.8f),
        std::make_tuple(MapID::SHADED_WOODS,"m10_32_00_00","Shaded Woods & Shrine of Winter",550,1.7f),
        std::make_tuple(MapID::DOORS_PHARROS,"m10_33_00_00","Doors of Pharros",600,1.7f),
        std::make_tuple(MapID::GRAVE_SAINTS,"m10_34_00_00","Grave of Saints",600,1.7f),
        std::make_tuple(MapID::GIANT_MEMORIES,"m20_10_00_00","Giant memories",1700,1.4f),
        std::make_tuple(MapID::SHRINE_AMANA,"m20_11_00_00","Shrine of Amana",1300,1.4f),
        std::make_tuple(MapID::DRANGLEIC_CASTLE,"m20_21_00_00","Drangleic Castle & Throne",1100,1.4f),
        std::make_tuple(MapID::UNDEAD_CRYPT,"m20_24_00_00","Undead Crypt",1500,1.4f),
        std::make_tuple(MapID::DRAGON_MEMORIES,"m20_26_00_00","Dragon Memories",9999,1.4f),
        std::make_tuple(MapID::DARK_CHASM,"m40_03_00_00","Dark Chasm of Old",9999,1.4f),
        std::make_tuple(MapID::SHULVA,"m50_35_00_00","Shulva, Sanctum City",2000,1.4f),
        std::make_tuple(MapID::BRUME_TOWER,"m50_36_00_00","Brume Tower",2000,1.4f),
        std::make_tuple(MapID::ELEUM_LOYCE,"m50_37_00_00","Frozen Eleum Loyce",2000,1.4f),
        std::make_tuple(MapID::MEMORY_KING,"m50_38_00_00","Memory of the King",9999,1.4f)
    };

    std::string boss_log;
};