/*
 * XREFs of TxfSeekFirstRM @ 0x1C00CBC08
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00441B8 (NtfsCheckpointForVolumeSnapshot.c)
 *     TxfSurpriseShutdownVolume @ 0x1C004DD58 (TxfSurpriseShutdownVolume.c)
 *     TxfThawRmsWorker @ 0x1C004DE60 (TxfThawRmsWorker.c)
 *     TxfCheckpointTimerWork @ 0x1C00ADD68 (TxfCheckpointTimerWork.c)
 *     TxfFlushTxfLsnForNtfsLsn @ 0x1C00CB8E0 (TxfFlushTxfLsnForNtfsLsn.c)
 *     TxfShutdownVolume @ 0x1C0128604 (TxfShutdownVolume.c)
 *     NtfsAcquireAllFiles @ 0x1C0130384 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C0134DC8 (NtfsReleaseAllFiles.c)
 *     NtfsCommonDeviceControl @ 0x1C01B04B0 (NtfsCommonDeviceControl.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfSeekFirstRM(__int64 a1, volatile signed __int32 **a2)
{
  struct _FAST_MUTEX *v2; // rsi
  volatile signed __int32 **v5; // rbx
  volatile signed __int32 *v6; // rcx
  signed __int32 v7; // eax
  volatile signed __int32 *v8; // rdx

  v2 = (struct _FAST_MUTEX *)(a1 + 5952);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 5952));
  v5 = (volatile signed __int32 **)(a1 + 5440);
  v6 = *v5;
  if ( *v5 == (volatile signed __int32 *)v5 )
    goto LABEL_6;
  while ( 1 )
  {
    *a2 = v6;
    v7 = _InterlockedExchangeAdd(v6 + 16, 1u);
    v8 = *a2;
    if ( v7 + 1 > 1 )
      break;
    _InterlockedDecrement(v8 + 16);
    v6 = *(volatile signed __int32 **)v6;
    if ( v6 == (volatile signed __int32 *)v5 )
      goto LABEL_4;
  }
  _InterlockedAdd(v8 + 16, 1u);
  _InterlockedAdd(*a2 + 13, 1u);
  _InterlockedDecrement(*a2 + 16);
LABEL_4:
  if ( v6 == (volatile signed __int32 *)v5 )
LABEL_6:
    *a2 = 0LL;
  ExReleaseFastMutexUnsafe(v2);
}
