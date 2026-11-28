/*
 * XREFs of ??0?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z @ 0x18006AFEC
 * Callers:
 *     ?ReportSuccessfulUploadTimeInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18006D520 (-ReportSuccessfulUploadTimeInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?NotifyActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800C8C14 (-NotifyActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?NotifyActionEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C8CBC (-NotifyActionEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?NotifyHangingActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXVHangingOperationBucket@EnumDetails@23@@Z @ 0x1800C8D5C (-NotifyHangingActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXVHangingOperationBucket@EnumDe.c)
 *     ?NotifyHangingActionEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C8EB4 (-NotifyHangingActionEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800FDC00 (-InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?lock@timed_mutex@std@@QEAAXXZ @ 0x18006F130 (-lock@timed_mutex@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>(__int64 a1, std::timed_mutex *a2)
{
  __int64 result; // rax

  *(_QWORD *)a1 = a2;
  *(_BYTE *)(a1 + 8) = 0;
  std::timed_mutex::lock(a2);
  result = a1;
  *(_BYTE *)(a1 + 8) = 1;
  return result;
}
