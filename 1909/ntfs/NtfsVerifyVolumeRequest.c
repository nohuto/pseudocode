/*
 * XREFs of NtfsVerifyVolumeRequest @ 0x1C0059948
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C00FC0B0 (NtfsFsdFileSystemControl.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C00021F8 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsSetIrpContextVcb @ 0x1C001B1AC (NtfsSetIrpContextVcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C002B7E0 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C002D4F8 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSurpriseShutdownVolume @ 0x1C00519FC (TxfSurpriseShutdownVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C014A554 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C014F3F0 (NtfsFlushVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C015238C (NtfsPerformDismountOnVcb.c)
 *     NtfsDeviceIoControlAsync @ 0x1C0255CCC (NtfsDeviceIoControlAsync.c)
 *     NtfsPerformVerifyOperation @ 0x1C02562D4 (NtfsPerformVerifyOperation.c)
 */

__int64 __fastcall NtfsVerifyVolumeRequest(PVOID Context1, _IRP *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int v10; // [rsp+68h] [rbp+10h]
  int v11; // [rsp+70h] [rbp+18h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h]

  v4 = *(_QWORD *)(*((_QWORD *)a2 + 23) + 16LL) + 336LL;
  v12 = v4;
  NtfsAcquireCheckpointSynchronization((__int64)Context1, v4, 18);
  LOBYTE(v5) = 1;
  NtfsAcquireExclusiveVcb(Context1, v4, v5);
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 && (int)NtfsPerformVerifyOperation((int)Context1) >= 0 )
  {
    v11 = *(_DWORD *)(v4 + 2380);
    if ( (int)NtfsDeviceIoControlAsync(Context1, *(_QWORD *)(v4 + 224), 477184LL, &v11, 4) >= 0 )
      *(_DWORD *)(v4 + 2380) = v11;
    v6 = *(_QWORD *)(*(_QWORD *)(v4 + 248) + 16LL);
    *(_DWORD *)(v6 + 48) &= ~2u;
    *(_DWORD *)(*(_QWORD *)(v4 + 224) + 48LL) &= ~2u;
    ++NtfsVerifySuccess;
    v10 = 0;
  }
  else
  {
    NtfsSetIrpContextVcb((__int64)Context1, v4);
    if ( (*(_DWORD *)(v4 + 6412) & 2) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(v4 + 2160));
      NtfsReleaseCheckpointSynchronization(v7, v4, 18);
      TxfSurpriseShutdownVolume((__int64)Context1, v4);
      NtfsAcquireCheckpointSynchronization((__int64)Context1, v4, 18);
      LOBYTE(v8) = 1;
      NtfsAcquireExclusiveVcb(Context1, v4, v8);
    }
    NtfsFlushVolume(Context1, v4, 14LL);
    if ( (*(_DWORD *)(v4 + 4) & 0x8000000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v4 + 4), 0x8000000u);
    if ( (*(_DWORD *)(v4 + 4) & 0x10000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(v4 + 4), 0xFFFEFFFF);
    NtfsPerformDismountOnVcb(Context1, 0LL);
    if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(v4 + 4), 0xFFFFFFFE);
    v10 = -1073741806;
    ++NtfsVerifyFail;
  }
  NtfsReleaseCheckpointSynchronization(v6, v4, 18);
  NtfsReleaseVcbCheckDelete(Context1, v4);
  if ( NtfsStatusDebugFlags && v10 )
    NtfsStatusTraceAndDebugInternal((__int64)Context1, v10, 2294075LL);
  NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, v10, 1u, (v10 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v10 )
    NtfsStatusTraceAndDebugInternal(0LL, v10, 2294076LL);
  return v10;
}
