/*
 * XREFs of NtfsUninitializeRecordAllocation @ 0x1C014C5D4
 * Callers:
 *     NtfsInitializeRecordAllocation @ 0x1C00F3954 (NtfsInitializeRecordAllocation.c)
 *     NtfsDeleteScb @ 0x1C00F8C80 (NtfsDeleteScb.c)
 *     NtfsDeallocateRecord @ 0x1C01121A4 (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C01130C8 (NtfsAllocateRecord.c)
 *     DeleteIndexBuffer @ 0x1C0128128 (DeleteIndexBuffer.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01BBC34 (NtfsBlockMftRecordAllocation.c)
 * Callees:
 *     memset @ 0x1C0031DC0 (memset.c)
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
