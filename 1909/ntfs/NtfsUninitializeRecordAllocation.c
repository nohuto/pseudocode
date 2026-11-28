/*
 * XREFs of NtfsUninitializeRecordAllocation @ 0x1C015B39C
 * Callers:
 *     NtfsDeleteScb @ 0x1C00C99C0 (NtfsDeleteScb.c)
 *     NtfsAllocateRecord @ 0x1C00EA628 (NtfsAllocateRecord.c)
 *     NtfsDeallocateRecord @ 0x1C00EB5A4 (NtfsDeallocateRecord.c)
 *     DeleteIndexBuffer @ 0x1C011AB90 (DeleteIndexBuffer.c)
 *     NtfsInitializeRecordAllocation @ 0x1C011D4A0 (NtfsInitializeRecordAllocation.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01CD2C4 (NtfsBlockMftRecordAllocation.c)
 * Callees:
 *     memset @ 0x1C002FB80 (memset.c)
 */

_QWORD *__fastcall NtfsUninitializeRecordAllocation(__int64 *a1)
{
  __int64 v1; // rbx
  _QWORD *result; // rax
  __int64 v3; // rcx

  v1 = *a1;
  result = memset(a1 + 1, 0, 0x28uLL);
  if ( v1 )
  {
    result = *(_QWORD **)(v1 + 176);
    v3 = 680LL;
    if ( result[6] != v1 )
      v3 = 710LL;
    *(_BYTE *)(v3 + v1) = 0;
  }
  return result;
}
