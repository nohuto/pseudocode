/*
 * XREFs of NtfsVerifyVolumeRequest @ 0x1C0046DF0
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C00E62B0 (NtfsFsdFileSystemControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C00128FC (NtfsSetIrpContextVcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0018148 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00271E4 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C002DF08 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSurpriseShutdownVolume @ 0x1C0051F38 (TxfSurpriseShutdownVolume.c)
 *     NtfsFlushVolume @ 0x1C0132C64 (NtfsFlushVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C013670C (NtfsPerformDismountOnVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 *     NtfsDeviceIoControlAsync @ 0x1C024A8A4 (NtfsDeviceIoControlAsync.c)
 *     NtfsPerformVerifyOperation @ 0x1C024AE9C (NtfsPerformVerifyOperation.c)
 */

__int64 __fastcall NtfsVerifyVolumeRequest(PVOID Context1, _IRP *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v11; // [rsp+68h] [rbp+10h]
  int v12; // [rsp+70h] [rbp+18h] BYREF
  __int64 v13; // [rsp+78h] [rbp+20h]

  v4 = *(_QWORD *)(*((_QWORD *)a2 + 23) + 16LL) + 336LL;
  v13 = v4;
  NtfsAcquireCheckpointSynchronization((__int64)Context1, v4, 18);
  LOBYTE(v5) = 1;
  NtfsAcquireExclusiveVcb(Context1, v4, v5);
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 && (int)NtfsPerformVerifyOperation((int)Context1) >= 0 )
  {
    v12 = *(_DWORD *)(v4 + 2372);
    if ( (int)NtfsDeviceIoControlAsync(Context1, *(_QWORD *)(v4 + 216), 477184LL, &v12, 4) >= 0 )
      *(_DWORD *)(v4 + 2372) = v12;
    v6 = *(_QWORD *)(*(_QWORD *)(v4 + 240) + 16LL);
    *(_DWORD *)(v6 + 48) &= ~2u;
    *(_DWORD *)(*(_QWORD *)(v4 + 216) + 48LL) &= ~2u;
    ++NtfsVerifySuccess;
    v11 = 0;
  }
  else
  {
    NtfsSetIrpContextVcb((__int64)Context1, v4);
    if ( (*(_DWORD *)(v4 + 6412) & 2) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(v4 + 2152));
      NtfsReleaseCheckpointSynchronization(v7, v4, 18);
      TxfSurpriseShutdownVolume(Context1, v4);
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
    v11 = -1073741806;
    ++NtfsVerifyFail;
  }
  NtfsReleaseCheckpointSynchronization(v6, v4, 18);
  NtfsReleaseVcbCheckDelete((__int64)Context1, v4);
  if ( NtfsStatusDebugFlags && v11 )
    NtfsStatusTraceAndDebugInternal((__int64)Context1, v11, 1181451LL);
  LOBYTE(v9) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, v11, v9, (v11 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v11 )
    NtfsStatusTraceAndDebugInternal(0LL, v11, 1181452LL);
  return v11;
}
