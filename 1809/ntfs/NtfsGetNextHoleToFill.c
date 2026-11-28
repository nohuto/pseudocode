/*
 * XREFs of NtfsGetNextHoleToFill @ 0x1C01100D4
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C010E9F4 (NtfsAllocateClustersPriv.c)
 * Callees:
 *     NtfsLookupAllocation @ 0x1C000D8A8 (NtfsLookupAllocation.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000E9C0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsGetAllocationHint @ 0x1C001C3E0 (NtfsGetAllocationHint.c)
 */

char __fastcall NtfsGetNextHoleToFill(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        LONGLONG *a6,
        __int64 *a7)
{
  __int64 v7; // r14
  __int64 v8; // rbx
  char v11; // si
  LONGLONG *v12; // r12
  __int64 v13; // rdi
  __int64 *v14; // rdi
  unsigned int v16; // [rsp+40h] [rbp-10h]
  LONGLONG SectorCountFromLbn; // [rsp+90h] [rbp+40h] BYREF
  LONGLONG Lbn; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v19; // [rsp+A8h] [rbp+58h]

  v19 = a4;
  v7 = *(_QWORD *)(a1 + 152);
  v8 = a3;
  if ( !v7 || *(_QWORD *)(v7 + 80) != a2 || (*(_DWORD *)(a1 + 12) & 0x40000) != 0 )
    v7 = 0LL;
  v11 = 0;
  if ( a3 <= a4 )
  {
    v12 = a6;
    while ( 1 )
    {
      if ( v8 < 0 )
        return v11;
      if ( a4 - v8 == 0x7FFFFFFFFFFFFFFFLL )
        v13 = 0x7FFFFFFFFFFFFFFFLL;
      else
        v13 = a4 - v8 + 1;
      if ( v7 )
      {
        if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)v7, v8, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) )
        {
          if ( Lbn != -1 )
            goto LABEL_20;
          if ( SectorCountFromLbn < v13 )
            v13 = SectorCountFromLbn;
        }
        if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)(v7 + 40), v8, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) && Lbn != -1 )
          goto LABEL_34;
      }
      if ( NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v8, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL, 0LL, v16) )
        break;
      if ( (*(_DWORD *)(a2 + 184) & 0x208) != 0x200
        || v8 >= *(__int64 *)(a2 + 24) >> *(_BYTE *)(*(_QWORD *)(a2 + 176) + 480LL) )
      {
        goto LABEL_12;
      }
      if ( !NtfsLookupAllocation(a1, a2, v8, &Lbn, &SectorCountFromLbn) )
      {
LABEL_20:
        if ( SectorCountFromLbn > v13 )
LABEL_12:
          SectorCountFromLbn = v13;
        if ( v11 )
        {
          *v12 += SectorCountFromLbn;
        }
        else
        {
          v14 = a7;
          *a5 = v8;
          *v12 = SectorCountFromLbn;
          if ( v14 )
            *v14 = NtfsGetAllocationHint(a1, a2, v8);
          v11 = 1;
        }
      }
LABEL_17:
      v8 += SectorCountFromLbn;
      a4 = v19;
      if ( v8 > v19 )
        return v11;
    }
    if ( Lbn == -1 )
      goto LABEL_20;
LABEL_34:
    if ( v11 )
      return v11;
    goto LABEL_17;
  }
  return v11;
}
