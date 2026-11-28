/*
 * XREFs of NtfsReservedMapBuffer @ 0x1C003FE44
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

PVOID __fastcall NtfsReservedMapBuffer(__int64 a1, struct _MDL *a2, struct _MDL *a3, int a4, ULONG Length)
{
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 8));
  IoBuildPartialMdl(a2, a3, (char *)a2->StartVa + a4 + a2->ByteOffset, Length);
  return MmMapLockedPagesWithReservedMapping(*(PVOID *)a1, 0x6266744Eu, a3, MmCached);
}
