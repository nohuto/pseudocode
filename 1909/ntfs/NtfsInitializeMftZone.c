/*
 * XREFs of NtfsInitializeMftZone @ 0x1C013CABC
 * Callers:
 *     NtfsDeallocateClusters @ 0x1C00BE048 (NtfsDeallocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C00EDFE0 (NtfsAllocateClustersPriv.c)
 *     NtfsInitializeClusterAllocation @ 0x1C015BD30 (NtfsInitializeClusterAllocation.c)
 * Callees:
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0002FF0 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsLookupCachedLcnInTier @ 0x1C0021D48 (NtfsLookupCachedLcnInTier.c)
 *     NtfsTieredLcnLength @ 0x1C00BF240 (NtfsTieredLcnLength.c)
 *     NtfsFindFreeBitmapRun @ 0x1C013CE0C (NtfsFindFreeBitmapRun.c)
 *     NtfsRemoveCachedRun @ 0x1C013D864 (NtfsRemoveCachedRun.c)
 *     NtfsLookupCachedLcnByLengthInTier @ 0x1C013E958 (NtfsLookupCachedLcnByLengthInTier.c)
 */

__int64 __fastcall NtfsInitializeMftZone(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 *v3; // r15
  __int64 v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // r9
  unsigned __int64 v8; // r10
  __int64 v9; // r11
  unsigned __int64 v10; // r13
  char v11; // r12
  unsigned int i; // r8d
  _QWORD *j; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // r14
  __int64 v19; // rcx
  char v20; // r13
  __int64 v21; // r8
  __int64 v22; // rcx
  int v23; // ecx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  signed __int64 v27; // rcx
  signed __int64 v28; // rax
  int v30; // [rsp+28h] [rbp-41h]
  int v31; // [rsp+28h] [rbp-41h]
  int v32; // [rsp+30h] [rbp-39h]
  int v33; // [rsp+30h] [rbp-39h]
  int v34; // [rsp+38h] [rbp-31h]
  int v35; // [rsp+38h] [rbp-31h]
  LONGLONG v36; // [rsp+50h] [rbp-19h] BYREF
  __int64 v37; // [rsp+58h] [rbp-11h] BYREF
  __int64 v38; // [rsp+60h] [rbp-9h] BYREF
  char v39; // [rsp+68h] [rbp-1h] BYREF
  LONGLONG v40; // [rsp+70h] [rbp+7h] BYREF
  __int64 v41[9]; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v43; // [rsp+D8h] [rbp+6Fh]
  char v44; // [rsp+E0h] [rbp+77h]
  __int64 v45; // [rsp+E8h] [rbp+7Fh] BYREF

  v45 = 0LL;
  v3 = (__int64 *)&v39;
  v37 = 0LL;
  if ( a3 )
    v3 = a3;
  *v3 = 0LL;
  v5 = *(_QWORD *)(a2 + 536);
  v6 = v5;
  if ( !v5 )
    v6 = *(_QWORD *)(a2 + 528);
  v7 = v43;
  v8 = v43;
  v9 = 0LL;
  v10 = v43;
  v11 = 0;
  v44 = 0;
  for ( i = 0; i < 2; ++i )
  {
    if ( i == 1 )
    {
      if ( !*(_QWORD *)(a2 + 528) || !v5 )
        break;
      v6 = *(_QWORD *)(a2 + 528);
    }
    v7 = 0LL;
    for ( j = *(_QWORD **)(v6 + 72); j != (_QWORD *)(v6 + 72); j = (_QWORD *)*j )
    {
      v14 = j[4];
      if ( v14 )
      {
        if ( v7 < v14 >> 4 )
        {
          v7 = (unsigned __int64)v14 >> 4;
          v8 = (unsigned __int64)v14 >> 3;
        }
        if ( v6 == v5 && v9 < v7 )
        {
          v9 = v7;
          v10 = v8;
        }
        if ( v7 * *(unsigned int *)(a2 + 356) >= 209715200 )
          goto LABEL_14;
      }
    }
  }
LABEL_14:
  if ( v9 > v7 && v5 )
  {
    v6 = v5;
    v7 = v9;
    v8 = v10;
  }
  if ( v5 == v6 )
    v5 = *(_QWORD *)(a2 + 528);
  v15 = *(unsigned int *)(a2 + 356);
  if ( v7 * v15 > 209715200 )
    v7 = 0xC800000 / (unsigned int)v15;
  if ( (__int64)(v8 * v15) > 209715200 )
    v8 = 0xC800000 / (unsigned int)v15;
  v16 = *(_QWORD *)(a2 + 48);
  v17 = *(__int64 *)(v16 + 24) >> *(_BYTE *)(a2 + 488);
  v18 = v8 * (unsigned int)NtfsMftZoneMultiplier - v17;
  if ( (__int64)(v8 * (unsigned int)NtfsMftZoneMultiplier) <= v17 + v7 )
    v18 = v7;
  NtfsLookupLastNtfsMcbEntry(v16 + 384, &v40, &v36);
  v20 = 0;
  if ( v36 )
    v21 = v36 + 1;
  else
    v21 = 32LL;
  v36 = v21;
  NtfsTieredLcnLength(v19, v6, v21, 1LL, &v38, v41, 0LL);
  if ( v38 == -1 )
  {
    if ( !(unsigned __int8)NtfsLookupCachedLcnByLengthInTier(v22, v6, 0, 0, v18, 1, v36, (__int64)&v37, (__int64)&v45) )
      goto LABEL_49;
    goto LABEL_28;
  }
  if ( NtfsLookupCachedLcnInTier(v22, v6, v36, 0, &v37, &v45, 0LL) )
  {
    if ( v45 < v18 )
    {
      v45 = 0LL;
      v11 = 1;
      goto LABEL_29;
    }
LABEL_28:
    *v3 = v6;
    goto LABEL_29;
  }
  v20 = 1;
  while ( 1 )
  {
LABEL_29:
    if ( v11 )
    {
      LOBYTE(v34) = 0;
      LOBYTE(v32) = 1;
      LOBYTE(v30) = 1;
      NtfsFindFreeBitmapRun(a1, a2, v6, v18, v36, v30, v32, v34, &v37, &v45);
      if ( v45 >= v18 )
      {
        *v3 = v6;
      }
      else
      {
        v45 = 0LL;
        if ( v5 )
          v44 = 1;
      }
    }
    if ( !v20 )
      break;
    v20 = 0;
    if ( (unsigned __int8)NtfsLookupCachedLcnByLengthInTier(v23, v6, 0, 0, v18, 1, v36, (__int64)&v37, (__int64)&v45) )
    {
      *v3 = v6;
      break;
    }
LABEL_49:
    v11 = 1;
  }
  if ( v44 )
  {
    if ( (unsigned __int8)NtfsLookupCachedLcnByLengthInTier(v23, v5, 0, 0, v18, 1, v36, (__int64)&v37, (__int64)&v45)
      || (LOBYTE(v35) = 0,
          LOBYTE(v33) = 1,
          LOBYTE(v31) = 1,
          NtfsFindFreeBitmapRun(a1, a2, v5, v18, v36, v31, v33, v35, &v37, &v45),
          v45 >= v18) )
    {
      *v3 = v5;
    }
    else
    {
      v45 = 0LL;
    }
  }
  v24 = v45;
  if ( v45 > v18 )
    v24 = v18;
  v45 = v24;
  if ( !v24 )
    return 0LL;
  v25 = v37;
  *(_QWORD *)(a2 + 1480) = v37 & 0xFFFFFFFFFFFFFFE0uLL;
  v26 = v25 + 31;
  v27 = *(_QWORD *)(a2 + 296);
  v28 = (v24 + v26) & 0xFFFFFFFFFFFFFFE0uLL;
  *(_QWORD *)(a2 + 1488) = v28;
  if ( v28 > v27 )
    *(_QWORD *)(a2 + 1488) = (v27 + 31) & 0xFFFFFFFFFFFFFFE0uLL;
  if ( (*(_DWORD *)(a2 + 4) & 0x4000) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFBFFF);
  NtfsRemoveCachedRun(a1, a2, *(_QWORD *)(a2 + 1480), *(_QWORD *)(a2 + 1488) - *(_QWORD *)(a2 + 1480));
  return v37;
}
