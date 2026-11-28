/*
 * XREFs of NtfsFindPrefixHashEntry @ 0x1C00ADB80
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00FCA40 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsFindExistingLcb @ 0x1C00160C0 (NtfsFindExistingLcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0017280 (NtfsAcquireFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireHashBucketShared @ 0x1C0031348 (NtfsAcquireHashBucketShared.c)
 *     NtfsReleaseHashBucket @ 0x1C0031388 (NtfsReleaseHashBucket.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     WPP_SF_ @ 0x1C0040F3C (WPP_SF_.c)
 *     WPP_SF_qZ @ 0x1C00476F4 (WPP_SF_qZ.c)
 *     WPP_SF_qqZZ @ 0x1C0047CD0 (WPP_SF_qqZZ.c)
 *     NtfsAreHashNamesEqual @ 0x1C00AD8C8 (NtfsAreHashNamesEqual.c)
 *     NtfsLookupHashEntry @ 0x1C00AE6A0 (NtfsLookupHashEntry.c)
 */

_QWORD *__fastcall NtfsFindPrefixHashEntry(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        unsigned __int16 *a6)
{
  __int64 v6; // r15
  __int64 v8; // rsi
  _QWORD *v9; // rdi
  int v11; // ecx
  int v12; // edx
  unsigned __int16 *v13; // r9
  __int64 v14; // rax
  unsigned __int64 v15; // r10
  unsigned __int64 v16; // r8
  unsigned __int16 v17; // ax
  int v19; // eax
  int v20; // ecx
  unsigned int v21; // esi
  __int64 i; // r8
  __int64 v23; // rcx
  int v24; // r14d
  USHORT v25; // cx
  _QWORD *v26; // r9
  _WORD *j; // r8
  unsigned __int16 *v28; // rsi
  int v29; // edx
  unsigned __int64 v30; // r10
  unsigned __int64 v31; // r9
  int v32; // edx
  __int64 v33; // r8
  __int64 v34; // r10
  __int64 v35; // rcx
  char v36; // al
  size_t v37; // r8
  int v38; // r15d
  int v39; // edx
  unsigned __int16 v40; // r15
  int v41; // eax
  __int64 v42; // r14
  __int64 v43; // rcx
  _DWORD *v44; // [rsp+40h] [rbp-98h]
  __int64 v45; // [rsp+48h] [rbp-90h]
  __int64 v46; // [rsp+50h] [rbp-88h]
  __int64 v47; // [rsp+50h] [rbp-88h]
  _QWORD *ExistingLcb; // [rsp+58h] [rbp-80h]
  __int64 v49; // [rsp+60h] [rbp-78h]
  __int64 v50; // [rsp+68h] [rbp-70h]
  const void *v51; // [rsp+70h] [rbp-68h] BYREF
  void *v52; // [rsp+78h] [rbp-60h]
  __int64 v53; // [rsp+80h] [rbp-58h]
  __int64 v54; // [rsp+88h] [rbp-50h]
  __int64 v55; // [rsp+90h] [rbp-48h]
  unsigned __int16 v56; // [rsp+E0h] [rbp+8h]
  int v57; // [rsp+E0h] [rbp+8h]
  void **v59; // [rsp+F0h] [rbp+18h]
  __int64 v61; // [rsp+100h] [rbp+28h]
  int v62; // [rsp+100h] [rbp+28h]
  char v63; // [rsp+100h] [rbp+28h]

  v6 = a3;
  v8 = *(_QWORD *)(a1 + 64);
  v46 = v8;
  v54 = v8;
  v53 = a3;
  v9 = 0LL;
  v49 = 0LL;
  if ( !a3 )
    v6 = *(_QWORD *)(v8 + 32);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    WPP_SF_qqZZ(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_e66f147c965937e36f2854c1239086f5_Traceguids,
      a2,
      v6,
      v6 + 624,
      a6);
  }
  v11 = *(_DWORD *)(v6 + 640);
  *(_DWORD *)(a5 + 72) = v11;
  *(_DWORD *)(a5 + 80) = v11;
  if ( v6 == *(_QWORD *)(v8 + 32) )
  {
    v12 = v11;
  }
  else
  {
    v12 = 37 * v11 + *(unsigned __int16 *)(*(_QWORD *)(v8 + 768) + 184LL);
    *(_DWORD *)(a5 + 72) = v12;
  }
  v59 = (void **)(a6 + 4);
  v13 = (unsigned __int16 *)*((_QWORD *)a6 + 1);
  v14 = *a6;
  v15 = 0LL;
  v16 = (unsigned __int64)(v14 + 1) >> 1;
  if ( v13 > (unsigned __int16 *)((char *)v13 + v14) )
    v16 = 0LL;
  if ( v16 )
  {
    do
    {
      v12 = *(unsigned __int16 *)(*(_QWORD *)(v8 + 768) + 2LL * *v13++) + 37 * v12;
      ++v15;
    }
    while ( v15 < v16 );
  }
  *(_DWORD *)(a5 + 72) = (int)abs32(314159269 * v12) % 1000000007;
  v44 = a2 + 4;
  ExAcquirePushLockSharedEx(a2 + 4, 0LL);
  v17 = *(_WORD *)(v6 + 624);
  if ( !v17 )
  {
    ExReleasePushLockEx(v44, 0LL);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_e66f147c965937e36f2854c1239086f5_Traceguids);
    }
    return 0LL;
  }
  *(_DWORD *)(a5 + 84) = v17;
  *(_DWORD *)(a5 + 76) = v17;
  v19 = v17 + *a6;
  *(_DWORD *)(a5 + 76) = v19;
  if ( v6 != *(_QWORD *)(v8 + 32) )
    *(_DWORD *)(a5 + 76) = v19 + 2;
  v20 = *(_DWORD *)(a5 + 72);
  v21 = v20 & (*a2 - 1);
  if ( v21 < a2[1] )
    v21 = v20 & (2 * *a2 - 1);
  NtfsAcquireHashBucketShared((__int64)a2, v21);
  for ( i = 0LL; ; i = v23 )
  {
    v23 = NtfsLookupHashEntry(a2, *(unsigned int *)(a5 + 72), i);
    v61 = v23;
    if ( !v23 )
      break;
    if ( *(_DWORD *)(v23 + 20) == *(_DWORD *)(a5 + 76) )
    {
      if ( NtfsAreHashNamesEqual(v6, *(_QWORD *)(v23 + 8), a6) )
      {
        v9 = *(_QWORD **)(v61 + 8);
        v24 = 0;
        v62 = 0;
        v49 = (__int64)*v59 + *a6;
        *(_DWORD *)(a5 + 84) = 0;
        *(_DWORD *)(a5 + 76) = 0;
        goto LABEL_34;
      }
      v23 = v61;
    }
  }
  v24 = (int)a2;
  v62 = (int)a2;
LABEL_34:
  if ( !v9 )
  {
    NtfsReleaseHashBucket((__int64)a2, v21);
    v25 = *a6;
    v26 = a6 + 4;
    for ( j = (char *)*v59 + 2 * (((unsigned __int64)*a6 - 2) >> 1); ; --j )
    {
      if ( v25 <= 2u )
      {
        *(_DWORD *)(a5 + 84) = 0;
        goto LABEL_60;
      }
      if ( *j == 92 )
        break;
      v25 -= 2;
    }
    v28 = (unsigned __int16 *)*v59;
    v52 = *v59;
    v56 = v25 - 2;
    LOWORD(v51) = v25 - 2;
    WORD1(v51) = v25 - 2;
    ExReleasePushLockEx(v44, 0LL);
    if ( v6 == *(_QWORD *)(v46 + 32) )
    {
      v29 = *(_DWORD *)(a5 + 80);
    }
    else
    {
      v29 = 37 * *(_DWORD *)(a5 + 80) + *(unsigned __int16 *)(*(_QWORD *)(v46 + 768) + 184LL);
      *(_DWORD *)(a5 + 80) = v29;
      *(_DWORD *)(a5 + 84) += 2;
    }
    v30 = 0LL;
    v31 = ((unsigned __int64)v56 + 1) >> 1;
    if ( v28 > (unsigned __int16 *)((char *)v28 + v56) )
      v31 = 0LL;
    if ( v31 )
    {
      do
      {
        v29 = *(unsigned __int16 *)(*(_QWORD *)(v46 + 768) + 2LL * *v28++) + 37 * v29;
        ++v30;
      }
      while ( v30 < v31 );
    }
    *(_DWORD *)(a5 + 80) = (int)abs32(314159269 * v29) % 1000000007;
    *(_DWORD *)(a5 + 84) += v56;
    ExAcquirePushLockSharedEx(v44, 0LL);
    v32 = *(_DWORD *)(a5 + 80);
    v21 = v32 & (*a2 - 1);
    if ( v21 < a2[1] )
      v21 = v32 & (2 * *a2 - 1);
    NtfsAcquireHashBucketShared((__int64)a2, v21);
    v33 = 0LL;
    v34 = (__int64)a2;
    while ( 1 )
    {
      v35 = NtfsLookupHashEntry(v34, *(unsigned int *)(a5 + 80), v33);
      v45 = v35;
      if ( !v35 )
        break;
      if ( *(_DWORD *)(v35 + 20) == *(_DWORD *)(a5 + 84) )
      {
        v36 = NtfsAreHashNamesEqual(v6, *(_QWORD *)(v35 + 8), (USHORT *)&v51);
        v34 = (__int64)a2;
        if ( v36 )
        {
          v9 = *(_QWORD **)(v45 + 8);
          v24 = *a6 - v56 - 2;
          v62 = v24;
          v26 = a6 + 4;
          v49 = (__int64)*v59 + v56 + 2;
          *(_DWORD *)(a5 + 84) = 0;
          goto LABEL_57;
        }
        v35 = v45;
      }
      v33 = v35;
    }
    v26 = a6 + 4;
LABEL_57:
    if ( v9 )
      goto LABEL_61;
    NtfsReleaseHashBucket(v34, v21);
  }
  v26 = a6 + 4;
LABEL_60:
  if ( v9 )
  {
LABEL_61:
    v37 = *((unsigned __int16 *)v9 + 36);
    v38 = v37 + v24 + 2;
    if ( !v24 )
      v38 = *((unsigned __int16 *)v9 + 36);
    v52 = (void *)(*v26 + (unsigned int)*a6 - v38);
    LOWORD(v51) = v37;
    WORD1(v51) = v37;
    memmove(v52, (const void *)v9[10], v37);
    v39 = *a6;
    if ( v38 != v39 )
      memmove(
        *v59,
        (const void *)(*(_QWORD *)(v9[3] + 632LL) + (unsigned int)*(unsigned __int16 *)(v9[3] + 624LL) - (v39 - v38 - 2)),
        (unsigned int)(v39 - v38 - 2));
    v40 = v62;
    if ( a4 == 1 && v62 && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL) + 2LL) & 4) == 0 )
    {
      v41 = 16;
    }
    else
    {
      v41 = 0;
      *(_DWORD *)(a5 + 156) &= ~0x400u;
    }
    v57 = v41;
    if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, v9[6], 0LL, v41 | 2u) )
    {
      NtfsReleaseHashBucket((__int64)a2, v21);
      ExReleasePushLockEx(v44, 0LL);
      if ( v53 )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v53 + 168), 0);
      *(_QWORD *)(a5 + 96) = v9[6];
    }
    else
    {
      v42 = v9[6];
      v55 = *(_QWORD *)(v9[3] + 168LL);
      v50 = v55;
      v63 = *(_BYTE *)(v9[24] + 65LL);
      v47 = v46 + 640;
      ExAcquirePushLockSharedEx(v47, 0LL);
      _InterlockedIncrement((volatile signed __int32 *)(v42 + 28));
      _InterlockedIncrement((volatile signed __int32 *)(v50 + 28));
      ExReleasePushLockEx(v47, 0LL);
      if ( v53 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v53 + 168), 0);
        *(_QWORD *)(a5 + 96) = 0LL;
      }
      NtfsReleaseHashBucket((__int64)a2, v21);
      ExReleasePushLockEx(v44, 0LL);
      NtfsAcquireFcbWithPaging(a1, v42, 0LL, v57);
      *(_QWORD *)(a5 + 96) = v42;
      ExistingLcb = NtfsFindExistingLcb(v43, v50, v42, &v51, v63, 0);
      ExAcquirePushLockSharedEx(v47, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v42 + 28));
      _InterlockedDecrement((volatile signed __int32 *)(v50 + 28));
      ExReleasePushLockEx(v47, 0LL);
      v9 = ExistingLcb;
      if ( !ExistingLcb )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 3080890LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3080890LL);
      }
    }
    *a6 = v40;
    a6[1] = v40;
    *v59 = (void *)v49;
    goto LABEL_80;
  }
  ExReleasePushLockEx(v44, 0LL);
LABEL_80:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    WPP_SF_qZ(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xCu,
      (__int64)&WPP_e66f147c965937e36f2854c1239086f5_Traceguids,
      v9,
      (unsigned __int64)(v9 + 9) & -(__int64)(v9 != 0LL));
  }
  return v9;
}
