/*
 * XREFs of _lambda_baa00af4a7084c8b9394c44978f94fed_::operator() @ 0x180016D04
 * Callers:
 *     _anonymous_namespace_::_dynamic_initializer_for__c_errorResourceIds__ @ 0x180001480 (_anonymous_namespace_--_dynamic_initializer_for__c_errorResourceIds__.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000DB60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180012E50 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??$_Insert@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@U_Nil@2@@?$_Hash@V?$_Umap_traits@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@U_Nil@1@@Z @ 0x18002187C (--$_Insert@U-$pair@$$CBJV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@U_Ni.c)
 *     ??0?$list@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAA@AEBV?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@1@@Z @ 0x180023108 (--0-$list@U-$pair@$$CBJV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@V-$al.c)
 *     ?_Init@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x180028478 (-_Init@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *lambda_baa00af4a7084c8b9394c44978f94fed_::operator()()
{
  __int64 v0; // r9
  __int64 v1; // rcx
  _BYTE v3[16]; // [rsp+40h] [rbp-48h] BYREF
  int v4; // [rsp+50h] [rbp-38h] BYREF
  void *v5[4]; // [rsp+58h] [rbp-30h] BYREF

  std::list<std::pair<long const,std::wstring>>::list<std::pair<long const,std::wstring>>(&qword_1803EA9E0);
  xmmword_1803EA9F0 = 0LL;
  qword_1803EAA00 = 0LL;
  dword_1803EAA18 = LODWORD(FLOAT_1_0);
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Init(
    &qword_1803EA9E0,
    8LL);
  v4 = -2146498224;
  std::wstring::wstring(v5, L"SystemSettings_Accessibility_Braille_FodInstallFailed_NoPackageFound");
  LOBYTE(v0) = byte_1803EF004;
  std::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>::_Insert<std::pair<long const,std::wstring>,std::_Nil>(
    v1,
    v3,
    &v4,
    v0,
    1,
    -2LL,
    &qword_1803EA9E0);
  std::wstring::~wstring(v5);
  return &qword_1803EA9E0;
}
