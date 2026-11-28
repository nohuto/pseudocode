/*
 * XREFs of ??$MetadataInit@_N@reflection@bond@@YA?AUMetadata@1@AEB_NPEBDW4Modifier@3_bond_enumerators@1@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180014880
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_automaticOnSchedule_metadata__ @ 0x180005900 (_dynamic_initializer_for__Windows--Data--BlueLightReduction--Settings--Schema--s_automaticOnSche.c)
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_automaticOnSunset_metadata__ @ 0x180005970 (_dynamic_initializer_for__Windows--Data--BlueLightReduction--Settings--Schema--s_automaticOnSuns.c)
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_darkMode_metadata__ @ 0x1800059E0 (_dynamic_initializer_for__Windows--Data--BlueLightReduction--Settings--Schema--s_darkMode_metada.c)
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_isSupported_metadata__ @ 0x180005AC0 (_dynamic_initializer_for__Windows--Data--BlueLightReduction--BlueLightReductionState--Schema--s_.c)
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_previewColorTemperatureChanges_metadata__ @ 0x180005C60 (_dynamic_initializer_for__Windows--Data--BlueLightReduction--Settings--Schema--s_previewColorTem.c)
 * Callees:
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18000BDA0 (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV-$map@V-$.c)
 */

_QWORD *__fastcall bond::reflection::MetadataInit<bool>(
        _QWORD *a1,
        unsigned __int8 *a2,
        char *a3,
        __int64 a4,
        _QWORD *a5)
{
  bond::reflection::MetadataInit(a1, a3, (__int64)a3, a5);
  a1[11] = *a2;
  return a1;
}
