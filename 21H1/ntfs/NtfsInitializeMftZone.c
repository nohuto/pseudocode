/*
 * XREFs of NtfsInitializeMftZone @ 0x1C018DA28
 * Callers:
 *     NtfsDeallocateClusters @ 0x1C013C3C0 (NtfsDeallocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C013DD94 (NtfsAllocateClustersPriv.c)
 *     NtfsInitializeClusterAllocation @ 0x1C018D660 (NtfsInitializeClusterAllocation.c)
 * Callees:
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C001D080 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsLookupCachedLcnInTier @ 0x1C0026570 (NtfsLookupCachedLcnInTier.c)
 *     NtfsRemoveCachedRun @ 0x1C013BB5C (NtfsRemoveCachedRun.c)
 *     NtfsTieredLcnLength @ 0x1C013D26C (NtfsTieredLcnLength.c)
 *     NtfsLookupCachedLcnByLengthInTier @ 0x1C013FCBC (NtfsLookupCachedLcnByLengthInTier.c)
 *     NtfsFindFreeBitmapRun @ 0x1C018F94C (NtfsFindFreeBitmapRun.c)
 */

__int64 __fastcall NtfsInitializeMftZone(__int64 a1, __int64 a2, __int64 *a3, char *a4)
{
  __int64 *v4; // r15
  char *v5; // rax
  __int64 v7; // r10
  unsigned __int64 v8; // r12
  __int64 v9; // r14
  unsigned __int64 v10; // r11
  __int64 v11; // rdi
  __int64 v12; // r9
  char v13; // r13
  unsigned int i; // r8d
  _QWORD *j; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rcx
  char v25; // r12
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  int v30; // [rsp+28h] [rbp-51h]
  int v31; // [rsp+28h] [rbp-51h]
  int v32; // [rsp+28h] [rbp-51h]
  int v33; // [rsp+30h] [rbp-49h]
  int v34; // [rsp+30h] [rbp-49h]
  int v35; // [rsp+30h] [rbp-49h]
  int v36; // [rsp+38h] [rbp-41h]
  int v37; // [rsp+38h] [rbp-41h]
  int v38; // [rsp+38h] [rbp-41h]
  __int64 *v39; // [rsp+48h] [rbp-31h]
  LONGLONG v40; // [rsp+50h] [rbp-29h] BYREF
  __int64 v41; // [rsp+58h] [rbp-21h] BYREF
  __int64 v42; // [rsp+60h] [rbp-19h] BYREF
  _QWORD *v43; // [rsp+68h] [rbp-11h]
  LONGLONG v44; // [rsp+70h] [rbp-9h] BYREF
  char v45; // [rsp+78h] [rbp-1h] BYREF
  __int64 v46[10]; // [rsp+80h] [rbp+7h] BYREF
  char v48; // [rsp+E8h] [rbp+6Fh] BYREF
  char v49; // [rsp+F0h] [rbp+77h]
  __int64 v50; // [rsp+F8h] [rbp+7Fh] BYREF

  v4 = (__int64 *)&v45;
  v50 = 0LL;
  v5 = &v48;
  v40 = 0LL;
  if ( a3 )
    v4 = a3;
  v44 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  if ( a4 )
    v5 = a4;
  v7 = 0LL;
  *v4 = 0LL;
  v8 = 0LL;
  v9 = *(_QWORD *)(a2 + 536);
  v10 = 0LL;
  v43 = v5;
  v11 = v9;
  if ( !v9 )
    v11 = *(_QWORD *)(a2 + 528);
  v12 = 0LL;
  v49 = 0;
  v13 = 0;
  v48 = 0;
  for ( i = 0; i < 2; ++i )
  {
    if ( i == 1 )
    {
      if ( !*(_QWORD *)(a2 + 528) || !v9 )
        break;
      v11 = *(_QWORD *)(a2 + 528);
    }
    v7 = 0LL;
    for ( j = *(_QWORD **)(v11 + 72); j != (_QWORD *)(v11 + 72); j = (_QWORD *)*j )
    {
      v16 = j[4];
      if ( v16 )
      {
        if ( v7 < v16 >> 4 )
        {
          v7 = (unsigned __int64)v16 >> 4;
          v10 = (unsigned __int64)v16 >> 3;
        }
        if ( v11 == v9 && v12 < v7 )
        {
          v12 = v7;
          v8 = v10;
        }
        if ( v7 * *(unsigned int *)(a2 + 356) >= 209715200 )
          goto LABEL_16;
      }
    }
  }
LABEL_16:
  if ( v12 > v7 && v9 )
  {
    v11 = v9;
    v7 = v12;
    v10 = v8;
  }
  if ( v9 == v11 )
    v9 = *(_QWORD *)(a2 + 528);
  v17 = *(unsigned int *)(a2 + 356);
  if ( v7 * v17 > 209715200 )
    v7 = 0xC800000 / (unsigned int)v17;
  if ( (__int64)(v10 * v17) > 209715200 )
    v10 = 0xC800000 / (unsigned int)v17;
  v18 = *(_QWORD *)(a2 + 48);
  v19 = *(__int64 *)(v18 + 24) >> *(_BYTE *)(a2 + 488);
  v20 = v10 * (unsigned int)NtfsMftZoneMultiplier - v19;
  if ( (__int64)(v10 * (unsigned int)NtfsMftZoneMultiplier) <= v19 + v7 )
    v20 = v7;
  NtfsLookupLastNtfsMcbEntry(v18 + 384, &v44, &v40);
  if ( v40 )
    v22 = v40 + 1;
  else
    v22 = 32LL;
  v40 = v22;
  NtfsTieredLcnLength(v21, v11, v22, 1LL, &v42, v46, 0LL);
  if ( v42 != -1 )
  {
    if ( !NtfsLookupCachedLcnInTier(v23, v11, v40, 0, &v41, &v50, 0LL) )
    {
      v48 = 1;
      goto LABEL_31;
    }
    if ( v50 >= v20 )
      goto LABEL_30;
    v50 = 0LL;
LABEL_48:
    v13 = 1;
    goto LABEL_31;
  }
  if ( !NtfsLookupCachedLcnByLengthInTier(v23, v11, 0LL, 0LL, v20, 1, v40, &v41, &v50, (__int64)v39) )
    goto LABEL_48;
LABEL_30:
  *v4 = v11;
LABEL_31:
  v25 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !v13 )
        goto LABEL_33;
      v39 = &v50;
      LOBYTE(v36) = 0;
      LOBYTE(v33) = 1;
      LOBYTE(v30) = v25;
      NtfsFindFreeBitmapRun(a1, a2, v11, v20, v40, v30, v33, v36, &v41);
      if ( v25 || v50 >= v20 )
      {
        if ( v50 )
        {
          *v4 = v11;
          goto LABEL_33;
        }
        if ( v25 )
          break;
      }
      if ( !v50 )
        break;
      v50 = 0LL;
      v25 = 1;
      v13 = 1;
    }
    v50 = 0LL;
    if ( v9 )
      v49 = 1;
LABEL_33:
    if ( !v48 )
      goto LABEL_34;
    v48 = 0;
    if ( NtfsLookupCachedLcnByLengthInTier(v24, v11, 0LL, 0LL, v20, 1, v40, &v41, &v50, (__int64)v39) )
      break;
    v13 = 1;
  }
  *v4 = v11;
LABEL_34:
  if ( v49 )
  {
    if ( NtfsLookupCachedLcnByLengthInTier(v24, v9, 0LL, 0LL, v20, 1, v40, &v41, &v50, (__int64)v39) )
      goto LABEL_75;
    LOBYTE(v37) = 0;
    LOBYTE(v34) = 1;
    LOBYTE(v31) = 0;
    NtfsFindFreeBitmapRun(a1, a2, v9, v20, v40, v31, v34, v37, &v41);
    if ( v50 < v20 )
    {
      v50 = 0LL;
      LOBYTE(v38) = 0;
      LOBYTE(v35) = 1;
      LOBYTE(v32) = 1;
      NtfsFindFreeBitmapRun(a1, a2, v9, v20, v40, v32, v35, v38, &v41);
    }
    if ( v50 )
LABEL_75:
      *v4 = v9;
  }
  v26 = v50;
  if ( v50 > v20 )
    v26 = v20;
  v50 = v26;
  if ( v26 )
  {
    v27 = v41;
    *(_QWORD *)(a2 + 1488) = v41 & 0xFFFFFFFFFFFFFFE0uLL;
    *(_QWORD *)(a2 + 1496) = (v26 + v27 + 31) & 0xFFFFFFFFFFFFFFE0uLL;
    *v43 = v26;
    v28 = *(_QWORD *)(a2 + 296);
    if ( *(_QWORD *)(a2 + 1496) > v28 )
      *(_QWORD *)(a2 + 1496) = (v28 + 31) & 0xFFFFFFFFFFFFFFE0uLL;
    if ( (*(_DWORD *)(a2 + 4) & 0x4000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFBFFF);
    NtfsRemoveCachedRun(a1, a2, *(_QWORD *)(a2 + 1488), *(_QWORD *)(a2 + 1496) - *(_QWORD *)(a2 + 1488));
    return v41;
  }
  else
  {
    *v43 = 0LL;
    return 0LL;
  }
}
