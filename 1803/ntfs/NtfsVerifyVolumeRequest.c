/*
 * XREFs of NtfsVerifyVolumeRequest @ 0x1C0042E84
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C00CD590 (NtfsFsdFileSystemControl.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0001FBC (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsSetIrpContextVcb @ 0x1C000B7BC (NtfsSetIrpContextVcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0024618 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C00281FC (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSurpriseShutdownVolume @ 0x1C004DD58 (TxfSurpriseShutdownVolume.c)
 *     NtfsFlushVolume @ 0x1C00B429C (NtfsFlushVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0126ED0 (NtfsPerformDismountOnVcb.c)
 *     NtfsDeviceIoControlAsync @ 0x1C0221438 (NtfsDeviceIoControlAsync.c)
 *     NtfsPerformVerifyOperation @ 0x1C02219E0 (NtfsPerformVerifyOperation.c)
 */

__int64 __fastcall NtfsVerifyVolumeRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8
  int v8; // r8d
  __int64 v9; // r9
  unsigned int v11; // [rsp+68h] [rbp+10h]
  int v12; // [rsp+70h] [rbp+18h] BYREF
  __int64 v13; // [rsp+78h] [rbp+20h]

  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 16LL) + 336LL;
  v13 = v4;
  NtfsAcquireCheckpointSynchronization(a1, v4, 18);
  LOBYTE(v5) = 1;
  NtfsAcquireExclusiveVcb(a1, v4, v5);
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 && (int)NtfsPerformVerifyOperation(a1) >= 0 )
  {
    v12 = *(_DWORD *)(v4 + 2372);
    if ( (int)NtfsDeviceIoControlAsync(a1, *(_QWORD *)(v4 + 216), 477184LL, &v12, 4) >= 0 )
      *(_DWORD *)(v4 + 2372) = v12;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 240) + 16LL) + 48LL) &= ~2u;
    *(_DWORD *)(*(_QWORD *)(v4 + 216) + 48LL) &= ~2u;
    ++NtfsVerifySuccess;
    v11 = 0;
  }
  else
  {
    NtfsSetIrpContextVcb(a1, v4);
    if ( (*(_DWORD *)(v4 + 6132) & 2) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(v4 + 2152));
      NtfsReleaseCheckpointSynchronization(a1, v4, 18);
      TxfSurpriseShutdownVolume(a1, v4, v6);
      NtfsAcquireCheckpointSynchronization(a1, v4, 18);
      LOBYTE(v7) = 1;
      NtfsAcquireExclusiveVcb(a1, v4, v7);
    }
    NtfsFlushVolume(a1, v4, 14LL);
    _InterlockedOr((volatile signed __int32 *)(v4 + 4), 0x8000000u);
    _InterlockedAnd((volatile signed __int32 *)(v4 + 4), 0xFFFEFFFF);
    LOBYTE(v8) = 1;
    NtfsPerformDismountOnVcb(a1, v4, v8, 0, 0LL);
    _InterlockedAnd((volatile signed __int32 *)(v4 + 4), 0xFFFFFFFE);
    v11 = -1073741806;
    ++NtfsVerifyFail;
  }
  NtfsReleaseCheckpointSynchronization(a1, v4, 18);
  NtfsReleaseVcbCheckDelete(a1, v4);
  if ( NtfsStatusDebugFlags && v11 )
    NtfsStatusTraceAndDebugInternal(a1, v11, 1181397LL);
  LOBYTE(v9) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, v11, v9, (v11 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v11 )
    NtfsStatusTraceAndDebugInternal(0LL, v11, 1181398LL);
  return v11;
}
