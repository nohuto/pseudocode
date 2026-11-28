/*
 * XREFs of TcpRestartTimer @ 0x1C0143544
 * Callers:
 *     TcpRepartitionState @ 0x1C00A8374 (TcpRepartitionState.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0061F08 (TcpQueryMicrosecondCount.c)
 *     RtlUpdateNextExpirationTick @ 0x1C006DC7C (RtlUpdateNextExpirationTick.c)
 *     TcpTimerReschedule @ 0x1C008DA00 (TcpTimerReschedule.c)
 */

void __fastcall TcpRestartTimer(PKSPIN_LOCK SpinLock, unsigned int a2)
{
  int v4; // edi
  KIRQL v5; // si
  unsigned __int64 MicrosecondCount; // rax
  int v7; // r10d

  v4 = 1;
  v5 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  MicrosecondCount = TcpQueryMicrosecondCount(a2, 1);
  if ( (unsigned int)(MicrosecondCount / 0x3E8) != -1 )
    v4 = MicrosecondCount / 0x3E8 + 1;
  RtlUpdateNextExpirationTick((_DWORD *)SpinLock + 87, v4);
  *((_WORD *)SpinLock + 4) |= 4u;
  TcpTimerReschedule((__int64)SpinLock, v7);
  KeReleaseSpinLock(SpinLock, v5);
}
