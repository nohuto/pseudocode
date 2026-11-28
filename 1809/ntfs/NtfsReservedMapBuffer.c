/*
 * XREFs of NtfsReservedMapBuffer @ 0x1C0043CE0
 * Callers:
 *     NtfsFillMdl @ 0x1C0001AF0 (NtfsFillMdl.c)
 *     NtfsResidentWrite @ 0x1C0002C08 (NtfsResidentWrite.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C00035CC (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsFinishBuffers @ 0x1C0003EA0 (NtfsFinishBuffers.c)
 *     NtfsNonCachedResidentRead @ 0x1C0006770 (NtfsNonCachedResidentRead.c)
 *     NtfsFixDataError @ 0x1C0025A44 (NtfsFixDataError.c)
 *     NtfsTransformUsaBlock @ 0x1C0025F08 (NtfsTransformUsaBlock.c)
 *     NtfsCopyFromMdl @ 0x1C0041EC8 (NtfsCopyFromMdl.c)
 *     NtfsCopyIntoMdl @ 0x1C00420F0 (NtfsCopyIntoMdl.c)
 *     NtfsDecryptBuffers @ 0x1C0042318 (NtfsDecryptBuffers.c)
 *     TxfLogPriorToWrite @ 0x1C0056350 (TxfLogPriorToWrite.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall NtfsReservedMapBuffer(__int64 a1, struct _MDL *a2, struct _MDL *a3, int a4, ULONG Length)
{
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 8));
  IoBuildPartialMdl(a2, a3, (char *)a2->StartVa + a4 + a2->ByteOffset, Length);
  return MmMapLockedPagesWithReservedMapping(*(PVOID *)a1, 0x6266744Eu, a3, MmCached);
}
