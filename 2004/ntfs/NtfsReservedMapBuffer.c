/*
 * XREFs of NtfsReservedMapBuffer @ 0x1C0047E4C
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

PVOID __fastcall NtfsReservedMapBuffer(__int64 a1, struct _MDL *a2, struct _MDL *a3, int a4, ULONG Length)
{
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 8));
  IoBuildPartialMdl(a2, a3, (char *)a2->StartVa + a4 + a2->ByteOffset, Length);
  return MmMapLockedPagesWithReservedMapping(*(PVOID *)a1, 0x6266744Eu, a3, MmCached);
}
