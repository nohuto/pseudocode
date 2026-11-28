/*
 * XREFs of _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata__ @ 0x1800055E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?BV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEBA?AV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@XZ @ 0x18002AB9C (--$-BV-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@V-$basic_s.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18007B778 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18007B828 (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV-$map@V-$.c)
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z @ 0x18007C8D0 (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@assign@boost@@.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18007DA58 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??1?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x18007DB58 (--1-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ??1?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAA@XZ @ 0x18007FAD8 (--1-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     atexit @ 0x1800AE728 (atexit.c)
 */

// Hidden C++ exception states: #wind=4
int dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata__()
{
  boost::assign_detail::generic_list<std::pair<std::string,std::string > > *v0; // rax
  bond::_bond_enumerators::Modifier::Modifier v1; // r8d
  std::map<std::string,std::string> name; // [rsp+20h] [rbp-98h] BYREF
  __int64 v4; // [rsp+30h] [rbp-88h]
  boost::assign_detail::generic_list<std::pair<std::string,std::string > > result; // [rsp+38h] [rbp-80h] BYREF
  std::string k; // [rsp+60h] [rbp-58h] BYREF
  std::string t; // [rsp+80h] [rbp-38h] BYREF

  v4 = -2LL;
  std::string::string(&t, "LastWriterWins");
  std::string::string(&k, "CloudData.ConflictPolicy");
  v0 = boost::assign::map_list_of<std::string,std::string>(&result, &k, &t);
  boost::assign_detail::generic_list<std::pair<std::string,std::string>>::operator<std::map<std::string,std::string>> std::map<std::string,std::string>(
    v0,
    &name);
  bond::reflection::MetadataInit(
    &Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata,
    "right",
    v1,
    &name);
  std::map<std::string,std::string>::~map<std::string,std::string>(&name);
  boost::assign_detail::generic_list<std::pair<std::string,std::string>>::~generic_list<std::pair<std::string,std::string>>(&result);
  std::string::~string(&k);
  std::string::~string(&t);
  return atexit(dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata__);
}
