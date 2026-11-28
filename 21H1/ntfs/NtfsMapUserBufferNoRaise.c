/*
 * XREFs of NtfsMapUserBufferNoRaise @ 0x1C001D01C
 * Callers:
 *     NtfsNonCachedUsaWrite @ 0x1C000C614 (NtfsNonCachedUsaWrite.c)
 *     NtfsResidentWrite @ 0x1C001C52C (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C001CA98 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsFillIrpBuffer @ 0x1C001CF08 (NtfsFillIrpBuffer.c)
 *     NtfsMapCompressionContext @ 0x1C00277A8 (NtfsMapCompressionContext.c)
 *     NtfsFixDataError @ 0x1C0028D20 (NtfsFixDataError.c)
 *     NtfsDecryptBuffers @ 0x1C0046A60 (NtfsDecryptBuffers.c)
 *     NtfsEncryptPagingFileBuffer @ 0x1C0046FD4 (NtfsEncryptPagingFileBuffer.c)
 *     TxfLogPriorToWrite @ 0x1C005B3EC (TxfLogPriorToWrite.c)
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
