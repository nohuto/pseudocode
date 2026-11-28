/*
 * XREFs of ??$make_unique@VTriggerBufferMonitor@Diagnostics@Microsoft@@AEAPEAVThrottleMonitor@23@PEAVTriggerBuffer@23@$0A@@std@@YA?AV?$unique_ptr@VTriggerBufferMonitor@Diagnostics@Microsoft@@U?$default_delete@VTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@@0@AEAPEAVThrottleMonitor@Diagnostics@Microsoft@@$$QEAPEAVTriggerBuffer@34@@Z @ 0x18016E3D0
 * Callers:
 *     ??0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z @ 0x18016E448 (--0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@PEAVTriggerBuffer@12@@Z @ 0x1801C6F38 (--0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@PEAVTriggerBuffer@12@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::TriggerBufferMonitor,Microsoft::Diagnostics::ThrottleMonitor * &,Microsoft::Diagnostics::TriggerBuffer *,0>(
        _QWORD *a1,
        struct Microsoft::Diagnostics::ThrottleMonitor **a2,
        struct Microsoft::Diagnostics::TriggerBuffer **a3)
{
  Microsoft::Diagnostics::TriggerBufferMonitor *v7; // [rsp+40h] [rbp+8h]

  v7 = (Microsoft::Diagnostics::TriggerBufferMonitor *)operator new(0xB0uLL);
  *a1 = Microsoft::Diagnostics::TriggerBufferMonitor::TriggerBufferMonitor(v7, *a2, *a3);
  return a1;
}
