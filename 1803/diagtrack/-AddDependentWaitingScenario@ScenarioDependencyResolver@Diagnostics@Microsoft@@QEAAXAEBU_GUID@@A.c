/*
 * XREFs of ?AddDependentWaitingScenario@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBV?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U_GUID@@@8@@std@@@Z @ 0x1801170C8
 * Callers:
 *     ?FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@23@@Z @ 0x1800E6BB8 (-FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenario.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$emplace@AEBU_GUID@@@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800E04C0 (--$emplace@AEBU_GUID@@@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@UHashGuid@Gener.c)
 *     ??$emplace_back@U?$pair@U_GUID@@U1@@std@@@?$vector@U?$pair@U_GUID@@U1@@std@@V?$allocator@U?$pair@U_GUID@@U1@@std@@@2@@std@@QEAAAEAU?$pair@U_GUID@@U1@@1@$$QEAU21@@Z @ 0x180116EE8 (--$emplace_back@U-$pair@U_GUID@@U1@@std@@@-$vector@U-$pair@U_GUID@@U1@@std@@V-$allocator@U-$pair.c)
 */

int __fastcall Microsoft::Diagnostics::ScenarioDependencyResolver::AddDependentWaitingScenario(
        __int64 a1,
        _OWORD *a2,
        const GUID *a3,
        const GUID *a4)
{
  __int64 v7; // rax
  const GUID *v8; // r8
  const GUID *v9; // r9
  __int64 **v10; // r14
  __int64 *i; // rbx
  __int128 v13; // xmm1
  _OWORD pData[2]; // [rsp+30h] [rbp-50h] BYREF
  _OWORD *v16; // [rsp+50h] [rbp-30h]
  int v17; // [rsp+58h] [rbp-28h]
  int v18; // [rsp+5Ch] [rbp-24h]
  __int64 *v19; // [rsp+60h] [rbp-20h]
  int v20; // [rsp+68h] [rbp-18h]
  int v21; // [rsp+6Ch] [rbp-14h]

  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 8) != 0 && (qword_1802D0108 & 8) == qword_1802D0108 )
  {
    v18 = 0;
    v16 = a2;
    v17 = 16;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180233315, a3, a4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  LODWORD(v7) = std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::emplace<_GUID const &>(
                  a1 + 64,
                  (__int64)pData,
                  a2);
  v10 = *(__int64 ***)a3->Data4;
  for ( i = *v10; i != (__int64 *)v10; i = (__int64 *)*i )
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 8) != 0 && (qword_1802D0108 & 8) == qword_1802D0108 )
    {
      v18 = 0;
      v21 = 0;
      v17 = 16;
      v20 = 16;
      v16 = a2;
      v19 = i + 2;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802333BE, v8, v9, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v13 = *((_OWORD *)i + 1);
    pData[0] = *a2;
    pData[1] = v13;
    LODWORD(v7) = std::vector<std::pair<_GUID,_GUID>>::emplace_back<std::pair<_GUID,_GUID>>((_QWORD *)(a1 + 128), pData);
  }
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 8) != 0 )
  {
    v7 = qword_1802D0108 & 8;
    if ( v7 == qword_1802D0108 )
      LODWORD(v7) = TlgWrite(
                      (TraceLoggingHProvider)&hProvider,
                      &unk_18023336F,
                      v8,
                      v9,
                      2u,
                      (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return v7;
}
