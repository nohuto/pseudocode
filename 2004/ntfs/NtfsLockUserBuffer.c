/*
 * XREFs of NtfsLockUserBuffer @ 0x1C001E2FC
 * Callers:
 *     NtfsPrePostIrpInternal @ 0x1C0014E40 (NtfsPrePostIrpInternal.c)
 *     NtfsCommonRead @ 0x1C001A4A0 (NtfsCommonRead.c)
 *     NtfsPrepareBuffers @ 0x1C001E080 (NtfsPrepareBuffers.c)
 *     NtfsCommonWrite @ 0x1C0024200 (NtfsCommonWrite.c)
 *     NtfsVolumeDasdIo @ 0x1C002C8A8 (NtfsVolumeDasdIo.c)
 *     NtfsNonCachedNonAlignedIo @ 0x1C0046A5C (NtfsNonCachedNonAlignedIo.c)
 *     NtfsReadRawEncrypted @ 0x1C021E4E8 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsLockUserBuffer(__int64 a1, __int64 Irp, LOCK_OPERATION a3, ULONG a4)
{
  struct _MDL *Mdl; // rax

  if ( !*(_QWORD *)(Irp + 8) )
  {
    Mdl = IoAllocateMdl(*(PVOID *)(Irp + 112), a4, 0, 0, (PIRP)Irp);
    if ( !Mdl )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 787395LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 787395LL);
    }
    MmProbeAndLockPages(Mdl, *(_BYTE *)(Irp + 64), a3);
    *(_DWORD *)(a1 + 12) |= 0x40000u;
  }
}
