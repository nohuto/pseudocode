/*
 * XREFs of ?OnHeartBeatTimerFired@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E96D4
 * Callers:
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z @ 0x1800782B4 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800EAD00 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     std::_Func_impl_no_alloc__lambda_1e0a9ce2f8716b6fbb0af258cff95ed7__void_::_Do_call @ 0x1800F0100 (std--_Func_impl_no_alloc__lambda_1e0a9ce2f8716b6fbb0af258cff95ed7__void_--_Do_call.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180087440 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?InternetAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180087C3C (-InternetAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B443C (-LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ResetHeartBeatInterval@ScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800EAC00 (-ResetHeartBeatInterval@ScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnHeartbeatFired@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013A640 (-OnHeartbeatFired@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x18017F570 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019A3B8 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogSentinels@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B7794 (-LogSentinels@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1801B873C (-UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::OnHeartBeatTimerFired(
        Microsoft::Diagnostics::ScenarioManager *this)
{
  Microsoft::Diagnostics::ScenarioManager *v1; // rcx
  Microsoft::Diagnostics::SystemStateManager *v2; // rbx
  Microsoft::Diagnostics::ConnectivityHeartBeat *v3; // rdi
  bool v4; // al
  bool v5; // r8
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  _QWORD v10[8]; // [rsp+20h] [rbp-48h] BYREF

  Microsoft::Diagnostics::HeartBeat::Fire(xmmword_1802D6868);
  if ( (unsigned __int16)(WORD1(qword_1802D6910) - 3) > 1u )
  {
    v10[0] = off_1801FC8A8;
    v10[7] = v10;
    Microsoft::Diagnostics::TenantManager::DoForEachTenant(xmmword_1802D68B8, v10);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D68C8 + 1, 0LL, 0LL) )
    Microsoft::Diagnostics::AgentManager::LogIdleAgentSynthetics(*(&xmmword_1802D68C8 + 1));
  Microsoft::Diagnostics::ScenarioManager::ResetHeartBeatInterval(v1);
  v2 = (Microsoft::Diagnostics::SystemStateManager *)*((_QWORD *)&xmmword_1802D6888 + 1);
  v3 = *(&xmmword_1802D6868 + 1);
  Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888
                                                                   + 1));
  v4 = Microsoft::Diagnostics::SystemStateManager::InternetAvailable(v2);
  Microsoft::Diagnostics::ConnectivityHeartBeat::UpdateConnectivityStatus(v3, v4, v5);
  v6 = xmmword_1802D6828;
  LOBYTE(v7) = 2;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)xmmword_1802D6828 + 56LL))(xmmword_1802D6828, v7);
  LOBYTE(v8) = 1;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 56LL))(v6, v8);
  LOBYTE(v9) = 0;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 56LL))(v6, v9);
  if ( (unsigned __int16)(WORD1(qword_1802D6910) - 2) > 2u )
  {
    Microsoft::Diagnostics::EventMonitorManager::LogSentinels(xmmword_1802D68C8);
    Microsoft::Diagnostics::TraceManager::OnHeartbeatFired(*(&xmmword_1802D6838 + 1));
  }
  Microsoft::Diagnostics::SevilleEventlogManager::WriteToEventlog(xmmword_1802D68F8);
}
