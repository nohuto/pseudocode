/*
 * XREFs of ?AddDependentWaitingScenario@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBV?$unordered_set@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@V?$allocator@U_GUID@@@3@@std@@@Z @ 0x180157EA8
 * Callers:
 *     ?FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@23@@Z @ 0x180110D34 (-FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenario.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$emplace@AEBU_GUID@@@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x18010A9D0 (--$emplace@AEBU_GUID@@@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@.c)
 *     ??$_Emplace_reallocate@U?$pair@U_GUID@@U1@@std@@@?$vector@U?$pair@U_GUID@@U1@@std@@V?$allocator@U?$pair@U_GUID@@U1@@std@@@2@@std@@QEAAPEAU?$pair@U_GUID@@U1@@1@QEAU21@$$QEAU21@@Z @ 0x180157ABC (--$_Emplace_reallocate@U-$pair@U_GUID@@U1@@std@@@-$vector@U-$pair@U_GUID@@U1@@std@@V-$allocator@.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioDependencyResolver::AddDependentWaitingScenario(
        __int64 a1,
        _OWORD *a2,
        __int64 a3)
{
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  char result; // al
  __int64 **v10; // r14
  __int64 *i; // rbx
  int v12; // edx
  const struct _TlgProvider_t *v13; // rcx
  const GUID *v14; // r8
  const GUID *v15; // r9
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int64 v18; // rdx
  const struct _TlgProvider_t *v19; // rcx
  const GUID *v20; // r8
  const GUID *v21; // r9
  _OWORD pData[2]; // [rsp+30h] [rbp-50h] BYREF
  _OWORD *v23; // [rsp+50h] [rbp-30h]
  int v24; // [rsp+58h] [rbp-28h]
  int v25; // [rsp+5Ch] [rbp-24h]
  __int64 *v26; // [rsp+60h] [rbp-20h]
  int v27; // [rsp+68h] [rbp-18h]
  int v28; // [rsp+6Ch] [rbp-14h]

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
  {
    v25 = 0;
    v23 = a2;
    v24 = 16;
    TlgWrite(v6, &unk_1802B51EE, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  result = std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::emplace<_GUID const &>(
             a1 + 64,
             (__int64)pData,
             a2);
  v10 = *(__int64 ***)(a3 + 8);
  for ( i = *v10; i != (__int64 *)v10; i = (__int64 *)*i )
  {
    if ( hProvider > 4u )
    {
      result = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL);
      if ( result )
      {
        v25 = 0;
        v28 = 0;
        v24 = v12 + 8;
        v27 = v12 + 8;
        v23 = a2;
        v26 = i + 2;
        result = TlgWrite(v13, &unk_1802B5152, v14, v15, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    v16 = *a2;
    v17 = *((_OWORD *)i + 1);
    v18 = *(_QWORD *)(a1 + 136);
    pData[0] = *a2;
    pData[1] = v17;
    if ( *(_QWORD *)(a1 + 144) == v18 )
    {
      result = std::vector<std::pair<_GUID,_GUID>>::_Emplace_reallocate<std::pair<_GUID,_GUID>>(
                 (char **)(a1 + 128),
                 (char *)v18,
                 pData);
    }
    else
    {
      *(_OWORD *)v18 = v16;
      *(_OWORD *)(v18 + 16) = v17;
      *(_QWORD *)(a1 + 136) += 32LL;
    }
  }
  if ( hProvider > 4u )
  {
    result = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL);
    if ( result )
      return TlgWrite(v19, &unk_1802B5103, v20, v21, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return result;
}
