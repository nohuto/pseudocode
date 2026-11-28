/*
 * XREFs of NtfsCountClustersToFill @ 0x1C01102C4
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C010E9F4 (NtfsAllocateClustersPriv.c)
 * Callees:
 *     NtfsLookupAllocation @ 0x1C000D8A8 (NtfsLookupAllocation.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000E9C0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 */

__int64 __fastcall NtfsCountClustersToFill(__int64 a1, __int64 a2, LONGLONG a3, LONGLONG a4)
{
  __int64 v4; // rsi
  LONGLONG v6; // rdi
  __int64 v9; // r15
  __int64 v10; // rbx
  LONGLONG v11; // rax
  bool v13; // zf
  unsigned int v14; // [rsp+40h] [rbp-10h]
  LONGLONG SectorCountFromLbn; // [rsp+90h] [rbp+40h] BYREF
  LONGLONG Lbn; // [rsp+A0h] [rbp+50h] BYREF

  v4 = *(_QWORD *)(a1 + 152);
  v6 = a3;
  if ( !v4 || *(_QWORD *)(v4 + 80) != a2 || (*(_DWORD *)(a1 + 12) & 0x40000) != 0 )
    v4 = 0LL;
  v9 = 0LL;
  if ( a3 <= a4 )
  {
    while ( 1 )
    {
      if ( v6 < 0 )
        return v9;
      if ( a4 - v6 == 0x7FFFFFFFFFFFFFFFLL )
        v10 = 0x7FFFFFFFFFFFFFFFLL;
      else
        v10 = a4 - v6 + 1;
      if ( v4 )
      {
        if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)v4, v6, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) )
        {
          if ( Lbn != -1 )
            goto LABEL_17;
          if ( SectorCountFromLbn < v10 )
            v10 = SectorCountFromLbn;
        }
        if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)(v4 + 40), v6, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) && Lbn != -1 )
        {
LABEL_19:
          v11 = SectorCountFromLbn;
          goto LABEL_13;
        }
      }
      if ( NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v6, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL, 0LL, v14) )
        break;
      if ( (*(_DWORD *)(a2 + 184) & 0x208) == 0x200
        && v6 < *(__int64 *)(a2 + 24) >> *(_BYTE *)(*(_QWORD *)(a2 + 176) + 480LL) )
      {
        v13 = NtfsLookupAllocation(a1, a2, v6, &Lbn, &SectorCountFromLbn) == 0;
LABEL_16:
        if ( !v13 )
          goto LABEL_19;
LABEL_17:
        v11 = SectorCountFromLbn;
        if ( SectorCountFromLbn <= v10 )
          goto LABEL_12;
      }
      SectorCountFromLbn = v10;
      v11 = v10;
LABEL_12:
      v9 += v11;
LABEL_13:
      v6 += v11;
      if ( v6 > a4 )
        return v9;
    }
    v13 = Lbn == -1;
    goto LABEL_16;
  }
  return v9;
}
