/*
 * XREFs of NtfsReservedUnmapBuffer @ 0x1C0045E44
 * Callers:
 *     NtfsFinishBuffers @ 0x1C0003650 (NtfsFinishBuffers.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0011AC0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsNonCachedResidentRead @ 0x1C00151E8 (NtfsNonCachedResidentRead.c)
 *     NtfsResidentWrite @ 0x1C002353C (NtfsResidentWrite.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C0023F24 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsFixDataError @ 0x1C0026DE0 (NtfsFixDataError.c)
 *     NtfsFillMdl @ 0x1C0026F54 (NtfsFillMdl.c)
 *     NtfsCopyFromMdl @ 0x1C0043E0C (NtfsCopyFromMdl.c)
 *     NtfsCopyIntoMdl @ 0x1C0044034 (NtfsCopyIntoMdl.c)
 *     NtfsDecryptBuffers @ 0x1C004425C (NtfsDecryptBuffers.c)
 *     TxfLogPriorToWrite @ 0x1C0056484 (TxfLogPriorToWrite.c)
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
