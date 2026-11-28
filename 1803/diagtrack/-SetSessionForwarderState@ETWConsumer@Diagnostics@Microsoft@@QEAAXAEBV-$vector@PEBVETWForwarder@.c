/*
 * XREFs of ?SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0@Z @ 0x18015B3C8
 * Callers:
 *     ?SwitchoverNewOsForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@Z @ 0x1800EC7DC (-SwitchoverNewOsForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV-$map@V-$ba.c)
 *     ?SetSessionForwarderState@SevilleTenant@Diagnostics@Microsoft@@QEAAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0@Z @ 0x180181A30 (-SetSessionForwarderState@SevilleTenant@Diagnostics@Microsoft@@QEAAXAEBV-$vector@PEBVETWForwarde.c)
 * Callees:
 *     ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180156378 (-EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsSessionPrepared@ETWConsumer@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801588E8 (-IsSessionPrepared@ETWConsumer@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x180178490 (-SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV-$vector@PEBVETWForwarder@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWConsumer::SetSessionForwarderState(RTL_SRWLOCK *this)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( Microsoft::Diagnostics::ETWConsumer::IsSessionPrepared((Microsoft::Diagnostics::ETWConsumer *)this) )
  {
    try
    {
      Microsoft::Diagnostics::ETWConsumer::EnsureSessionIsRunning((Microsoft::Diagnostics::ETWConsumer *)this);
      AcquireSRWLockExclusive(this + 49);
      Microsoft::Diagnostics::EtwSession::SetCompleteForwarderState((Microsoft::Diagnostics::EtwSession *)&this[50]);
      if ( this != (RTL_SRWLOCK *)-392LL )
        ReleaseSRWLockExclusive(this + 49);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x748,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        v2);
    }
  }
}
