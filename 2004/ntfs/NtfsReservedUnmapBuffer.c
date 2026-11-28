/*
 * XREFs of NtfsReservedUnmapBuffer @ 0x1C0047EDC
 * Callers:
 *     NtfsTransformUsaBlock @ 0x1C000A0F0 (NtfsTransformUsaBlock.c)
 *     NtfsFinishBuffers @ 0x1C001023C (NtfsFinishBuffers.c)
 *     NtfsFillMdl @ 0x1C00112C8 (NtfsFillMdl.c)
 *     NtfsFixDataError @ 0x1C0012760 (NtfsFixDataError.c)
 *     NtfsResidentWrite @ 0x1C0013914 (NtfsResidentWrite.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C00191B0 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsNonCachedResidentRead @ 0x1C0019974 (NtfsNonCachedResidentRead.c)
 *     NtfsCopyFromMdl @ 0x1C0045DB8 (NtfsCopyFromMdl.c)
 *     NtfsCopyIntoMdl @ 0x1C004605C (NtfsCopyIntoMdl.c)
 *     NtfsDecryptBuffers @ 0x1C0046300 (NtfsDecryptBuffers.c)
 *     TxfLogPriorToWrite @ 0x1C005AC8C (TxfLogPriorToWrite.c)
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
