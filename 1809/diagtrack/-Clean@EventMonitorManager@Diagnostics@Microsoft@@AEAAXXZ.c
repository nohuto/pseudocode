/*
 * XREFs of ?Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180211BA0
 * Callers:
 *     ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180211598 (--0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@.c)
 *     ?LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18021263C (-LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180004D88 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@AEBV10@@Z @ 0x18005CA20 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005CA20.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18005CAD4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005CAD4.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18008BFD4 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x1800ABC08 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?GetRegKeyRoot@EventMonitorManager@Diagnostics@Microsoft@@SA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180211DF8 (-GetRegKeyRoot@EventMonitorManager@Diagnostics@Microsoft@@SA-AV-$basic_string_view@_WU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::EventMonitorManager::Clean(Microsoft::Diagnostics::EventMonitorManager *this)
{
  int v2; // eax
  __m128i v3; // xmm1
  unsigned __int64 *i; // rbx
  unsigned __int64 *v5; // rdi
  void **v6; // rax
  __int64 *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  int v11; // eax
  __m128i v12; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v13; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+48h] [rbp-C0h]
  _Mtx_t v15; // [rsp+50h] [rbp-B8h] BYREF
  char v16; // [rsp+58h] [rbp-B0h]
  _QWORD v17[4]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v18[16]; // [rsp+80h] [rbp-88h] BYREF
  char v19[16]; // [rsp+90h] [rbp-78h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-68h]
  __int64 (__fastcall **Src)(); // [rsp+B0h] [rbp-58h] BYREF
  __m128i v22; // [rsp+B8h] [rbp-50h]
  __int64 (__fastcall ***p_Src)(); // [rsp+E8h] [rbp-20h]
  _BYTE v24[32]; // [rsp+F0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+18h]

  v17[3] = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v15,
    (Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1280));
  v13 = 0LL;
  v14 = 0LL;
  v12.m128i_i64[0] = (__int64)this;
  v12.m128i_i64[1] = (__int64)&v13;
  Src = off_18026D808;
  v22 = v12;
  p_Src = &Src;
  v12 = *(__m128i *)Microsoft::Diagnostics::EventMonitorManager::GetRegKeyRoot(&v17[1]);
  v2 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey(&v12, (__int64)&Src, 1, 0xF003Fu);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      253LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventmonitormanager.cpp",
      (const char *)(unsigned int)v2);
  v3 = *(__m128i *)Microsoft::Diagnostics::EventMonitorManager::GetRegKeyRoot(v18);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v19 = 0;
  std::wstring::assign(v19, (const void *)v3.m128i_i64[0], _mm_srli_si128(v3, 8).m128i_u64[0]);
  v5 = (unsigned __int64 *)*((_QWORD *)&v13 + 1);
  for ( i = (unsigned __int64 *)v13; i != v5; i += 4 )
  {
    v6 = std::operator+<wchar_t>((void **)&Src, v19, L"\\");
    v7 = (__int64 *)std::operator+<wchar_t>((__int64)v24, v6, i);
    v8 = (__int64)v7;
    if ( (unsigned __int64)v7[3] >= 8 )
      v8 = *v7;
    v9 = v7[2];
    v12.m128i_i64[0] = v8;
    v12.m128i_i64[1] = v9;
    *(__m128i *)&v17[1] = v12;
    v10 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, (__m128i *)&v17[1], 1);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        258LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventmonitormanager.cpp",
        (const char *)(unsigned int)v10);
    std::wstring::_Tidy_deallocate((__int64)v24);
    std::wstring::_Tidy_deallocate((__int64)&Src);
  }
  std::wstring::_Tidy_deallocate((__int64)v19);
  std::vector<std::wstring>::_Tidy((__int64 *)&v13);
  if ( v16 )
  {
    v11 = _Mtx_unlock(v15);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
}
