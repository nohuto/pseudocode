/*
 * XREFs of TcpRestartTimer @ 0x1C00FD764
 * Callers:
 *     TcpRepartitionState @ 0x1C00FEBF8 (TcpRepartitionState.c)
 * Callees:
 *     RtlUpdateNextExpirationTick @ 0x1C000DFF8 (RtlUpdateNextExpirationTick.c)
 *     TcpTimerReschedule @ 0x1C0068A00 (TcpTimerReschedule.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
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
