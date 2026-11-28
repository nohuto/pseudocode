/*
 * XREFs of TcpNotifyAbortDelivery @ 0x1C013FED4
 * Callers:
 *     TcpShutdownLoopbackTcb @ 0x1C013BA30 (TcpShutdownLoopbackTcb.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TcpNotifyAbortDelivery(PKSPIN_LOCK SpinLock)
{
  KSPIN_LOCK v2; // rax
  KSPIN_LOCK v3; // rcx
  int v4; // [rsp+30h] [rbp+8h] BYREF

  if ( (*((_DWORD *)SpinLock + 29) & 0x100) == 0 )
  {
    KeReleaseSpinLock(SpinLock, 2u);
    v2 = SpinLock[11];
    v3 = SpinLock[12];
    v4 = 3;
    (*(void (__fastcall **)(KSPIN_LOCK, int *))(v2 + 8))(v3, &v4);
    KeAcquireSpinLockAtDpcLevel(SpinLock);
  }
}
