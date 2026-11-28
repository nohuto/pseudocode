/*
 * XREFs of TxfSurpriseShutdownVolume @ 0x1C00565EC
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C0004280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsVerifyVolumeRequest @ 0x1C005E764 (NtfsVerifyVolumeRequest.c)
 *     NtfsCommonPnp @ 0x1C0161D5C (NtfsCommonPnp.c)
 * Callees:
 *     TxfSeekNextRm @ 0x1C012D7E8 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C012D878 (TxfSeekFirstRM.c)
 *     TxfShutdownVolume @ 0x1C016B9AC (TxfShutdownVolume.c)
 */

__int64 __fastcall TxfSurpriseShutdownVolume(__int64 a1, __int64 a2)
{
  int v2; // esi
  int v4; // r8d
  int v5; // r9d
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v2 = a2;
  v10 = 0LL;
  TxfSeekFirstRM(a2, &v10);
  while ( 1 )
  {
    v8 = v10;
    if ( !v10 )
      break;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v10 + 24) + 208LL));
    _InterlockedOr((volatile signed __int32 *)(v8 + 136), 0x2000u);
    v6 = v10;
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 428LL) & 0x800000) != 0 )
    {
      *(_WORD *)(v10 + 120) = 0;
      *(_DWORD *)(*(_QWORD *)(a1 + 136) + 428LL) &= ~0x800000u;
    }
    v7 = *(_QWORD *)(v8 + 24);
    if ( *(_WORD *)(v6 + 120) )
    {
      KeClearEvent((PRKEVENT)v7);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v8 + 24) + 208LL));
      KeWaitForSingleObject(*(PVOID *)(v8 + 24), Executive, 0, 0, 0LL);
    }
    else
    {
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v7 + 208));
    }
    TxfSeekNextRm(&v10);
  }
  LOBYTE(v4) = 1;
  return TxfShutdownVolume(a1, v2, v4, v5, 0LL);
}
