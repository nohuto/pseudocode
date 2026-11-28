/*
 * XREFs of NtfsReservedMapBuffer @ 0x1C0047FDC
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

PVOID __fastcall NtfsReservedMapBuffer(__int64 a1, struct _MDL *a2, struct _MDL *a3, int a4, ULONG Length)
{
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 8));
  IoBuildPartialMdl(a2, a3, (char *)a2->StartVa + a4 + a2->ByteOffset, Length);
  return MmMapLockedPagesWithReservedMapping(*(PVOID *)a1, 0x6266744Eu, a3, MmCached);
}
