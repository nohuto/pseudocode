/*
 * XREFs of TcpNotifyAbortDelivery @ 0x1C00FB824
 * Callers:
 *     TcpShutdownLoopbackTcb @ 0x1C00F77B0 (TcpShutdownLoopbackTcb.c)
 *     TcpOffloadEventHandler @ 0x1C010C4F0 (TcpOffloadEventHandler.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TcpNotifyAbortDelivery(PKSPIN_LOCK SpinLock)
{
  KSPIN_LOCK v2; // rax
  int v3; // ecx
  KSPIN_LOCK v4; // rax
  KSPIN_LOCK v5; // rcx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  if ( (*((_DWORD *)SpinLock + 29) & 0x100) == 0 )
  {
    v2 = SpinLock[88];
    if ( v2 )
    {
      v3 = *(_DWORD *)(v2 + 80);
      if ( (v3 & 2) == 0 )
        *(_DWORD *)(v2 + 80) = v3 | 0x80;
    }
    KeReleaseSpinLock(SpinLock, 2u);
    v4 = SpinLock[11];
    v5 = SpinLock[12];
    v6 = 3;
    (*(void (__fastcall **)(KSPIN_LOCK, int *))(v4 + 8))(v5, &v6);
    KeAcquireSpinLockAtDpcLevel(SpinLock);
  }
}
