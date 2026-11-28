/*
 * XREFs of _dynamic_initializer_for__Windows::Data::Input::RadialControllerSettingsCache::Schema::s_appConfigurations_metadata__ @ 0x180004FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18007B828 (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV-$map@V-$.c)
 *     ??0?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x18007C60C (--0-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ??1?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x18007DB58 (--1-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@V-$basic_stri.c)
 */

// Hidden C++ exception states: #wind=1
int dynamic_initializer_for__Windows::Data::Input::RadialControllerSettingsCache::Schema::s_appConfigurations_metadata__()
{
  const std::map<std::string,std::string> *v0; // rax
  bond::_bond_enumerators::Modifier::Modifier v1; // r8d
  std::map<std::string,std::string> v3; // [rsp+28h] [rbp-20h] BYREF

  std::map<std::string,std::string>::map<std::string,std::string>(&v3);
  bond::reflection::MetadataInit(
    &Windows::Data::Input::RadialControllerSettingsCache::Schema::s_appConfigurations_metadata,
    "appConfigurations",
    v1,
    v0);
  std::map<std::string,std::string>::~map<std::string,std::string>(&v3);
  return atexit((void (__fastcall *)())dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerSettingsCache::Schema::s_appConfigurations_metadata__);
}
