/*
 * XREFs of ??$MetadataInit@W4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@@reflection@bond@@YA?AUMetadata@1@AEBW4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@PEBDW4Modifier@841@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180017718
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_source_metadata__ @ 0x180005CD0 (_dynamic_initializer_for__Windows--Data--BlueLightReduction--BlueLightReductionStat_ea_180005CD0.c)
 * Callees:
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18000BDA0 (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV-$map@V-$.c)
 */

_QWORD *__fastcall bond::reflection::MetadataInit<enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource>(
        __int64 a1,
        int *a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *result; // rax

  bond::reflection::MetadataInit(
    Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_source_metadata,
    "source",
    a3,
    a5);
  result = Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_source_metadata;
  qword_180374AB0 = *a2;
  return result;
}
