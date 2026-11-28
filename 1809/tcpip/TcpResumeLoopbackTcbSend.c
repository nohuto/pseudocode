/*
 * XREFs of TcpResumeLoopbackTcbSend @ 0x1C0135798
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000A780 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0096C50 (TcpCreateAndConnectTcbComplete.c)
 * Callees:
 *     TcpLoopbackTcbSend @ 0x1C0135054 (TcpLoopbackTcbSend.c)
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
  *(_WORD *)(v1 + 690) |= 0x10u;
  if ( (v3 & 2) != 0 )
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v1);
  else
    TcpLoopbackTcbSend((_BYTE *)v1, 2u);
  KeAcquireSpinLockAtDpcLevel(SpinLock);
  *((_WORD *)SpinLock + 345) |= 0x10u;
  if ( (SpinLock[15] & 2) == 0 )
  {
    TcpLoopbackTcbSend(SpinLock, 2u);
LABEL_8:
    KeAcquireSpinLockAtDpcLevel(SpinLock);
  }
}
