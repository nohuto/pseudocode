/*
 * XREFs of ??$MetadataInit@F@reflection@bond@@YA?AUMetadata@1@AEBFPEBDW4Modifier@3_bond_enumerators@1@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x1800170B8
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_targetColorTemperature_metadata__ @ 0x180005E50 (_dynamic_initializer_for__Windows--Data--BlueLightReduction--Settings--Schema--s_targetColorTemp.c)
 * Callees:
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18000BDA0 (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV-$map@V-$.c)
 */

_QWORD *__fastcall bond::reflection::MetadataInit<short>(__int64 a1, __int16 *a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *result; // rax

  bond::reflection::MetadataInit(
    Windows::Data::BlueLightReduction::Settings::Schema::s_targetColorTemperature_metadata,
    "targetColorTemperature",
    a3,
    a5);
  result = Windows::Data::BlueLightReduction::Settings::Schema::s_targetColorTemperature_metadata;
  qword_180373520 = *a2;
  return result;
}
