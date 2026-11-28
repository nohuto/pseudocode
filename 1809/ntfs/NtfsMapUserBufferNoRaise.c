/*
 * XREFs of NtfsMapUserBufferNoRaise @ 0x1C0003A10
 * Callers:
 *     NtfsResidentWrite @ 0x1C0002C08 (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0003124 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsFillIrpBuffer @ 0x1C00034F8 (NtfsFillIrpBuffer.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C00035CC (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsMapCompressionContext @ 0x1C0003A74 (NtfsMapCompressionContext.c)
 *     NtfsNonCachedUsaWrite @ 0x1C001CE64 (NtfsNonCachedUsaWrite.c)
 *     NtfsFixDataError @ 0x1C0025A44 (NtfsFixDataError.c)
 *     NtfsDecryptBuffers @ 0x1C0042318 (NtfsDecryptBuffers.c)
 *     NtfsEncryptPagingFileBuffer @ 0x1C004287C (NtfsEncryptPagingFileBuffer.c)
 *     TxfLogPriorToWrite @ 0x1C0056350 (TxfLogPriorToWrite.c)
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
