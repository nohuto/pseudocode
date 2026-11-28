/*
 * XREFs of NtfsVerifyVolumeRequest @ 0x1C005E764
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C0131F10 (NtfsFsdFileSystemControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0007160 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0012BF8 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsSetIrpContextVcb @ 0x1C00170B4 (NtfsSetIrpContextVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C002FCF8 (NtfsReleaseVcbCheckDelete.c)
 *     TxfSurpriseShutdownVolume @ 0x1C00565EC (TxfSurpriseShutdownVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0105EB8 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C0160938 (NtfsFlushVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C016A034 (NtfsPerformDismountOnVcb.c)
 *     NtfsDeviceIoControlAsync @ 0x1C02805CC (NtfsDeviceIoControlAsync.c)
 *     NtfsPerformVerifyOperation @ 0x1C0280C20 (NtfsPerformVerifyOperation.c)
 */

__int64 __fastcall NtfsVerifyVolumeRequest(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int v13; // [rsp+68h] [rbp+10h]
  int v14; // [rsp+70h] [rbp+18h]

  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 16LL) + 336LL;
  NtfsAcquireCheckpointSynchronization(a1, v4, 18);
  LOBYTE(v5) = 1;
  NtfsAcquireExclusiveVcb(a1, v4, v5);
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 && (int)NtfsPerformVerifyOperation(a1, v4) >= 0 )
  {
    v14 = *(_DWORD *)(v4 + 2452);
    if ( (int)NtfsDeviceIoControlAsync(a1, *(_QWORD *)(v4 + 224), 4) >= 0 )
      *(_DWORD *)(v4 + 2452) = v14;
    v6 = *(_QWORD *)(*(_QWORD *)(v4 + 248) + 16LL);
    *(_DWORD *)(v6 + 48) &= ~2u;
    *(_DWORD *)(*(_QWORD *)(v4 + 224) + 48LL) &= ~2u;
    ++NtfsVerifySuccess;
    v13 = 0;
  }
  else
  {
    NtfsSetIrpContextVcb(a1, v4);
    if ( (*(_DWORD *)(v4 + 6484) & 2) != 0 )
    {
      NtfsReleaseVcb(v8, v7);
      NtfsReleaseCheckpointSynchronization(v9, v4, 18);
      TxfSurpriseShutdownVolume(a1, v4);
      NtfsAcquireCheckpointSynchronization(a1, v4, 18);
      LOBYTE(v10) = 1;
      NtfsAcquireExclusiveVcb(a1, v4, v10);
    }
    NtfsFlushVolume(a1, v4, 14LL);
    if ( (*(_DWORD *)(v4 + 4) & 0x8000000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v4 + 4), 0x8000000u);
    if ( (*(_DWORD *)(v4 + 4) & 0x10000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(v4 + 4), 0xFFFEFFFF);
    NtfsPerformDismountOnVcb(a1, 0LL);
    if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(v4 + 4), 0xFFFFFFFE);
    v13 = -1073741806;
    ++NtfsVerifyFail;
  }
  NtfsReleaseCheckpointSynchronization(v6, v4, 18);
  NtfsReleaseVcbCheckDelete(a1, v4);
  if ( NtfsStatusDebugFlags && v13 )
    NtfsStatusTraceAndDebugInternal(a1, v13, 2294075LL);
  LOBYTE(v11) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, v13, v11, (v13 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v13 )
    NtfsStatusTraceAndDebugInternal(0LL, v13, 2294076LL);
  return v13;
}
