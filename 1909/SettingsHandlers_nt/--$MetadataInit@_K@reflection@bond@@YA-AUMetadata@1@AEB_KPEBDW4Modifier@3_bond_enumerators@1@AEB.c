/*
 * XREFs of ??$MetadataInit@_K@reflection@bond@@YA?AUMetadata@1@AEB_KPEBDW4Modifier@3_bond_enumerators@1@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180017760
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_timestampUTC_metadata__ @ 0x180005EB0 (_dynamic_initializer_for__Windows--Data--BlueLightReduction--BlueLightReductionStat_ea_180005EB0.c)
 * Callees:
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18000BDA0 (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV-$map@V-$.c)
 */

_QWORD *__fastcall bond::reflection::MetadataInit<unsigned __int64>(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *result; // rax

  bond::reflection::MetadataInit(
    Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_timestampUTC_metadata,
    "timestampUTC",
    a3,
    a5);
  result = Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_timestampUTC_metadata;
  qword_180374B68 = *a2;
  return result;
}
