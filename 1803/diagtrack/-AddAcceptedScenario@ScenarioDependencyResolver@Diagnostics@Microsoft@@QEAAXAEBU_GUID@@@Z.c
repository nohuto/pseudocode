/*
 * XREFs of ?AddAcceptedScenario@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x18011701C
 * Callers:
 *     ?FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@23@@Z @ 0x1800E6BB8 (-FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenario.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$emplace@AEBU_GUID@@@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800E04C0 (--$emplace@AEBU_GUID@@@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@UHashGuid@Gener.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioDependencyResolver::AddAcceptedScenario(
        Microsoft::Diagnostics::ScenarioDependencyResolver *this,
        struct _GUID *a2,
        const GUID *a3,
        const GUID *a4)
{
  _BYTE v6[16]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v7[5]; // [rsp+40h] [rbp-48h] BYREF
  int v8; // [rsp+68h] [rbp-20h]
  int v9; // [rsp+6Ch] [rbp-1Ch]

  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 8) != 0 && (qword_1802D0108 & 8) == qword_1802D0108 )
  {
    v7[4] = a2;
    v9 = 0;
    v8 = 16;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180233412, a3, a4, 3u, (EVENT_DATA_DESCRIPTOR *)v7);
  }
  std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::emplace<_GUID const &>(
    (__int64)this,
    (__int64)v6,
    a2);
}
