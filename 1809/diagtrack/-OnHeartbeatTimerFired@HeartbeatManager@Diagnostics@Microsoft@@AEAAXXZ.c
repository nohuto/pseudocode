/*
 * XREFs of ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C9BCC
 * Callers:
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x180090D5C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     std::_Func_impl_no_alloc__lambda_27ae457e036c269a9e5023f3aaf38f06__void_::_Do_call @ 0x1800C9E00 (std--_Func_impl_no_alloc__lambda_27ae457e036c269a9e5023f3aaf38f06__void_--_Do_call.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180115E64 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18009FFF4 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?InternetAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800A081C (-InternetAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C9CF8 (-ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D754C (-LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnHeartbeatFired@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180185054 (-OnHeartbeatFired@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x1801D4B14 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F5AB0 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogSentinels@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18021281C (-LogSentinels@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x180213B1C (-UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 */

void __fastcall Microsoft::Diagnostics::HeartbeatManager::OnHeartbeatTimerFired(
        Microsoft::Diagnostics::ConnectivityHeartBeat **this)
{
  Microsoft::Diagnostics::HeartbeatManager *v2; // rcx
  __int64 v3; // rdx
  Microsoft::Diagnostics::ConnectivityHeartBeat *v4; // rdi
  Microsoft::Diagnostics::SystemStateManager *v5; // rbx
  bool v6; // al
  bool v7; // r8
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rdx
  _QWORD v11[8]; // [rsp+20h] [rbp-48h] BYREF

  Microsoft::Diagnostics::HeartBeat::Fire((Microsoft::Diagnostics::HeartBeat *)this);
  if ( (unsigned __int16)(dword_18034508A - 3) > 1u )
  {
    v11[0] = off_18026B218;
    v11[7] = v11;
    Microsoft::Diagnostics::TenantManager::DoForEachTenant(*(&xmmword_180345010 + 1), v11);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180345030, 0LL, 0LL) )
    Microsoft::Diagnostics::AgentManager::LogIdleAgentSynthetics(xmmword_180345030);
  Microsoft::Diagnostics::HeartbeatManager::ResetHeartbeatInterval(v2);
  v4 = this[54];
  if ( v4 )
  {
    v5 = xmmword_180344FF0;
    Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(xmmword_180344FF0);
    v6 = Microsoft::Diagnostics::SystemStateManager::InternetAvailable(v5);
    Microsoft::Diagnostics::ConnectivityHeartBeat::UpdateConnectivityStatus(v4, v6, v7);
  }
  v8 = qword_180344F88;
  LOBYTE(v3) = 2;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_180344F88 + 64LL))(qword_180344F88, v3);
  LOBYTE(v9) = 1;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 64LL))(v8, v9);
  LOBYTE(v10) = 0;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 64LL))(v8, v10);
  if ( (unsigned __int16)(dword_18034508A - 2) > 2u )
  {
    Microsoft::Diagnostics::EventMonitorManager::LogSentinels(*(&xmmword_180345020 + 1));
    Microsoft::Diagnostics::TraceManager::OnHeartbeatFired(xmmword_180344FA0);
  }
  Microsoft::Diagnostics::SevilleEventlogManager::WriteToEventlog(*((Microsoft::Diagnostics::SevilleEventlogManager **)&xmmword_180345050
                                                                  + 1));
}
