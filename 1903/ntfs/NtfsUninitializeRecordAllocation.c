/*
 * XREFs of NtfsUninitializeRecordAllocation @ 0x1C0159EEC
 * Callers:
 *     NtfsInitializeRecordAllocation @ 0x1C00B41EC (NtfsInitializeRecordAllocation.c)
 *     NtfsDeallocateRecord @ 0x1C00BE040 (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C00BEFA8 (NtfsAllocateRecord.c)
 *     NtfsDeleteScb @ 0x1C00EEC90 (NtfsDeleteScb.c)
 *     DeleteIndexBuffer @ 0x1C0144B4C (DeleteIndexBuffer.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01CE184 (NtfsBlockMftRecordAllocation.c)
 * Callees:
 *     memset @ 0x1C0030000 (memset.c)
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
