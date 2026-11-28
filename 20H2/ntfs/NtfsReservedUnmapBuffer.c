/*
 * XREFs of NtfsReservedUnmapBuffer @ 0x1C004806C
 * Callers:
 *     NtfsResidentWrite @ 0x1C000748C (NtfsResidentWrite.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C000CD70 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsNonCachedResidentRead @ 0x1C000D534 (NtfsNonCachedResidentRead.c)
 *     NtfsTransformUsaBlock @ 0x1C0020040 (NtfsTransformUsaBlock.c)
 *     NtfsFinishBuffers @ 0x1C002618C (NtfsFinishBuffers.c)
 *     NtfsFillMdl @ 0x1C0027218 (NtfsFillMdl.c)
 *     NtfsFixDataError @ 0x1C00286B0 (NtfsFixDataError.c)
 *     NtfsCopyFromMdl @ 0x1C0045F48 (NtfsCopyFromMdl.c)
 *     NtfsCopyIntoMdl @ 0x1C00461EC (NtfsCopyIntoMdl.c)
 *     NtfsDecryptBuffers @ 0x1C0046490 (NtfsDecryptBuffers.c)
 *     TxfLogPriorToWrite @ 0x1C005AE1C (TxfLogPriorToWrite.c)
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
