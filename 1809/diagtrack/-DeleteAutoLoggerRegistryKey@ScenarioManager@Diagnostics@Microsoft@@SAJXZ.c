/*
 * XREFs of ?DeleteAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x180110204
 * Callers:
 *     UtcSysprepGeneralize @ 0x180045E70 (UtcSysprepGeneralize.c)
 *     ?SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180117894 (-SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180004D88 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800453F8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18008BFD4 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x1800ABC08 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180111B58 (-GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 */

// Hidden C++ exception states: #wind=2
__int64 Microsoft::Diagnostics::ScenarioManager::DeleteAutoLoggerRegistryKey(void)
{
  void **v0; // rax
  int v1; // eax
  _QWORD *v2; // rbx
  _QWORD *v3; // rdi
  _QWORD *v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  const char *v7; // r9
  __int64 result; // rax
  int v9[4]; // [rsp+20h] [rbp-B8h] BYREF
  int v10[4]; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v11; // [rsp+40h] [rbp-98h]
  __int64 v12; // [rsp+48h] [rbp-90h]
  __m128i v13; // [rsp+50h] [rbp-88h] BYREF
  _QWORD v14[8]; // [rsp+60h] [rbp-78h] BYREF
  void *Src[4]; // [rsp+A0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v12 = -2LL;
  try
  {
    Microsoft::Diagnostics::Utils::Os::GetMutableAutologgerRegistryKeyPath();
    std::wstring::append(Src, Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerSessionName, 0x1DuLL);
    *(_OWORD *)v10 = 0LL;
    v11 = 0LL;
    v14[0] = off_18026BBA8;
    v14[1] = v10;
    v14[7] = v14;
    v0 = Src;
    if ( Src[3] >= (void *)8 )
      v0 = (void **)Src[0];
    *(_QWORD *)v9 = v0;
    *(void **)&v9[2] = Src[2];
    v1 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey((__m128i *)v9, (__int64)v14, 0, 0xF003Fu);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2978LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v1);
    v2 = *(_QWORD **)v10;
    v3 = *(_QWORD **)&v10[2];
    while ( v2 != v3 )
    {
      v4 = v2;
      if ( v2[3] >= 8uLL )
        v4 = (_QWORD *)*v2;
      v5 = v2[2];
      *(_QWORD *)v9 = v4;
      *(_QWORD *)&v9[2] = v5;
      v13 = *(__m128i *)v9;
      v6 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, &v13, 1);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2983LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v6);
      v2 += 4;
    }
    std::vector<std::wstring>::_Tidy((__int64 *)v10);
    std::wstring::_Tidy_deallocate((__int64)Src);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xBAB,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           v7);
  }
  return result;
}
