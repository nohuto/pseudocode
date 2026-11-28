/*
 * XREFs of NtfsInitializeMftZone @ 0x1C0168FB8
 * Callers:
 *     NtfsDeallocateClusters @ 0x1C010B210 (NtfsDeallocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C010E9F4 (NtfsAllocateClustersPriv.c)
 *     NtfsInitializeClusterAllocation @ 0x1C0168CB8 (NtfsInitializeClusterAllocation.c)
 * Callees:
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C00066BC (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsLookupCachedLcnInTier @ 0x1C0023A50 (NtfsLookupCachedLcnInTier.c)
 *     NtfsLookupCachedLcnByLengthInTier @ 0x1C010E16C (NtfsLookupCachedLcnByLengthInTier.c)
 *     NtfsTieredLcnLength @ 0x1C01103F0 (NtfsTieredLcnLength.c)
 *     NtfsRemoveCachedRun @ 0x1C012D0D0 (NtfsRemoveCachedRun.c)
 *     NtfsFindFreeBitmapRun @ 0x1C0148298 (NtfsFindFreeBitmapRun.c)
 */

__int64 __fastcall NtfsInitializeMftZone(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4)
{
  __int64 *v4; // r15
  __int64 *v5; // rax
  __int64 v7; // r14
  __int64 v8; // rdi
  __int64 v9; // r11
  char v10; // r13
  __int64 v11; // r9
  unsigned int v12; // r8d
  unsigned __int64 v13; // r10
  unsigned __int64 v14; // r12
  _QWORD *i; // rcx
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
  __int64 v28; // rcx
  __int64 v29; // rax
  LONGLONG v30; // [rsp+50h] [rbp-29h] BYREF
  __int64 v31; // [rsp+58h] [rbp-21h] BYREF
  __int64 *v32; // [rsp+60h] [rbp-19h]
  __int64 v33; // [rsp+68h] [rbp-11h] BYREF
  char v34; // [rsp+70h] [rbp-9h] BYREF
  LONGLONG v35; // [rsp+78h] [rbp-1h] BYREF
  __int64 v36[10]; // [rsp+80h] [rbp+7h] BYREF
  __int64 v38; // [rsp+E8h] [rbp+6Fh] BYREF
  char v39; // [rsp+F0h] [rbp+77h]
  __int64 v40; // [rsp+F8h] [rbp+7Fh] BYREF

  v40 = 0LL;
  v4 = (__int64 *)&v34;
  v31 = 0LL;
  v5 = &v38;
  if ( a3 )
    v4 = a3;
  if ( a4 )
    v5 = a4;
  v32 = v5;
  *v4 = 0LL;
  v7 = *(_QWORD *)(a2 + 528);
  v8 = v7;
  if ( !v7 )
    v8 = *(_QWORD *)(a2 + 520);
  v9 = 0LL;
  LOBYTE(v38) = 0;
  v10 = 0;
  v11 = v38;
  v12 = 0;
  v13 = v38;
  v14 = v38;
  v39 = 0;
  do
  {
    if ( v12 == 1 )
    {
      if ( !*(_QWORD *)(a2 + 520) || !v7 )
        break;
      v8 = *(_QWORD *)(a2 + 520);
    }
    v11 = 0LL;
    for ( i = *(_QWORD **)(v8 + 72); i != (_QWORD *)(v8 + 72); i = (_QWORD *)*i )
    {
      v16 = i[4];
      if ( v16 )
      {
        if ( v11 < v16 >> 4 )
        {
          v11 = (unsigned __int64)v16 >> 4;
          v13 = (unsigned __int64)v16 >> 3;
        }
        if ( v8 == v7 && v9 < v11 )
        {
          v9 = v11;
          v14 = v13;
        }
        if ( v11 * *(unsigned int *)(a2 + 348) >= 209715200 )
          goto LABEL_23;
      }
    }
    ++v12;
  }
  while ( v12 < 2 );
LABEL_23:
  if ( v9 > v11 && v7 )
  {
    v8 = v7;
    v11 = v9;
    v13 = v14;
  }
  if ( v7 == v8 )
    v7 = *(_QWORD *)(a2 + 520);
  v17 = *(unsigned int *)(a2 + 348);
  if ( v11 * v17 > 209715200 )
    v11 = 0xC800000 / (unsigned int)v17;
  if ( (__int64)(v13 * v17) > 209715200 )
    v13 = 0xC800000 / (unsigned int)v17;
  v18 = *(_QWORD *)(a2 + 48);
  v19 = *(__int64 *)(v18 + 24) >> *(_BYTE *)(a2 + 480);
  v20 = v13 * (unsigned int)NtfsMftZoneMultiplier - v19;
  if ( (__int64)(v13 * (unsigned int)NtfsMftZoneMultiplier) <= v19 + v11 )
    v20 = v11;
  NtfsLookupLastNtfsMcbEntry(v18 + 384, &v35, &v30);
  if ( v30 )
    v22 = v30 + 1;
  else
    v22 = 32LL;
  v30 = v22;
  NtfsTieredLcnLength(v21, v8, v22, 1LL, &v33, v36, 0LL);
  if ( v33 == -1 )
  {
    if ( NtfsLookupCachedLcnByLengthInTier(v23, v8, 0LL, 0LL, v20, 1, v30, (__int64)&v31, (__int64)&v40) )
      goto LABEL_39;
LABEL_52:
    v10 = 1;
    goto LABEL_40;
  }
  if ( !NtfsLookupCachedLcnInTier(v23, v8, v30, 0, &v31, &v40, 0LL) )
  {
    LOBYTE(v38) = 1;
    goto LABEL_40;
  }
  if ( v40 < v20 )
  {
    v40 = 0LL;
    goto LABEL_52;
  }
LABEL_39:
  *v4 = v8;
LABEL_40:
  v25 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !v10 )
        goto LABEL_56;
      NtfsFindFreeBitmapRun(a1, a2, v8, v20, v30, v25, 1, 0, (__int64)&v31, (__int64)&v40);
      if ( v25 || v40 >= v20 )
      {
        if ( v40 )
        {
          *v4 = v8;
          goto LABEL_56;
        }
        if ( v25 )
          break;
      }
      if ( !v40 )
        break;
      v40 = 0LL;
      v25 = 1;
      v10 = 1;
    }
    v40 = 0LL;
    if ( v7 )
      v39 = 1;
LABEL_56:
    if ( !(_BYTE)v38 )
      goto LABEL_60;
    LOBYTE(v38) = 0;
    if ( NtfsLookupCachedLcnByLengthInTier(v24, v8, 0LL, 0LL, v20, 1, v30, (__int64)&v31, (__int64)&v40) )
      break;
    v10 = 1;
  }
  *v4 = v8;
LABEL_60:
  if ( v39 )
  {
    if ( NtfsLookupCachedLcnByLengthInTier(v24, v7, 0LL, 0LL, v20, 1, v30, (__int64)&v31, (__int64)&v40) )
      goto LABEL_65;
    NtfsFindFreeBitmapRun(a1, a2, v7, v20, v30, 0, 1, 0, (__int64)&v31, (__int64)&v40);
    if ( v40 < v20 )
    {
      v40 = 0LL;
      NtfsFindFreeBitmapRun(a1, a2, v7, v20, v30, 1, 1, 0, (__int64)&v31, (__int64)&v40);
    }
    if ( v40 )
LABEL_65:
      *v4 = v7;
  }
  v26 = v40;
  if ( v40 > v20 )
    v26 = v20;
  v40 = v26;
  if ( v26 )
  {
    v28 = v31;
    *(_QWORD *)(a2 + 1472) = v31 & 0xFFFFFFFFFFFFFFE0uLL;
    *(_QWORD *)(a2 + 1480) = (v26 + v28 + 31) & 0xFFFFFFFFFFFFFFE0uLL;
    *v32 = v26;
    v29 = *(_QWORD *)(a2 + 288);
    if ( *(_QWORD *)(a2 + 1480) > v29 )
      *(_QWORD *)(a2 + 1480) = (v29 + 31) & 0xFFFFFFFFFFFFFFE0uLL;
    if ( (*(_DWORD *)(a2 + 4) & 0x4000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFBFFF);
    NtfsRemoveCachedRun(a1, a2, *(_QWORD *)(a2 + 1472), *(_QWORD *)(a2 + 1480) - *(_QWORD *)(a2 + 1472));
    return v31;
  }
  else
  {
    *v32 = 0LL;
    return 0LL;
  }
}
