/*
 * XREFs of NtfsSetCompression @ 0x1C00B16CC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsEnforceReservation @ 0x1C0001874 (NtfsEnforceReservation.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C000196C (TxfIsCurrentHandleInTransaction.c)
 *     NtfsFlushStreamThroughCache @ 0x1C0001A04 (NtfsFlushStreamThroughCache.c)
 *     NtfsReleaseAllResources @ 0x1C00020C4 (NtfsReleaseAllResources.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsTelemetryGuard @ 0x1C000D694 (NtfsTelemetryGuard.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003A9F8 (NtfsAllocateDiskFullContext.c)
 *     NtfsTelemetryCompression @ 0x1C00B0144 (NtfsTelemetryCompression.c)
 *     NtfsChangeAttributeCompression @ 0x1C00B0B6C (NtfsChangeAttributeCompression.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00D11AC (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x1C00EBE74 (NtfsDeleteAllocation.c)
 *     NtfsDeleteReservedBitmap @ 0x1C011A038 (NtfsDeleteReservedBitmap.c)
 */

__int64 __fastcall NtfsSetCompression(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  __int64 v4; // rax
  _WORD *v5; // rbx
  __int64 v6; // r9
  __int64 v7; // r15
  __int64 v8; // r13
  __int16 v9; // bx
  __int64 v10; // rdi
  unsigned int i; // eax
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rcx
  int v15; // r8d
  int v16; // ecx
  _WORD *v17; // r12
  volatile signed __int32 *v18; // rbx
  _DWORD *v19; // rdx
  DWORD v20; // ecx
  __int16 v21; // cx
  int v22; // ebx
  __int16 v23; // bx
  unsigned int j; // eax
  __int64 v25; // rcx
  __int64 v26; // r8
  _DWORD *v27; // r12
  int v28; // eax
  volatile signed __int32 *v29; // rbx
  __int64 v30; // r9
  __int64 v31; // r8
  __int64 v32; // rax
  __int64 v33; // rcx
  unsigned int v34; // edx
  _QWORD *v35; // rcx
  __int64 v37; // rcx
  unsigned int m; // ecx
  unsigned int v39; // ebx
  __int64 v40; // r8
  unsigned int k; // eax
  __int64 v42; // rdx
  __int64 v43; // [rsp+20h] [rbp-C8h]
  __int64 v44; // [rsp+28h] [rbp-C0h]
  __int64 v45; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v46; // [rsp+48h] [rbp-A0h] BYREF
  unsigned int v47; // [rsp+50h] [rbp-98h]
  int v48; // [rsp+54h] [rbp-94h]
  _DWORD *v49; // [rsp+60h] [rbp-88h]
  LARGE_INTEGER v50; // [rsp+68h] [rbp-80h] BYREF
  __int64 v51; // [rsp+70h] [rbp-78h] BYREF
  __int64 v52; // [rsp+78h] [rbp-70h] BYREF
  unsigned int v53; // [rsp+80h] [rbp-68h]
  unsigned int v54; // [rsp+84h] [rbp-64h]
  __int64 v55; // [rsp+88h] [rbp-60h]
  __int64 v56; // [rsp+90h] [rbp-58h]
  __int64 v57; // [rsp+98h] [rbp-50h]
  __int64 v58; // [rsp+A0h] [rbp-48h]
  char v60; // [rsp+100h] [rbp+18h] BYREF
  unsigned int v61; // [rsp+108h] [rbp+20h]

  v2 = a2;
  LOWORD(v48) = 0;
  v60 = 0;
  v56 = 0LL;
  v55 = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  v49 = (_DWORD *)(v4 - 72);
  v5 = *(_WORD **)(a2 + 24);
  if ( *(_DWORD *)(v4 + 16) < 2u )
  {
    v39 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1194830LL);
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v39;
    v40 = 1194831LL;
    goto LABEL_178;
  }
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v52,
                       &v46,
                       (__int64)&v45,
                       (__int64)&v51,
                       0)
     - 2 > 1
    || (*(_DWORD *)(v46 + 4) & 4) != 0 )
  {
    v39 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1194845LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v39;
    v40 = 1194846LL;
    goto LABEL_178;
  }
  v7 = v52;
  if ( (*(_DWORD *)(v52 + 24) & 0x40000) != 0 )
  {
    v39 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 1194855LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073740646, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v39;
    v40 = 1194856LL;
    goto LABEL_178;
  }
  v8 = v51;
  if ( v51 && (*(_DWORD *)(v51 + 4) & 0x2000) != 0 )
  {
    v39 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1194867LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v39;
    v40 = 1194868LL;
    goto LABEL_178;
  }
  if ( *v5 )
  {
    if ( (dword_1C0087210 & 0x400) != 0 )
    {
      v39 = -1073740762;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226534LL, 1194880LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073740762, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v39;
      v40 = 1194881LL;
      goto LABEL_178;
    }
    if ( (unsigned __int16)(*v5 - 1) > 1u )
    {
      v39 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1194901LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v39;
      v40 = 1194902LL;
      goto LABEL_178;
    }
    v9 = 1;
    v48 = 1;
    if ( !*(_BYTE *)(v52 + 760) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225488LL, 1194895LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741808, v6, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1194896LL);
      return 3221225488LL;
    }
  }
  else
  {
    v9 = v48;
  }
  if ( (*(_DWORD *)(v52 + 4) & 0x2000000) != 0 )
  {
    v39 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1194912LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741662, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v39;
    v40 = 1194913LL;
LABEL_178:
    NtfsStatusTraceAndDebugInternal(0LL, v39, v40);
    return v39;
  }
  v10 = v45;
  if ( *(_QWORD *)(v45 + 16) )
  {
    NtfsAcquirePagingResourceExclusive(a1, v46, 1u);
    for ( i = 0; ; ++i )
    {
      v53 = i;
      if ( i >= 2 )
        break;
      v12 = *(_QWORD *)(a1 + 8LL * i + 40);
      if ( !v12 || v12 == v46 )
      {
        *(_QWORD *)(a1 + 8LL * i + 40) = v46;
        break;
      }
    }
    v60 = 1;
  }
  NtfsAcquireExclusiveScbEx(a1, v10, 0);
  v14 = *(_QWORD *)(*(_QWORD *)(v10 + 168) + 304LL);
  if ( v14 && (*(_DWORD *)(v14 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v8) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863958LL, 1194939LL);
    v61 = -1072103338;
    goto LABEL_113;
  }
  v16 = *(_DWORD *)(v10 + 496);
  if ( (v16 & 0x10000) != 0 )
  {
    v47 = -1073741202;
LABEL_64:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v47, 1194944LL);
    v61 = v47;
    goto LABEL_113;
  }
  if ( (v16 & 0x1000000) != 0 )
  {
    v47 = -1073741816;
    goto LABEL_64;
  }
  v17 = (_WORD *)(v10 + 444);
  if ( (*(_WORD *)(v10 + 444) & 0x4000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_69:
      v61 = -1073741808;
LABEL_112:
      v2 = a2;
LABEL_113:
      v10 = v45;
      goto LABEL_32;
    }
    v26 = 1194956LL;
LABEL_68:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, v26);
    goto LABEL_69;
  }
  if ( (v16 & 0x400000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_69;
    v26 = 1194963LL;
    goto LABEL_68;
  }
  if ( *(_DWORD *)(v10 + 240) == 160 && *(_DWORD *)(v10 + 704) == v15 )
    NtfsUpdateIndexScbFromAttribute(a1);
  if ( (unsigned __int16)(*(_WORD *)v10 - 1795) <= 1u )
  {
    NtfsChangeAttributeCompression(a1, v10, v7, v8, v9 | *v17 & 0xFF00);
    v61 = 0;
    goto LABEL_112;
  }
  v18 = (volatile signed __int32 *)(v10 + 184);
  if ( (*(_DWORD *)(v10 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v10, 0LL);
  v61 = NtfsEnforceReservation(a1, v10);
  if ( (v61 & 0x80000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v61, 1195011LL);
    goto LABEL_112;
  }
  v19 = v49;
  v20 = v49[2];
  if ( v20 == -1 )
  {
    if ( (*(_DWORD *)(v10 + 496) & 0x40000) != 0 )
      goto LABEL_31;
    v21 = v48;
    if ( (_WORD)v48 )
    {
      if ( !*(_QWORD *)(v10 + 264) )
      {
        NtfsCreateInternalAttributeStream(a1, v10, 0, 0, 0LL, 0LL);
        v21 = v48;
      }
      NtfsChangeAttributeCompression(a1, v10, v7, v8, v21 | *v17 & 0xFF00);
      *(_QWORD *)(v10 + 448) = *(_QWORD *)(v10 + 40);
      _InterlockedOr(v18, 0x80000u);
      v19 = v49;
    }
    else
    {
      if ( !*(_BYTE *)v17 )
        goto LABEL_31;
      _InterlockedAnd(v18, 0xFFF7FFFF);
    }
    *(_DWORD *)(v10 + 496) |= 0x40000u;
    v19[2] = 0;
    v19[4] = 0;
    v20 = 0;
    v8 = v51;
    v10 = v45;
    v7 = v52;
  }
  else if ( !(_WORD)v48 )
  {
    if ( (*v18 & 0x80000) != 0 )
    {
      _InterlockedAnd(v18, 0xFFF7FFFF);
      v19[2] = 0;
      v19[4] = 0;
      v20 = 0;
      v8 = v51;
      v10 = v45;
      v7 = v52;
    }
    if ( !*(_BYTE *)v17 )
      goto LABEL_31;
  }
  v50.LowPart = v20;
  v50.HighPart = v19[4];
  if ( v19[6] > 5u )
  {
    NtfsAllocateDiskFullContext(a1, *(_QWORD *)(v10 + 32));
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 1195147LL);
    v61 = -1073741697;
    goto LABEL_112;
  }
  if ( (*v18 & 8) == 0 )
  {
    v56 = *(_QWORD *)(v10 + 456);
    NtfsReleaseAllResources(a1);
    v60 = 0;
    v2 = a2;
    v22 = NtfsFlushStreamThroughCache(a1, a2, v10, &v50, v43, v44, &v60);
    v61 = v22;
    NtfsAcquireExclusiveScbEx(a1, v10, 0);
    if ( v22 < 0 )
      goto LABEL_32;
    v55 = *(_QWORD *)(v10 + 456);
  }
  v23 = v48;
  if ( !(_WORD)v48 )
    goto LABEL_182;
  if ( NtfsTelemetryGuard(0x200u) )
    NtfsTelemetryCompression(v7, (unsigned __int16 *)(v8 + 16), v56, v55);
  if ( !v23 )
  {
LABEL_182:
    if ( !v60 && *(_QWORD *)(v10 + 16) )
    {
      NtfsAcquirePagingResourceExclusive(a1, v46, 1u);
      for ( j = 0; ; ++j )
      {
        v54 = j;
        if ( j >= 2 )
          break;
        v25 = *(_QWORD *)(a1 + 8LL * j + 40);
        if ( !v25 || v25 == v46 )
        {
          *(_QWORD *)(a1 + 8LL * j + 40) = v46;
          break;
        }
      }
      v60 = 1;
    }
    NtfsAcquireExclusiveScbEx(a1, v10, 0);
    v27 = (_DWORD *)(v10 + 496);
    v28 = *(_DWORD *)(v10 + 496);
    if ( (v28 & 0x10000) != 0 )
    {
      v47 = -1073741202;
    }
    else
    {
      if ( (v28 & 0x1000000) == 0 )
      {
        v29 = (volatile signed __int32 *)(v10 + 184);
        if ( (*(_DWORD *)(v10 + 184) & 8) == 0 )
        {
          if ( (signed __int64)(-*(_DWORD *)(v10 + 436) & (*(_QWORD *)(v10 + 32) + *(_DWORD *)(v10 + 436) - 1)) < *(_QWORD *)(v10 + 24) )
          {
            v57 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL);
            NtfsDeleteAllocation(a1, -1, 1, 1);
          }
          if ( *(__int16 *)(v10 + 444) < 0 )
          {
            v30 = *(_QWORD *)(v10 + 448);
            if ( v30 <= *(_QWORD *)(v10 + 40) )
              v30 = *(_QWORD *)(v10 + 40);
            v31 = *(_QWORD *)(v10 + 24);
            if ( (__int64)(-*(_DWORD *)(v10 + 436) & (unsigned __int64)(*(_DWORD *)(v10 + 436) - 1 + v30)) < v31 )
            {
              v58 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL);
              NtfsDeleteAllocation(a1, (v31 >> *(_BYTE *)(v7 + 480)) - 1, 1, 1);
            }
          }
          if ( (*v29 & 0x10) != 0 )
          {
            v32 = *(_QWORD *)(v10 + 168);
            v33 = *(_QWORD *)(v10 + 456);
            if ( *(_QWORD *)(v32 + 144) != v33 )
            {
              *(_QWORD *)(v32 + 144) = v33;
              *(_DWORD *)(*(_QWORD *)(v10 + 168) + 168LL) |= 0x40000000u;
            }
          }
          _InterlockedOr(v29, 1u);
          v8 = v51;
          v10 = v45;
          v7 = v52;
        }
        NtfsChangeAttributeCompression(a1, v10, v7, v8, *(_WORD *)(v10 + 444) & 0xFF00);
        *(_QWORD *)(v10 + 448) = 0LL;
        if ( (*v29 & 8) == 0 && *(__int16 *)(v10 + 444) >= 0 && *(_QWORD *)(v10 + 576) )
          NtfsDeleteReservedBitmap(v10);
        *v27 &= ~0x40000u;
        goto LABEL_31;
      }
      v47 = -1073741816;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v47, 1195221LL);
    v61 = v47;
    goto LABEL_112;
  }
LABEL_31:
  v61 = 0;
  v2 = a2;
LABEL_32:
  if ( v49[2] != -1 )
  {
    if ( *(_BYTE *)(v10 + 444) )
    {
      _InterlockedOr((volatile signed __int32 *)(v10 + 184), 0x80000u);
      v10 = v45;
    }
    *(_DWORD *)(v10 + 496) &= ~0x40000u;
  }
  if ( v60 )
  {
    v34 = 0;
    v35 = (_QWORD *)(a1 + 40);
    while ( *v35 != v46 )
    {
      ++v34;
      ++v35;
      if ( v34 >= 2 )
      {
        if ( a1 && *(_DWORD *)(a1 + 24) )
        {
          for ( k = 0; k < 2; ++k )
          {
            v42 = *(_QWORD *)(a1 + 8LL * k + 40);
            if ( !v42 || v42 == v46 )
            {
              *(_QWORD *)(a1 + 8LL * k + 40) = v46;
              goto LABEL_117;
            }
          }
        }
        else
        {
          v37 = v46;
          if ( *(_WORD *)v46 != 1794 )
            v37 = *(_QWORD *)(v46 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v37 + 104));
          if ( a1 )
          {
            for ( m = 0; m < 2; ++m )
            {
              if ( *(_QWORD *)(a1 + 8LL * m + 40) == v46 )
                *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
            }
          }
        }
        break;
      }
    }
  }
LABEL_117:
  if ( NtfsStatusDebugFlags && v61 )
    NtfsStatusTraceAndDebugInternal(a1, v61, 1195503LL);
  LOBYTE(v13) = v2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, v2, v61, v13, (v61 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags )
  {
    if ( v61 )
      NtfsStatusTraceAndDebugInternal(0LL, v61, 1195504LL);
  }
  return v61;
}
