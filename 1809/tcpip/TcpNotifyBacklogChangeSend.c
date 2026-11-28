/*
 * XREFs of TcpNotifyBacklogChangeSend @ 0x1C0098384
 * Callers:
 *     TcpNotifyTcbDelay @ 0x1C00349C8 (TcpNotifyTcbDelay.c)
 * Callees:
 *     TcpComputeBacklogTcbSend @ 0x1C00983D0 (TcpComputeBacklogTcbSend.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpNotifyBacklogChangeSend(KSPIN_LOCK *SpinLock)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  *((_DWORD *)SpinLock + 29) &= ~0x10000u;
  v3 = TcpComputeBacklogTcbSend(SpinLock);
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  return (*(__int64 (__fastcall **)(KSPIN_LOCK, __int64 *))(SpinLock[11] + 24))(SpinLock[12], &v3);
}
