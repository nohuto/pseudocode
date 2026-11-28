/*
 * XREFs of NtfsReservedUnmapBuffer @ 0x1C003FEC0
 * Callers:
 *     NtfsFinishBuffers @ 0x1C00038E8 (NtfsFinishBuffers.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C00092C0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C0014A40 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsNonCachedResidentRead @ 0x1C0015724 (NtfsNonCachedResidentRead.c)
 *     NtfsResidentWrite @ 0x1C0021ACC (NtfsResidentWrite.c)
 *     NtfsFixDataError @ 0x1C00232C0 (NtfsFixDataError.c)
 *     NtfsFillMdl @ 0x1C0023490 (NtfsFillMdl.c)
 *     NtfsCopyFromMdl @ 0x1C003E124 (NtfsCopyFromMdl.c)
 *     NtfsCopyIntoMdl @ 0x1C003E348 (NtfsCopyIntoMdl.c)
 *     NtfsDecryptBuffers @ 0x1C003E56C (NtfsDecryptBuffers.c)
 *     TxfLogPriorToWrite @ 0x1C0051EEC (TxfLogPriorToWrite.c)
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
