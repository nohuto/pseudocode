/*
 * XREFs of NtfsReservedUnmapBuffer @ 0x1C004863C
 * Callers:
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C000B958 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsNonCachedResidentRead @ 0x1C000C300 (NtfsNonCachedResidentRead.c)
 *     NtfsResidentWrite @ 0x1C001C52C (NtfsResidentWrite.c)
 *     NtfsTransformUsaBlock @ 0x1C0021E90 (NtfsTransformUsaBlock.c)
 *     NtfsFinishBuffers @ 0x1C002677C (NtfsFinishBuffers.c)
 *     NtfsFillMdl @ 0x1C0027808 (NtfsFillMdl.c)
 *     NtfsFixDataError @ 0x1C0028D20 (NtfsFixDataError.c)
 *     NtfsCopyFromMdl @ 0x1C0046518 (NtfsCopyFromMdl.c)
 *     NtfsCopyIntoMdl @ 0x1C00467BC (NtfsCopyIntoMdl.c)
 *     NtfsDecryptBuffers @ 0x1C0046A60 (NtfsDecryptBuffers.c)
 *     TxfLogPriorToWrite @ 0x1C005B3EC (TxfLogPriorToWrite.c)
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
