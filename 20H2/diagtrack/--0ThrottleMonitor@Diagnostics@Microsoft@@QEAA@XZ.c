/*
 * XREFs of ??0ThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x18022946C
 * Callers:
 *     ??0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802294A4 (--0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18022A7B4 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 * Callees:
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800E4530 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??0?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x1801071E0 (--0-$set@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::ThrottleMonitor *__fastcall Microsoft::Diagnostics::ThrottleMonitor::ThrottleMonitor(
        Microsoft::Diagnostics::ThrottleMonitor *this)
{
  __int64 v2; // rdx

  *(_QWORD *)this = 0LL;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::ThrottleMonitor *)((char *)this + 8));
  std::set<_GUID,LessGuid,std::allocator<_GUID>>::set<_GUID,LessGuid,std::allocator<_GUID>>((_QWORD *)this + 11, v2);
  return this;
}
