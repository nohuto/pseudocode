/*
 * XREFs of NtfsMapUserBufferNoRaise @ 0x1C0014D84
 * Callers:
 *     NtfsMapCompressionContext @ 0x1C0002068 (NtfsMapCompressionContext.c)
 *     NtfsNonCachedUsaWrite @ 0x1C0007330 (NtfsNonCachedUsaWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C00145B0 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsFillIrpBuffer @ 0x1C001496C (NtfsFillIrpBuffer.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C0014A40 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsResidentWrite @ 0x1C0021ACC (NtfsResidentWrite.c)
 *     NtfsFixDataError @ 0x1C00232C0 (NtfsFixDataError.c)
 *     NtfsDecryptBuffers @ 0x1C003E56C (NtfsDecryptBuffers.c)
 *     NtfsEncryptPagingFileBuffer @ 0x1C003EAA8 (NtfsEncryptPagingFileBuffer.c)
 *     TxfLogPriorToWrite @ 0x1C0051EEC (TxfLogPriorToWrite.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall NtfsMapUserBufferNoRaise(__int64 a1, int a2)
{
  int v2; // r8d
  __int64 v4; // rcx
  int v5; // r8d
  int v6; // eax

  v2 = *(_DWORD *)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = v2 & 2;
  if ( !v4 )
    return *(PVOID *)(a1 + 112);
  if ( (*(_BYTE *)(v4 + 10) & 5) != 0 )
    return *(PVOID *)(v4 + 24);
  v6 = 32;
  if ( !v5 )
    v6 = a2;
  return MmMapLockedPagesSpecifyCache((PMDL)v4, 0, MmCached, 0LL, 0, v6 | 0x40000000u);
}
