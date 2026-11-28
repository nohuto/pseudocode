/*
 * XREFs of ?IsResourceAvailable@CDataDeployment@@QEAAJPEBGPEA_N@Z @ 0x180225FFC
 * Callers:
 *     _lambda_09c0c549e28dd2db1985ec5780f35093_::operator() @ 0x180054278 (_lambda_09c0c549e28dd2db1985ec5780f35093_--operator().c)
 *     ?_ProcessLanguageAvailability@CLanguageDescriptionLogic@@AEAAJPEBG0PEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180054640 (-_ProcessLanguageAvailability@CLanguageDescriptionLogic@@AEAAJPEBG0PEAW4DISPLAY_LANGUAGE_STATE@@.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ??RCaseInsensitiveLessThan@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180225BA8 (--RCaseInsensitiveLessThan@@QEAA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@VCaseInsensitiveLessThan@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18022686C (-lower_bound@-$_Tree@V-$_Tmap_traits@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 */

__int64 __fastcall CDataDeployment::IsResourceAvailable(CDataDeployment *this, unsigned __int16 *a2, bool *a3)
{
  __int64 v5; // rbp
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v9; // [rsp+20h] [rbp-48h] BYREF
  void *v10[4]; // [rsp+28h] [rbp-40h] BYREF

  std::wstring::wstring(v10, a2);
  v5 = *((_QWORD *)this + 3);
  std::_Tree<std::_Tmap_traits<std::wstring const,std::pair<std::wstring,enum DISPLAY_RESOURCE_TYPE>,CaseInsensitiveLessThan,std::allocator<std::pair<std::wstring const,std::pair<std::wstring,enum DISPLAY_RESOURCE_TYPE>>>,0>>::lower_bound(
    (char *)this + 24,
    &v9,
    v10);
  v7 = v9;
  if ( v9 == *((_QWORD *)this + 3) || CaseInsensitiveLessThan::operator()(v6, (__int64)v10, (const WCHAR *)(v9 + 32)) )
    v7 = *((_QWORD *)this + 3);
  *a3 = v7 != v5;
  std::wstring::_Tidy(v10, 1, 0LL);
  return 0LL;
}
