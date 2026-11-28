/*
 * XREFs of ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180111F84
 * Callers:
 *     ?GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x18008D75C (-GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801A6F4C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z @ 0x1801A85C4 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z.c)
 *     ?ShouldProviderBeDisallowed@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1801ADA20 (-ShouldProviderBeDisallowed@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 * Callees:
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004294C (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@SA?AUTriggerSettings@23@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180112080 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@SA-AUTriggerSettings@23@AEAV-$map@V-$.c)
 */

// Hidden C++ exception states: #wind=1
struct Microsoft::Diagnostics::TriggerSettings *__fastcall Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(
        __int64 a1,
        struct Microsoft::Diagnostics::TriggerSettings *a2,
        __int64 a3,
        __int64 a4,
        char a5)
{
  __int64 v6; // rbx
  int v7; // esi
  int v8; // ebx
  RTL_SRWLOCK *SRWLock; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !(_BYTE)word_18034508E )
  {
    wil::details::in1diag3::FailFast_Win32(
      retaddr,
      (void *)0xA57,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)0x15);
    __debugbreak();
  }
  v6 = a1 + 504;
  SRWLock = (RTL_SRWLOCK *)(a1 + 504);
  v7 = *(_DWORD *)(a1 + 512);
  if ( v7 != GetCurrentThreadId() )
    AcquireSRWLockShared(SRWLock);
  Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(a2, a5);
  v8 = *(_DWORD *)(v6 + 8);
  if ( v8 != GetCurrentThreadId() )
    ReleaseSRWLockShared(SRWLock);
  return a2;
}
