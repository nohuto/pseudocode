/*
 * XREFs of NtfsReservedMapBuffer @ 0x1C00485AC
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

PVOID __fastcall NtfsReservedMapBuffer(__int64 a1, struct _MDL *a2, struct _MDL *a3, int a4, ULONG Length)
{
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 8));
  IoBuildPartialMdl(a2, a3, (char *)a2->StartVa + a4 + a2->ByteOffset, Length);
  return MmMapLockedPagesWithReservedMapping(*(PVOID *)a1, 0x6266744Eu, a3, MmCached);
}
