/*
 * XREFs of NtfsUninitializeRecordAllocation @ 0x1C0159644
 * Callers:
 *     NtfsDeallocateRecord @ 0x1C01179EC (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C011CC88 (NtfsAllocateRecord.c)
 *     NtfsDeleteScb @ 0x1C01210D0 (NtfsDeleteScb.c)
 *     NtfsInitializeRecordAllocation @ 0x1C0135490 (NtfsInitializeRecordAllocation.c)
 *     DeleteIndexBuffer @ 0x1C01592E8 (DeleteIndexBuffer.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01F71B4 (NtfsBlockMftRecordAllocation.c)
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
