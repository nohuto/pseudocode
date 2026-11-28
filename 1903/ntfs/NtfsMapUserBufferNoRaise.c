/*
 * XREFs of NtfsMapUserBufferNoRaise @ 0x1C00242A0
 * Callers:
 *     NtfsMapCompressionContext @ 0x1C0002214 (NtfsMapCompressionContext.c)
 *     NtfsNonCachedUsaWrite @ 0x1C000B904 (NtfsNonCachedUsaWrite.c)
 *     NtfsResidentWrite @ 0x1C002353C (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0023A6C (NtfsAddAllocationForResidentWrite.c)
 *     NtfsFillIrpBuffer @ 0x1C0023E50 (NtfsFillIrpBuffer.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C0023F24 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsFixDataError @ 0x1C0026DE0 (NtfsFixDataError.c)
 *     NtfsDecryptBuffers @ 0x1C004425C (NtfsDecryptBuffers.c)
 *     NtfsEncryptPagingFileBuffer @ 0x1C00447DC (NtfsEncryptPagingFileBuffer.c)
 *     TxfLogPriorToWrite @ 0x1C0056484 (TxfLogPriorToWrite.c)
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
