/*
 * XREFs of ?Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802241C0
 * Callers:
 *     ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180223BE8 (--0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@.c)
 *     ?LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180224B9C (-LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180004BD4 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@AEBV10@@Z @ 0x18004D820 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18004D820.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18004D87C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18004D87C.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180075774 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x180099074 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?GetRegKeyRoot@EventMonitorManager@Diagnostics@Microsoft@@SA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1802243E0 (-GetRegKeyRoot@EventMonitorManager@Diagnostics@Microsoft@@SA-AV-$basic_string_view@_WU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::EventMonitorManager::Clean(Microsoft::Diagnostics::EventMonitorManager *this)
{
  int v2; // eax
  const void **RegKeyRoot; // rax
  unsigned __int64 *i; // rbx
  unsigned __int64 *v5; // rdi
  void **v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  int v11; // eax
  int v12[4]; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v13; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+48h] [rbp-C0h]
  _Mtx_t v15; // [rsp+50h] [rbp-B8h] BYREF
  char v16; // [rsp+58h] [rbp-B0h]
  _QWORD v17[4]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v18[16]; // [rsp+80h] [rbp-88h] BYREF
  __int64 (__fastcall **Src)(); // [rsp+90h] [rbp-78h] BYREF
  __int128 v20; // [rsp+98h] [rbp-70h]
  __int64 (__fastcall ***p_Src)(); // [rsp+C8h] [rbp-40h]
  _QWORD v22[4]; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE v23[32]; // [rsp+F0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+18h]

  v17[3] = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v15,
    (Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1280));
  v13 = 0LL;
  v14 = 0LL;
  *(_QWORD *)v12 = this;
  *(_QWORD *)&v12[2] = &v13;
  Src = off_180298F78;
  v20 = *(_OWORD *)v12;
  p_Src = &Src;
  *(_OWORD *)v12 = *(_OWORD *)Microsoft::Diagnostics::EventMonitorManager::GetRegKeyRoot(&v17[1]);
  v2 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey((const void **)v12, (__int64)&Src, 1, 0xF003Fu);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      253LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventmonitormanager.cpp",
      (const char *)(unsigned int)v2);
  RegKeyRoot = (const void **)Microsoft::Diagnostics::EventMonitorManager::GetRegKeyRoot(v18);
  std::wstring::wstring((__int64)v22, RegKeyRoot);
  v5 = (unsigned __int64 *)*((_QWORD *)&v13 + 1);
  for ( i = (unsigned __int64 *)v13; i != v5; i += 4 )
  {
    v6 = std::operator+<wchar_t>((void **)&Src, v22, L"\\");
    v7 = (_QWORD *)std::operator+<wchar_t>((__int64)v23, v6, i);
    v8 = v7;
    if ( v7[3] >= 8uLL )
      v8 = (_QWORD *)*v7;
    v9 = v7[2];
    *(_QWORD *)v12 = v8;
    *(_QWORD *)&v12[2] = v9;
    *(_OWORD *)&v17[1] = *(_OWORD *)v12;
    v10 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, (__int128 *)&v17[1], 1);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        258LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventmonitormanager.cpp",
        (const char *)(unsigned int)v10);
    std::wstring::_Tidy_deallocate((__int64)v23);
    std::wstring::_Tidy_deallocate((__int64)&Src);
  }
  std::wstring::_Tidy_deallocate((__int64)v22);
  std::vector<std::wstring>::_Tidy((__int64 *)&v13);
  if ( v16 )
  {
    v11 = _Mtx_unlock(v15);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
}
