/*
 * XREFs of NtfsReservedMapBuffer @ 0x1C0045DB8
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

PVOID __fastcall NtfsReservedMapBuffer(__int64 a1, struct _MDL *a2, struct _MDL *a3, int a4, ULONG Length)
{
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 8));
  IoBuildPartialMdl(a2, a3, (char *)a2->StartVa + a4 + a2->ByteOffset, Length);
  return MmMapLockedPagesWithReservedMapping(*(PVOID *)a1, 0x6266744Eu, a3, MmCached);
}
