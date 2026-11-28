/*
 * XREFs of TcpNotifyBacklogChangeSend @ 0x1C00626AC
 * Callers:
 *     TcpNotifyTcbDelay @ 0x1C003DD78 (TcpNotifyTcbDelay.c)
 * Callees:
 *     TcpComputeBacklogTcbSend @ 0x1C00626F8 (TcpComputeBacklogTcbSend.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpNotifyBacklogChangeSend(KSPIN_LOCK *SpinLock, __int64 a2)
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  *((_DWORD *)SpinLock + 29) &= ~0x10000u;
  v4 = TcpComputeBacklogTcbSend(SpinLock, a2);
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  return (*(__int64 (__fastcall **)(KSPIN_LOCK, __int64 *))(SpinLock[11] + 24))(SpinLock[12], &v4);
}
