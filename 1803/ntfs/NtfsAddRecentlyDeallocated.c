/*
 * XREFs of NtfsAddRecentlyDeallocated @ 0x1C00B6EA4
 * Callers:
 *     NtfsRunIsClearOrSet @ 0x1C00B5EB8 (NtfsRunIsClearOrSet.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C011934C (NtfsReadAheadCachedBitmap.c)
 *     NtfsFindFreeBitmapRun @ 0x1C01380A8 (NtfsFindFreeBitmapRun.c)
 *     NtfsScanEntireBitmap @ 0x1C013C5EC (NtfsScanEntireBitmap.c)
 *     NtfsScanBitmapRange @ 0x1C01A1A40 (NtfsScanBitmapRange.c)
 * Callees:
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1C0022B00 (NtfsSetOrClearBitsUsingBaseMcb.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     NtfsCheckForTrimThrottling @ 0x1C00B6FB8 (NtfsCheckForTrimThrottling.c)
 *     NtfsAddTPUnMappedClusters @ 0x1C01A0258 (NtfsAddTPUnMappedClusters.c)
 */

char __fastcall NtfsAddRecentlyDeallocated(__int64 a1, __int64 a2, LONGLONG a3, _RTL_BITMAP *a4)
{
  char v8; // si
  __int64 *i; // rdi
  LONGLONG v11; // rdi
  ULONG v12; // [rsp+28h] [rbp-30h]

  NtfsCheckForTrimThrottling(a1);
  v8 = 0;
  if ( !a3 && !RtlAreBitsSet(a4, 0, (unsigned int)(*(_DWORD *)(a2 + 472) + 0x2000) >> *(_DWORD *)(a2 + 480)) )
  {
    memmove(*(void **)(a2 + 5344), a4->Buffer, (unsigned __int64)(a4->SizeOfBitMap + 7) >> 3);
    a4->Buffer = *(PULONG *)(a2 + 5344);
    RtlSetBits(a4, 0, (unsigned int)(*(_DWORD *)(a2 + 472) + 0x2000) >> *(_DWORD *)(a2 + 480));
    v8 = 1;
  }
  if ( (*(_DWORD *)(a1 + 12) & 0x80u) != 0 )
  {
    v11 = a3 + a4->SizeOfBitMap - 1;
    if ( v8 )
    {
      NtfsAddTPUnMappedClusters(a1, a4, a3, v11);
    }
    else if ( (unsigned __int8)NtfsAddTPUnMappedClusters(a1, 0LL, a3, v11) )
    {
      memmove(*(void **)(a2 + 5344), a4->Buffer, (unsigned __int64)(a4->SizeOfBitMap + 7) >> 3);
      a4->Buffer = *(PULONG *)(a2 + 5344);
      v8 = NtfsAddTPUnMappedClusters(a1, a4, a3, v11);
    }
  }
  for ( i = *(__int64 **)(a2 + 1592); i != (__int64 *)(a2 + 1592); i = (__int64 *)*i )
  {
    if ( i[6] && NtfsSetOrClearBitsUsingBaseMcb(a1, a2, a3, a4, (PBASE_MCB)(i + 2), v12) )
      v8 = 1;
  }
  if ( *(_QWORD *)(a2 + 1872) && NtfsSetOrClearBitsUsingBaseMcb(a1, a2, a3, a4, (PBASE_MCB)(a2 + 1848), v12) )
    return 1;
  return v8;
}
