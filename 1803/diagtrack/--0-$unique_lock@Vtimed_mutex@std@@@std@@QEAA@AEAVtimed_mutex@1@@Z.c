/*
 * XREFs of ??0?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z @ 0x180034824
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180037490 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?NotifyActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800A983C (-NotifyActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?NotifyActionEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800A98DC (-NotifyActionEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?NotifyHangingActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXVHangingOperationBucket@EnumDetails@23@@Z @ 0x1800A9974 (-NotifyHangingActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXVHangingOperationBucket@EnumDe.c)
 *     ?NotifyHangingActionEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800A9A9C (-NotifyHangingActionEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?lock@timed_mutex@std@@QEAAXXZ @ 0x180037EB4 (-lock@timed_mutex@std@@QEAAXXZ.c)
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
