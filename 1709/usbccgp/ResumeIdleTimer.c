/*
 * XREFs of ResumeIdleTimer @ 0x1C000AA70
 * Callers:
 *     DispatchPdoSetPower @ 0x1C0004220 (DispatchPdoSetPower.c)
 *     PdoStartTimeoutDpc @ 0x1C000A9E0 (PdoStartTimeoutDpc.c)
 *     PdoRemoveDevice @ 0x1C0027E1C (PdoRemoveDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00051A0 (WPP_RECORDER_SF_q.c)
 *     AllocateWorkerIfNeeded @ 0x1C0010E18 (AllocateWorkerIfNeeded.c)
 */

__int64 __fastcall ResumeIdleTimer(__int64 a1)
{
  char v1; // di
  KSPIN_LOCK *v3; // rsi
  KIRQL v4; // al
  _DWORD *v5; // r10
  __int64 v6; // r8
  int v8; // edx
  int WorkerIfNeeded; // edi

  v1 = 1;
  if ( *(_BYTE *)(a1 + 1376) == 1 )
    return 3221225473LL;
  v3 = (KSPIN_LOCK *)(a1 + 696);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  v5 = *(_DWORD **)(a1 + 128);
  v6 = 0LL;
  if ( *v5 )
  {
    while ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v5[2 * v6 + 2] + 64LL) + 304LL) & 0x17) != 0 )
    {
      v6 = (unsigned int)(v6 + 1);
      if ( (unsigned int)v6 >= *v5 )
        goto LABEL_7;
    }
    v1 = 0;
  }
LABEL_7:
  KeReleaseSpinLock(v3, v4);
  if ( !v1 )
    return 0LL;
  WorkerIfNeeded = AllocateWorkerIfNeeded(a1, ResumeIdleTimerWorker);
  if ( WorkerIfNeeded < 0 )
  {
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 1368),
      v8,
      7,
      64,
      (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
      *(_QWORD *)(a1 + 32));
  }
  return (unsigned int)WorkerIfNeeded;
}
