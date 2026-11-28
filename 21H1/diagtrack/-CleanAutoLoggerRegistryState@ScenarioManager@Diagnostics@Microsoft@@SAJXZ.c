/*
 * XREFs of ?CleanAutoLoggerRegistryState@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1801E7C30
 * Callers:
 *     UtcSysprepGeneralize @ 0x1801764A0 (UtcSysprepGeneralize.c)
 *     ?SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801EB0DC (-SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18004FCE0 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180061160 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180063308 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x1800D13F8 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180104154 (-GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180150A94 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 Microsoft::Diagnostics::ScenarioManager::CleanAutoLoggerRegistryState(void)
{
  char **v0; // rax
  int v1; // eax
  _QWORD *v2; // rbx
  _QWORD *v3; // rdi
  __int64 v4; // rcx
  _QWORD *v5; // rax
  int v6; // eax
  int *v7; // rax
  int v8; // eax
  int v10[4]; // [rsp+20h] [rbp-C8h] BYREF
  __m128i v11; // [rsp+30h] [rbp-B8h] BYREF
  int v12[4]; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v13; // [rsp+50h] [rbp-98h]
  _QWORD v14[8]; // [rsp+58h] [rbp-90h] BYREF
  int v15[2]; // [rsp+98h] [rbp-50h] BYREF
  __int64 v16; // [rsp+A8h] [rbp-40h]
  unsigned __int64 v17; // [rsp+B0h] [rbp-38h]
  char *Src[4]; // [rsp+B8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  Microsoft::Diagnostics::Utils::Os::GetMutableAutologgerRegistryKeyPath(Src);
  std::wstring::append(
    Src,
    (void *)Microsoft::Diagnostics::ETWConsumer::k_dtSessionName,
    _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::ETWConsumer::k_dtSessionName, 8).m128i_u64[0]);
  *(_OWORD *)v12 = 0LL;
  v13 = 0LL;
  v14[0] = off_1802D2A08;
  v14[1] = v12;
  v14[7] = v14;
  v0 = Src;
  if ( Src[3] >= (char *)8 )
    v0 = (char **)Src[0];
  *(_QWORD *)v10 = v0;
  *(char **)&v10[2] = Src[2];
  v1 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey((__m128i *)v10, (__int64)v14, 0, 0xF003Fu);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC58,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v1);
  v2 = *(_QWORD **)v12;
  v3 = *(_QWORD **)&v12[2];
  while ( v2 != v3 )
  {
    v4 = v2[2];
    v5 = v2;
    if ( v2[3] >= 8uLL )
      v5 = (_QWORD *)*v2;
    *(_QWORD *)v10 = v5;
    *(_QWORD *)&v10[2] = v4;
    v11 = *(__m128i *)v10;
    v6 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, &v11, 1);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC5D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v6);
    v2 += 4;
  }
  Microsoft::Diagnostics::Utils::Os::GetMutableAutologgerRegistryKeyPath(v15);
  std::wstring::append((char **)v15, L"Autologger-diagtrack-listener");
  v7 = v15;
  if ( v17 >= 8 )
    v7 = *(int **)v15;
  *(_QWORD *)v10 = v7;
  *(_QWORD *)&v10[2] = v16;
  v11 = *(__m128i *)v10;
  v8 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, &v11, 1);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC63,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v8);
  std::wstring::_Tidy_deallocate((__int64)v15);
  std::vector<std::wstring>::_Tidy((char **)v12);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return 0LL;
}
