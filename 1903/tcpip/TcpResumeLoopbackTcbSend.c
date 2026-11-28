/*
 * XREFs of TcpResumeLoopbackTcbSend @ 0x1C0138328
 * Callers:
 *     TcpCreateAndConnectTcbComplete @ 0x1C0034D58 (TcpCreateAndConnectTcbComplete.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00B3650 (TcpCreateAndAcceptTcbComplete.c)
 * Callees:
 *     TcpLoopbackTcbSend @ 0x1C0137C08 (TcpLoopbackTcbSend.c)
 */

void __fastcall TcpResumeLoopbackTcbSend(PKSPIN_LOCK SpinLock)
{
  KSPIN_LOCK v1; // rdi
  __int16 v3; // ax

  v1 = SpinLock[4];
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v1);
  v3 = *(_WORD *)(v1 + 120);
  if ( (v3 & 1) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v1);
    goto LABEL_8;
  }
  *(_WORD *)(v1 + 642) |= 0x10u;
  if ( (v3 & 2) != 0 )
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v1);
  else
    TcpLoopbackTcbSend((_BYTE *)v1, 2u);
  KeAcquireSpinLockAtDpcLevel(SpinLock);
  *((_WORD *)SpinLock + 321) |= 0x10u;
  if ( (SpinLock[15] & 2) == 0 )
  {
    TcpLoopbackTcbSend(SpinLock, 2u);
LABEL_8:
    KeAcquireSpinLockAtDpcLevel(SpinLock);
  }
}
