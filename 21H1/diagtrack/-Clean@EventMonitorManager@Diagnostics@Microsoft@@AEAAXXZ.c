/*
 * XREFs of ?Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802635F0
 * Callers:
 *     ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180263184 (--0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@.c)
 *     ?LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802637B4 (-LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@AEBV10@@Z @ 0x18001FD94 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18001FD94.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18004FCE0 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x180079848 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180079848.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?GetRegKeyRoot@EventMonitorManager@Diagnostics@Microsoft@@SA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800CDAC8 (-GetRegKeyRoot@EventMonitorManager@Diagnostics@Microsoft@@SA-AV-$basic_string_view@_WU-$char_tra.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x1800D13F8 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18010C6B0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180111130 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180150A94 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::EventMonitorManager::Clean(Microsoft::Diagnostics::EventMonitorManager *this)
{
  int v2; // eax
  __m128i *RegKeyRoot; // rax
  char *i; // rbx
  char *v5; // rdi
  char **v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // rcx
  int v9; // eax
  int v10[4]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v11; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C0h]
  __m128i v13; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v14[16]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v15; // [rsp+70h] [rbp-90h] BYREF
  __int64 (__fastcall **Src)(); // [rsp+80h] [rbp-80h] BYREF
  __int128 v17; // [rsp+88h] [rbp-78h]
  __int64 (__fastcall ***p_Src)(); // [rsp+B8h] [rbp-48h]
  _QWORD v19[4]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v20[32]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v14,
    (Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1280));
  v11 = 0LL;
  v12 = 0LL;
  *(_QWORD *)v10 = this;
  *(_QWORD *)&v10[2] = &v11;
  Src = off_1802D5178;
  v17 = *(_OWORD *)v10;
  p_Src = &Src;
  *(_OWORD *)v10 = *Microsoft::Diagnostics::EventMonitorManager::GetRegKeyRoot(&v13);
  v2 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey((__m128i *)v10, (__int64)&Src, 1, 0xF003Fu);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xFD,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventmonitormanager.cpp",
      (const char *)(unsigned int)v2);
  RegKeyRoot = (__m128i *)Microsoft::Diagnostics::EventMonitorManager::GetRegKeyRoot(&v15);
  std::wstring::wstring(v19, RegKeyRoot);
  v5 = (char *)*((_QWORD *)&v11 + 1);
  for ( i = (char *)v11; i != v5; i += 32 )
  {
    v6 = std::operator+<wchar_t>((char **)&Src, v19, L"\\");
    v7 = (_QWORD *)std::operator+<wchar_t>((__int64)v20, v6, i);
    v8 = v7[2];
    if ( v7[3] >= 8uLL )
      v7 = (_QWORD *)*v7;
    *(_QWORD *)v10 = v7;
    *(_QWORD *)&v10[2] = v8;
    v13 = *(__m128i *)v10;
    v9 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, &v13, 1);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x102,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventmonitormanager.cpp",
        (const char *)(unsigned int)v9);
    std::wstring::_Tidy_deallocate((__int64)v20);
    std::wstring::_Tidy_deallocate((__int64)&Src);
  }
  std::wstring::_Tidy_deallocate((__int64)v19);
  std::vector<std::wstring>::_Tidy((char **)&v11);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v14);
}
