/*
 * XREFs of NtfsUninitializeRecordAllocation @ 0x1C013BD7C
 * Callers:
 *     NtfsDeallocateRecord @ 0x1C00BB540 (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C00BC350 (NtfsAllocateRecord.c)
 *     NtfsDeleteScb @ 0x1C00FB420 (NtfsDeleteScb.c)
 *     DeleteIndexBuffer @ 0x1C011459C (DeleteIndexBuffer.c)
 *     NtfsInitializeRecordAllocation @ 0x1C0114B2C (NtfsInitializeRecordAllocation.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01A07A4 (NtfsBlockMftRecordAllocation.c)
 * Callees:
 *     memset @ 0x1C002D340 (memset.c)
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
