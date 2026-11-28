/*
 * XREFs of ??$make_unique@VTriggerBufferMonitor@Diagnostics@Microsoft@@AEAVThrottleMonitor@23@AEAVTriggerBuffer@23@$0A@@std@@YA?AV?$unique_ptr@VTriggerBufferMonitor@Diagnostics@Microsoft@@U?$default_delete@VTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@@0@AEAVThrottleMonitor@Diagnostics@Microsoft@@AEAVTriggerBuffer@34@@Z @ 0x1801C202C
 * Callers:
 *     ??0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z @ 0x1801C21FC (--0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@@Z @ 0x18022526C (--0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::TriggerBufferMonitor,Microsoft::Diagnostics::ThrottleMonitor &,Microsoft::Diagnostics::TriggerBuffer &,0>(
        _QWORD *a1,
        struct Microsoft::Diagnostics::ThrottleMonitor *a2,
        struct Microsoft::Diagnostics::TriggerBuffer *a3)
{
  Microsoft::Diagnostics::TriggerBufferMonitor *v7; // [rsp+40h] [rbp+8h]

  v7 = (Microsoft::Diagnostics::TriggerBufferMonitor *)operator new(0xB0uLL);
  *a1 = Microsoft::Diagnostics::TriggerBufferMonitor::TriggerBufferMonitor(v7, a2, a3);
  return a1;
}
