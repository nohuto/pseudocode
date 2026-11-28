/*
 * XREFs of _lambda_baa00af4a7084c8b9394c44978f94fed_::operator() @ 0x18001B440
 * Callers:
 *     _anonymous_namespace_::_dynamic_initializer_for__c_errorResourceIds__ @ 0x180003BE0 (_anonymous_namespace_--_dynamic_initializer_for__c_errorResourceIds__.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x18003222C (-_Init@-$_Hash@V-$_Umap_traits@JV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800342C8 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBJV-$basic_string@GU-$char_traits@G@.c)
 *     ??$_Insert@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@U_Nil@2@@?$_Hash@V?$_Umap_traits@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@U_Nil@1@@Z @ 0x1800371D8 (--$_Insert@U-$pair@$$CBJV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@U_Ni.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall lambda_baa00af4a7084c8b9394c44978f94fed_::operator()(__int64 a1)
{
  __int64 v1; // r9
  __int64 v2; // rcx
  _BYTE v4[16]; // [rsp+50h] [rbp+Fh] BYREF
  int v5; // [rsp+60h] [rbp+1Fh] BYREF
  void *v6[3]; // [rsp+68h] [rbp+27h] BYREF
  unsigned __int64 v7; // [rsp+80h] [rbp+3Fh]

  qword_1803991C0 = 0LL;
  qword_1803991C8 = 0LL;
  qword_1803991C0 = std::_List_alloc<0,std::_List_base_types<std::pair<long const,std::wstring>>>::_Buynode0(
                      a1,
                      0LL,
                      0LL);
  xmmword_1803991D0 = 0LL;
  qword_1803991E0 = 0LL;
  dword_1803991F8 = LODWORD(FLOAT_1_0);
  std::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>::_Init(
    &qword_1803991C0,
    8LL);
  v5 = -2146498224;
  v7 = 7LL;
  v6[2] = 0LL;
  LOWORD(v6[0]) = 0;
  std::wstring::assign(v6, (char *)L"SystemSettings_Accessibility_Braille_FodInstallFailed_NoPackageFound", 0x44uLL);
  LOBYTE(v1) = byte_18039CD11;
  std::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>::_Insert<std::pair<long const,std::wstring>,std::_Nil>(
    v2,
    v4,
    &v5,
    v1,
    1);
  if ( v7 >= 8 )
    operator delete(v6[0]);
  return &qword_1803991C0;
}
