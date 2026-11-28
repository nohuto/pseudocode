/*
 * XREFs of ?CleanAutoLoggerRegistryState@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1801E5C90
 * Callers:
 *     UtcSysprepGeneralize @ 0x180167630 (UtcSysprepGeneralize.c)
 *     ?SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801E9120 (-SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18002D118 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002D560 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18009405C (-GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18009ECB8 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x1800BC150 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x1800D41A0 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 Microsoft::Diagnostics::ScenarioManager::CleanAutoLoggerRegistryState(void)
{
  char **v0; // rax
  int v1; // eax
  __int64 v2; // r8
  __int64 v3; // r9
  _QWORD *v4; // rbx
  _QWORD *v5; // rdi
  __int64 v6; // rcx
  _QWORD *v7; // rax
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // r9
  char **v13; // rax
  int v14; // eax
  int v16[4]; // [rsp+20h] [rbp-C8h] BYREF
  __m128i v17; // [rsp+30h] [rbp-B8h] BYREF
  int v18[4]; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v19; // [rsp+50h] [rbp-98h]
  _QWORD v20[8]; // [rsp+58h] [rbp-90h] BYREF
  char *Src[4]; // [rsp+98h] [rbp-50h] BYREF
  char *v22[4]; // [rsp+B8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  Microsoft::Diagnostics::Utils::Os::GetMutableAutologgerRegistryKeyPath(v22);
  std::wstring::append(
    v22,
    (void *)Microsoft::Diagnostics::ETWConsumer::k_dtSessionName,
    _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::ETWConsumer::k_dtSessionName, 8).m128i_u64[0]);
  *(_OWORD *)v18 = 0LL;
  v19 = 0LL;
  v20[0] = off_1802D5868;
  v20[1] = v18;
  v20[7] = v20;
  v0 = v22;
  if ( v22[3] >= (char *)8 )
    v0 = (char **)v22[0];
  *(_QWORD *)v16 = v0;
  *(char **)&v16[2] = v22[2];
  v1 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey((__m128i *)v16, (__int64)v20, 0);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC58,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v1);
  v4 = *(_QWORD **)v18;
  v5 = *(_QWORD **)&v18[2];
  while ( v4 != v5 )
  {
    v6 = v4[2];
    v7 = v4;
    if ( v4[3] >= 8uLL )
      v7 = (_QWORD *)*v4;
    *(_QWORD *)v16 = v7;
    *(_QWORD *)&v16[2] = v6;
    v17 = *(__m128i *)v16;
    LOBYTE(v2) = 1;
    v8 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, &v17, v2, v3);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC5D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v8);
    v4 += 4;
  }
  Microsoft::Diagnostics::Utils::Os::GetMutableAutologgerRegistryKeyPath(Src);
  std::wstring::append(Src, L"Autologger-diagtrack-listener", v9, v10);
  v13 = Src;
  if ( Src[3] >= (char *)8 )
    v13 = (char **)Src[0];
  *(_QWORD *)v16 = v13;
  *(char **)&v16[2] = Src[2];
  v17 = *(__m128i *)v16;
  LOBYTE(v11) = 1;
  v14 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, &v17, v11, v12);
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC63,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v14);
  std::wstring::_Tidy_deallocate(Src);
  std::vector<std::wstring>::_Tidy((char **)v18);
  std::wstring::_Tidy_deallocate(v22);
  return 0LL;
}
