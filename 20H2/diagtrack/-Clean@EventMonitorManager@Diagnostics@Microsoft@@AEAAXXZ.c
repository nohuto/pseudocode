/*
 * XREFs of ?Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802665F0
 * Callers:
 *     ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180266184 (--0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@.c)
 *     ?LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802667B4 (-LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@AEBV10@@Z @ 0x18002DAE4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18002DAE4.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18002E130 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18002E130.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18009ECB8 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x1800BC150 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x1800D41A0 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?GetRegKeyRoot@EventMonitorManager@Diagnostics@Microsoft@@SA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800D6E38 (-GetRegKeyRoot@EventMonitorManager@Diagnostics@Microsoft@@SA-AV-$basic_string_view@_WU-$char_tra.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F7520 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::EventMonitorManager::Clean(Microsoft::Diagnostics::EventMonitorManager *this)
{
  int v2; // eax
  __m128i *RegKeyRoot; // rax
  char *i; // rbx
  char *v5; // rdi
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  int v11; // eax
  int v12[4]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v13; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C0h]
  __m128i v15; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v16[16]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v17; // [rsp+70h] [rbp-90h] BYREF
  __int64 (__fastcall **Src)(); // [rsp+80h] [rbp-80h] BYREF
  __int128 v19; // [rsp+88h] [rbp-78h]
  __int64 (__fastcall ***p_Src)(); // [rsp+B8h] [rbp-48h]
  char *v21[4]; // [rsp+C0h] [rbp-40h] BYREF
  char *v22[4]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v16,
    (Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1280));
  v13 = 0LL;
  v14 = 0LL;
  *(_QWORD *)v12 = this;
  *(_QWORD *)&v12[2] = &v13;
  Src = off_1802D8078;
  v19 = *(_OWORD *)v12;
  p_Src = &Src;
  *(_OWORD *)v12 = *Microsoft::Diagnostics::EventMonitorManager::GetRegKeyRoot(&v15);
  v2 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey((__m128i *)v12, (__int64)&Src, 1);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xFD,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventmonitormanager.cpp",
      (const char *)(unsigned int)v2);
  RegKeyRoot = (__m128i *)Microsoft::Diagnostics::EventMonitorManager::GetRegKeyRoot(&v17);
  std::wstring::wstring(v21, RegKeyRoot);
  v5 = (char *)*((_QWORD *)&v13 + 1);
  for ( i = (char *)v13; i != v5; i += 32 )
  {
    v6 = std::operator+<wchar_t>(&Src, v21, L"\\");
    v7 = (_QWORD *)std::operator+<wchar_t>((__int64)v22, v6, i);
    v10 = v7[2];
    if ( v7[3] >= 8uLL )
      v7 = (_QWORD *)*v7;
    *(_QWORD *)v12 = v7;
    *(_QWORD *)&v12[2] = v10;
    v15 = *(__m128i *)v12;
    LOBYTE(v8) = 1;
    v11 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, &v15, v8, v9);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x102,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventmonitormanager.cpp",
        (const char *)(unsigned int)v11);
    std::wstring::_Tidy_deallocate(v22);
    std::wstring::_Tidy_deallocate((char **)&Src);
  }
  std::wstring::_Tidy_deallocate(v21);
  std::vector<std::wstring>::_Tidy((char **)&v13);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v16);
}
