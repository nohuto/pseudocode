/*
 * XREFs of ?GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800D6D70
 * Callers:
 *     ?Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ @ 0x1800D68E0 (-Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x1800D6AC0 (-Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ.c)
 *     ?SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800D6C68 (-SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?Save@SentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ @ 0x180134EC0 (-Save@SentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ.c)
 *     ?Save@EventMonitor@Diagnostics@Microsoft@@MEBAXXZ @ 0x180135090 (-Save@EventMonitor@Diagnostics@Microsoft@@MEBAXXZ.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18002D118 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@AEBV10@@Z @ 0x18002DAE4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18002DAE4.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetRegKeyRoot@EventMonitorManager@Diagnostics@Microsoft@@SA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800D6E38 (-GetRegKeyRoot@EventMonitorManager@Diagnostics@Microsoft@@SA-AV-$basic_string_view@_WU-$char_tra.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::EventMonitor::GetRegKeyName(__int64 a1, __int64 a2)
{
  __m128i *RegKeyRoot; // rax
  char **v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  char **v8; // rax
  __int64 v10; // [rsp+20h] [rbp-68h] BYREF
  __int128 v11; // [rsp+30h] [rbp-58h] BYREF
  __int128 v12; // [rsp+40h] [rbp-48h]
  char *v13[4]; // [rsp+50h] [rbp-38h] BYREF

  v10 = a2;
  RegKeyRoot = (__m128i *)Microsoft::Diagnostics::EventMonitorManager::GetRegKeyRoot(&v10);
  v5 = (char **)std::wstring::wstring(v13, RegKeyRoot);
  v8 = std::wstring::append(v5, L"\\", v6, v7);
  v12 = 0LL;
  v11 = *(_OWORD *)v8;
  v12 = *((_OWORD *)v8 + 1);
  v8[2] = 0LL;
  v8[3] = (char *)7;
  *(_WORD *)v8 = 0;
  std::operator+<wchar_t>(a2, &v11, (void *)(a1 + 8));
  std::wstring::_Tidy_deallocate((char **)&v11);
  std::wstring::_Tidy_deallocate(v13);
  return a2;
}
