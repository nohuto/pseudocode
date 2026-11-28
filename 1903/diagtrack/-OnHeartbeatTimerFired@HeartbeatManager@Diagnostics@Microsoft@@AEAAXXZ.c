/*
 * XREFs of ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B6420
 * Callers:
 *     _lambda_0c4113d048aa1166bfd851ce3f9f47dd_::operator() @ 0x18001E078 (_lambda_0c4113d048aa1166bfd851ce3f9f47dd_--operator().c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18007B71C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     std::_Func_impl_no_alloc__lambda_009379de8911e4ba2b658a589e27a0e9__void_::_Do_call @ 0x1800B6940 (std--_Func_impl_no_alloc__lambda_009379de8911e4ba2b658a589e27a0e9__void_--_Do_call.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180115798 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18008CCF4 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?InternetAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18008D530 (-InternetAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B65AC (-ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C5CA0 (-LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnHeartbeatFired@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018BB44 (-OnHeartbeatFired@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x1801DDD40 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801FF5D4 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?NeedsToFire@HeartBeat@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1802024A0 (-NeedsToFire@HeartBeat@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?LogSentinels@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180224DBC (-LogSentinels@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?WriteToEventlog@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802254E4 (-WriteToEventlog@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x180226020 (-UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::HeartbeatManager::OnHeartbeatTimerFired(
        Microsoft::Diagnostics::HeartbeatManager *this)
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
  int v11; // eax
  _Mtx_t v12; // [rsp+28h] [rbp-60h] BYREF
  char v13; // [rsp+30h] [rbp-58h]
  _QWORD v14[9]; // [rsp+38h] [rbp-50h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v12,
    (Microsoft::Diagnostics::HeartbeatManager *)((char *)this + 488));
  *((_BYTE *)this + 568) = 1;
  if ( Microsoft::Diagnostics::HeartBeat::NeedsToFire(this) )
    Microsoft::Diagnostics::HeartBeat::Fire(this);
  if ( (unsigned __int16)(qword_18038139E - 3) > 1u )
  {
    v14[0] = off_180296418;
    v14[7] = v14;
    Microsoft::Diagnostics::TenantManager::DoForEachTenant(*(&xmmword_180381300 + 1), v14);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180381310 + 1, 0LL, 0LL) )
    Microsoft::Diagnostics::AgentManager::LogIdleAgentSynthetics(*(&xmmword_180381310 + 1));
  Microsoft::Diagnostics::HeartbeatManager::ResetHeartbeatInterval(v2);
  v4 = (Microsoft::Diagnostics::ConnectivityHeartBeat *)*((_QWORD *)this + 60);
  if ( v4 )
  {
    v5 = xmmword_1803812E0;
    Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(xmmword_1803812E0);
    v6 = Microsoft::Diagnostics::SystemStateManager::InternetAvailable(v5);
    Microsoft::Diagnostics::ConnectivityHeartBeat::UpdateConnectivityStatus(v4, v6, v7);
  }
  v8 = qword_180381278;
  LOBYTE(v3) = 2;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_180381278 + 64LL))(qword_180381278, v3);
  LOBYTE(v9) = 1;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 64LL))(v8, v9);
  LOBYTE(v10) = 0;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 64LL))(v8, v10);
  if ( (unsigned __int16)(qword_18038139E - 2) > 2u )
  {
    Microsoft::Diagnostics::EventMonitorManager::LogSentinels(xmmword_180381310);
    Microsoft::Diagnostics::TraceManager::OnHeartbeatFired(xmmword_180381290);
  }
  Microsoft::Diagnostics::SevilleEventlogManager::WriteToEventlog(xmmword_180381340);
  if ( v13 )
  {
    v11 = _Mtx_unlock(v12);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
}
