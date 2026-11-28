/*
 * XREFs of NtfsInitializeMftZone @ 0x1C013C398
 * Callers:
 *     NtfsDeallocateClusters @ 0x1C00B60E4 (NtfsDeallocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C00B8A68 (NtfsAllocateClustersPriv.c)
 *     NtfsInitializeClusterAllocation @ 0x1C013C0AC (NtfsInitializeClusterAllocation.c)
 * Callees:
 *     NtfsLookupCachedLcnInTier @ 0x1C0005CB8 (NtfsLookupCachedLcnInTier.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0015604 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsLookupCachedLcnByLengthInTier @ 0x1C00B7BE0 (NtfsLookupCachedLcnByLengthInTier.c)
 *     NtfsRemoveCachedRun @ 0x1C00B84C0 (NtfsRemoveCachedRun.c)
 *     NtfsTieredLcnLength @ 0x1C00BA328 (NtfsTieredLcnLength.c)
 *     NtfsFindFreeBitmapRun @ 0x1C01380A8 (NtfsFindFreeBitmapRun.c)
 */

signed __int64 __fastcall NtfsInitializeMftZone(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rsi
  __int64 *v4; // r15
  __int64 v6; // rdi
  __int64 v7; // r9
  __int64 v8; // r11
  LONGLONG v9; // r10
  unsigned int v10; // r8d
  LONGLONG v11; // r12
  _QWORD *i; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // r14
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rdx
  signed __int64 v21; // rcx
  signed __int64 v22; // rax
  signed __int64 v23; // rcx
  signed __int64 v24; // rax
  _QWORD *j; // rax
  signed __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // [rsp+50h] [rbp-28h] BYREF
  char v30; // [rsp+58h] [rbp-20h] BYREF
  LONGLONG v31; // [rsp+60h] [rbp-18h] BYREF
  __int64 v32; // [rsp+68h] [rbp-10h] BYREF
  LONGLONG v34; // [rsp+C8h] [rbp+50h] BYREF
  __int64 v35; // [rsp+D0h] [rbp+58h] BYREF
  signed __int64 v36; // [rsp+D8h] [rbp+60h] BYREF

  v3 = *(_QWORD *)(a2 + 528);
  v4 = (__int64 *)&v30;
  v36 = 0LL;
  v6 = v3;
  if ( a3 )
    v4 = a3;
  if ( !v3 )
    v6 = *(_QWORD *)(a2 + 520);
  v7 = v34;
  v8 = 0LL;
  v9 = v34;
  v10 = 0;
  v11 = v34;
  do
  {
    if ( v10 == 1 )
    {
      if ( !*(_QWORD *)(a2 + 520) || !v3 )
        break;
      v6 = *(_QWORD *)(a2 + 520);
    }
    v7 = 0LL;
    for ( i = *(_QWORD **)(v6 + 72); i != (_QWORD *)(v6 + 72); i = (_QWORD *)*i )
    {
      v13 = i[4];
      if ( v13 )
      {
        if ( v7 < v13 >> 4 )
        {
          v7 = (unsigned __int64)v13 >> 4;
          v9 = (unsigned __int64)v13 >> 3;
        }
        if ( v6 == v3 && v8 < v7 )
        {
          v8 = v7;
          v11 = v9;
        }
        if ( v7 * *(unsigned int *)(a2 + 348) >= 209715200 )
          goto LABEL_14;
      }
    }
    ++v10;
  }
  while ( v10 < 2 );
LABEL_14:
  if ( v8 > v7 && v3 )
  {
    v6 = v3;
    v7 = v8;
    v9 = v11;
  }
  if ( v3 == v6 )
    v3 = *(_QWORD *)(a2 + 520);
  v14 = *(unsigned int *)(a2 + 348);
  if ( v7 * v14 > 209715200 )
    v7 = 0xC800000 / (unsigned int)v14;
  if ( v9 * v14 > 209715200 )
    v9 = 0xC800000 / (unsigned int)v14;
  v15 = *(_QWORD *)(a2 + 48);
  v16 = *(__int64 *)(v15 + 24) >> *(_BYTE *)(a2 + 480);
  v17 = v9 * (unsigned int)NtfsMftZoneMultiplier - v16;
  if ( v9 * (unsigned int)NtfsMftZoneMultiplier <= v16 + v7 )
    v17 = v7;
  NtfsLookupLastNtfsMcbEntry(v15 + 384, &v31, &v34);
  NtfsTieredLcnLength(v18, v6, ++v34, 1LL, &v29, &v32, 0LL);
  if ( NtfsLookupCachedLcnInTier(v19, v6, v34, 0, &v36, &v35, 0LL) )
    goto LABEL_24;
  if ( v29 == -1 )
  {
    for ( j = *(_QWORD **)(v6 + 72); j != (_QWORD *)(v6 + 72); j = (_QWORD *)*j )
    {
      if ( j[4] )
      {
        v27 = j[2];
        goto LABEL_46;
      }
    }
  }
  v27 = v34;
LABEL_46:
  if ( !v27 )
    v27 = 32LL;
  v34 = v27;
  if ( *(_WORD *)(v6 + 150) )
  {
    NtfsFindFreeBitmapRun(a1, a2, v6, v17, v27, 1, 1, 0, (__int64)&v36, (__int64)&v35);
    v27 = v34;
  }
  else
  {
    v36 = v27;
    v35 = v17;
  }
  *v4 = v6;
  if ( v36 != v27 )
  {
    v35 = v17;
    if ( NtfsLookupCachedLcnByLengthInTier((__int64)&v36, v6, 0LL, 0LL, v17, 1, v27, (__int64)&v36, (__int64)&v35) )
    {
LABEL_24:
      *v4 = v6;
      goto LABEL_25;
    }
    if ( v3 && NtfsLookupCachedLcnByLengthInTier(v28, v3, 0LL, 0LL, v35, 1, v34, (__int64)&v36, (__int64)&v35) )
      *v4 = v3;
  }
LABEL_25:
  v20 = v35;
  v21 = v36;
  if ( v35 > v17 )
    v20 = v17;
  *(_QWORD *)(a2 + 1472) = v36 & 0xFFFFFFFFFFFFFFE0uLL;
  v22 = v21 + 31;
  v35 = v20;
  v23 = *(_QWORD *)(a2 + 288);
  v24 = (v20 + v22) & 0xFFFFFFFFFFFFFFE0uLL;
  *(_QWORD *)(a2 + 1480) = v24;
  if ( v24 > v23 )
    *(_QWORD *)(a2 + 1480) = (v23 + 31) & 0xFFFFFFFFFFFFFFE0uLL;
  _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFBFFF);
  NtfsRemoveCachedRun(a1, a2, *(_QWORD *)(a2 + 1472), *(_QWORD *)(a2 + 1480) - *(_QWORD *)(a2 + 1472));
  return v36;
}
