/*
 * XREFs of _dynamic_initializer_for__Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_isSupported_metadata__ @ 0x180005AC0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x18000AF50 (--0-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ??1?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x18000B460 (--1-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ??$MetadataInit@_N@reflection@bond@@YA?AUMetadata@1@AEB_NPEBDW4Modifier@3_bond_enumerators@1@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180014880 (--$MetadataInit@_N@reflection@bond@@YA-AUMetadata@1@AEB_NPEBDW4Modifier@3_bond_enumerators@1@AEB.c)
 */

// Hidden C++ exception states: #wind=1
int dynamic_initializer_for__Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_isSupported_metadata__()
{
  _BYTE v1[32]; // [rsp+38h] [rbp-20h] BYREF
  char v2; // [rsp+60h] [rbp+8h] BYREF

  v2 = 1;
  std::map<std::string,std::string>::map<std::string,std::string>(v1);
  bond::reflection::MetadataInit<bool>(
    &Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_isSupported_metadata,
    &v2,
    "isSupported");
  std::map<std::string,std::string>::~map<std::string,std::string>(v1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_isSupported_metadata__);
}
