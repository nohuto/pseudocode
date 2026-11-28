/*
 * XREFs of NtfsReservedUnmapBuffer @ 0x1C0043D6C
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

void __fastcall NtfsReservedUnmapBuffer(__int64 a1, __int64 a2)
{
  MmUnmapReservedMapping(*(PVOID *)a1, 0x6266744Eu, (PMDL)a2);
  if ( (*(_BYTE *)(a2 + 10) & 0x20) != 0 )
    MmUnmapLockedPages(*(PVOID *)(a2 + 24), (PMDL)a2);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 8));
}
