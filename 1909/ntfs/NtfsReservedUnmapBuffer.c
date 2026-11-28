/*
 * XREFs of NtfsReservedUnmapBuffer @ 0x1C0045884
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x1C0009930 (NtfsPrepareSimpleBuffers.c)
 *     NtfsNonCachedResidentRead @ 0x1C000D058 (NtfsNonCachedResidentRead.c)
 *     NtfsFinishBuffers @ 0x1C0014DD4 (NtfsFinishBuffers.c)
 *     NtfsFillMdl @ 0x1C0015F94 (NtfsFillMdl.c)
 *     NtfsResidentWrite @ 0x1C00222CC (NtfsResidentWrite.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C0022CB4 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsFixDataError @ 0x1C0026850 (NtfsFixDataError.c)
 *     NtfsCopyFromMdl @ 0x1C004384C (NtfsCopyFromMdl.c)
 *     NtfsCopyIntoMdl @ 0x1C0043A74 (NtfsCopyIntoMdl.c)
 *     NtfsDecryptBuffers @ 0x1C0043C9C (NtfsDecryptBuffers.c)
 *     TxfLogPriorToWrite @ 0x1C0055EC4 (TxfLogPriorToWrite.c)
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
