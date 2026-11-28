/*
 * XREFs of NtfsUninitializeRecordAllocation @ 0x1C010D544
 * Callers:
 *     DeleteIndexBuffer @ 0x1C010D1E8 (DeleteIndexBuffer.c)
 *     NtfsInitializeRecordAllocation @ 0x1C011F30C (NtfsInitializeRecordAllocation.c)
 *     NtfsDeallocateRecord @ 0x1C014771C (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C014C8E0 (NtfsAllocateRecord.c)
 *     NtfsDeleteScb @ 0x1C0150D30 (NtfsDeleteScb.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01F57E4 (NtfsBlockMftRecordAllocation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUninitializeRecordAllocation(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax
  __int64 v3; // rcx

  v1 = *a1;
  result = 0LL;
  *(_OWORD *)(a1 + 1) = 0LL;
  *(_OWORD *)(a1 + 3) = 0LL;
  a1[5] = 0LL;
  if ( v1 )
  {
    result = *(_QWORD *)(v1 + 176);
    v3 = 680LL;
    if ( *(_QWORD *)(result + 48) != v1 )
      v3 = 710LL;
    *(_BYTE *)(v3 + v1) = 0;
  }
  return result;
}
