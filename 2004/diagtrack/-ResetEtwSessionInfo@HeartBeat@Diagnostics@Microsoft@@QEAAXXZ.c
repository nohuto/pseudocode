/*
 * XREFs of ?ResetEtwSessionInfo@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18024BD48
 * Callers:
 *     ?HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z @ 0x180226EC8 (-HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z.c)
 *     ?StartNewEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTraceProperties@Utils@23@@Z @ 0x180227B14 (-StartNewEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTraceProperties@Utils.c)
 *     ?StopConsumer@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x18023D6A0 (-StopConsumer@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1801096E0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801110D0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::HeartBeat::ResetEtwSessionInfo(Microsoft::Diagnostics::HeartBeat *this)
{
  _BYTE v2[24]; // [rsp+20h] [rbp-18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v2,
    (Microsoft::Diagnostics::HeartBeat *)((char *)this + 56));
  *((_DWORD *)this + 104) = 0;
  *((_DWORD *)this + 105) = 0;
  *((_QWORD *)this + 53) = -1LL;
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v2);
}
