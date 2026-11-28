/*
 * XREFs of NtfsQueryAllocatedRanges @ 0x1C0133A64
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0006A68 (NtfsMapUserBuffer.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00113F0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004A558 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsIsRangeAllocated @ 0x1C0134498 (NtfsIsRangeAllocated.c)
 *     NtfsCheckForReservedClusters @ 0x1C014C56C (NtfsCheckForReservedClusters.c)
 *     NtfsFlushCacheOnNewStack @ 0x1C01BE950 (NtfsFlushCacheOnNewStack.c)
 */

__int64 __fastcall NtfsQueryAllocatedRanges(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  __int64 v4; // rbx
  __int64 v5; // r9
  __int64 v6; // rdi
  unsigned int i; // eax
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rdx
  SIZE_T v11; // r15
  _QWORD *v12; // r13
  _QWORD *v13; // rsi
  __int64 *v14; // rbx
  __int64 v15; // r15
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rax
  char v19; // cl
  __int64 v20; // rbx
  __int64 v21; // r10
  LONGLONG v22; // r12
  __int64 v23; // r9
  __int64 v24; // r15
  __int64 v25; // r15
  __int64 v26; // r15
  __int64 v27; // rdx
  __int64 v28; // rax
  int v29; // r9d
  int v30; // r9d
  __int64 v31; // rax
  char IsRangeAllocated; // al
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // r8
  char v36; // al
  unsigned int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  int v42; // eax
  LONGLONG v43; // rbx
  char v44; // cl
  __int64 v45; // rcx
  __int64 v46; // r9
  unsigned int j; // ecx
  __int64 v49; // r8
  char v50; // [rsp+41h] [rbp-F7h]
  char v51; // [rsp+42h] [rbp-F6h]
  char v52; // [rsp+43h] [rbp-F5h]
  unsigned int v53; // [rsp+44h] [rbp-F4h]
  __int64 v54; // [rsp+48h] [rbp-F0h] BYREF
  __int64 v55; // [rsp+50h] [rbp-E8h]
  _QWORD *v56; // [rsp+58h] [rbp-E0h]
  __int64 v57; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v58; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v59; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v60; // [rsp+78h] [rbp-C0h]
  _QWORD *v61; // [rsp+80h] [rbp-B8h]
  unsigned int v62; // [rsp+88h] [rbp-B0h]
  __int64 v63; // [rsp+90h] [rbp-A8h]
  __int64 v64; // [rsp+98h] [rbp-A0h]
  __int64 v65; // [rsp+A0h] [rbp-98h]
  LONGLONG v66; // [rsp+A8h] [rbp-90h]
  __int64 v67; // [rsp+B0h] [rbp-88h]
  __int64 v68; // [rsp+B8h] [rbp-80h]
  __int64 v69; // [rsp+C0h] [rbp-78h]
  __int64 v70; // [rsp+C8h] [rbp-70h]
  __int64 v71; // [rsp+D0h] [rbp-68h] BYREF
  LONGLONG v72; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v73; // [rsp+E0h] [rbp-58h]
  __int64 v74; // [rsp+E8h] [rbp-50h]
  _QWORD v75[9]; // [rsp+F0h] [rbp-48h] BYREF
  __int64 v77; // [rsp+150h] [rbp+18h]
  LONGLONG v78; // [rsp+150h] [rbp+18h]
  bool v79; // [rsp+150h] [rbp+18h]
  unsigned int v80; // [rsp+158h] [rbp+20h]

  v2 = a2;
  v4 = *(_QWORD *)(a2 + 184);
  v50 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v57, v75, (__int64)&v54, (__int64)&v71, 0) != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201540LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v49 = 1201541LL;
    goto LABEL_121;
  }
  if ( v71 && (*(_DWORD *)(v71 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201553LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v49 = 1201554LL;
LABEL_121:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v49);
    return 3221225485LL;
  }
  v6 = v54;
  NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v54 + 168), 1u);
  for ( i = 0; i < 2; ++i )
  {
    v8 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v8 || v8 == *(_QWORD *)(v6 + 168) )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(v6 + 168);
      break;
    }
  }
  v9 = *(_DWORD *)(v6 + 496);
  if ( (v9 & 0x10000) != 0 )
    v10 = 3221226094LL;
  else
    v10 = (v9 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v53 = v10;
  if ( (int)v10 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v10, 1201579LL);
    goto LABEL_98;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x10u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1201590LL);
    v53 = -1073741811;
LABEL_98:
    v6 = v54;
    goto LABEL_101;
  }
  v11 = *(unsigned int *)(v4 + 8);
  v80 = *(_DWORD *)(v4 + 8);
  v62 = v80;
  v12 = NtfsMapUserBuffer(v2, 16);
  v61 = v12;
  v13 = v12 - 2;
  v56 = v12 - 2;
  if ( *(_BYTE *)(v2 + 64) )
  {
    ProbeForRead(*(volatile void **)(v4 + 32), *(unsigned int *)(v4 + 16), 4u);
    ProbeForWrite(v12, v11, 4u);
    v14 = *(__int64 **)(v4 + 32);
  }
  else
  {
    v14 = *(__int64 **)(v4 + 32);
    if ( v14 != (__int64 *)(((unsigned __int64)v14 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
      || v12 != (_QWORD *)(((unsigned __int64)v12 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 1201628LL);
      v53 = -1073741592;
      goto LABEL_90;
    }
  }
  v15 = *v14;
  v63 = v15;
  v73 = v15;
  v16 = v14[1];
  v70 = v16;
  v68 = v16;
  if ( v16 < 0 || v15 < 0 || v16 > 0x7FFFFFFFFFFFFFFFLL - v15 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1201651LL);
    v53 = -1073741811;
LABEL_90:
    v6 = v54;
    LODWORD(v12) = (_DWORD)v61;
    LODWORD(v13) = (_DWORD)v56;
    goto LABEL_93;
  }
  if ( !v16 )
    goto LABEL_93;
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v6, 0);
  v50 = 1;
  FsRtlAcquireHeaderMutex(v6 + 104, v6 + 144);
  v17 = *(_QWORD *)(v6 + 32);
  if ( v15 >= v17 )
  {
    FsRtlReleaseHeaderMutex(v6 + 104, v6 + 144);
    goto LABEL_93;
  }
  v18 = v17 - v15;
  v77 = v16;
  if ( v18 < v16 )
  {
    v16 = v18;
    v70 = v18;
    v68 = v18;
    v77 = v18;
  }
  FsRtlReleaseHeaderMutex(v6 + 104, v6 + 144);
  if ( *(__int16 *)(v6 + 444) >= 0 || (*(_DWORD *)(v6 + 184) & 8) != 0 )
  {
    if ( v80 >= 0x10 )
    {
      LODWORD(v13) = (_DWORD)v12;
      v56 = v12;
      *v12 = v15;
      v12[1] = v16;
      *(_QWORD *)(v2 + 56) = 16LL;
      goto LABEL_93;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1201697LL);
    v53 = -1073741789;
    goto LABEL_90;
  }
  v67 = -1LL;
  v19 = *(_BYTE *)(v57 + 480);
  v20 = v63;
  v64 = v63 >> v19;
  v21 = -*(_DWORD *)(v57 + 4732);
  v22 = v21 & (v63 >> v19);
  v64 = v22;
  v23 = *(unsigned int *)(v57 + 4728);
  v24 = v77 + v63;
  if ( v77 + v63 >= (__int64)(0x8000000000000000uLL - v23) )
  {
    v55 = v24 >> v19;
    v25 = ((__int64)((*(_DWORD *)(v57 + 472) & (unsigned int)(v63 + v77)) + (_DWORD)v23 - 1) >> v19) + (v24 >> v19);
  }
  else
  {
    v25 = (v77 + v63 + v23 - 1) >> v19;
  }
  v26 = (v21 & v25) - v22;
  v55 = v26;
  v27 = 0x80000000LL >> v19;
  v74 = 0x80000000LL >> v19;
  v75[1] = 0x80000000LL >> v19;
  while ( 2 )
  {
    v69 = v27;
    v28 = v27;
    if ( v27 > v26 )
      v28 = v26;
    v60 = v28;
    v69 = v28;
    v26 -= v28;
    v55 = v26;
    v78 = v22 + v28 - 1;
    NtfsPreloadAllocationInternal(a1, v6, 0, v22, v78, 0LL);
    if ( (*(_BYTE *)(v6 + 4) & 0x20) != 0 && (*(_DWORD *)(v6 + 184) & 0x40000) != 0 )
    {
      v42 = v60;
      v65 = v60;
      v43 = v22;
      v66 = v22;
      v52 = 0;
      while ( 1 )
      {
        LOBYTE(v29) = 1;
        if ( (unsigned __int8)NtfsIsRangeAllocated(v6, v43, (int)v43 + v42, v29, (__int64)&v59) )
        {
          v44 = v52;
        }
        else
        {
          if ( !*(_QWORD *)(v6 + 264) )
            NtfsCreateInternalAttributeStream(a1, v6, 0, 0, 0LL, 0LL);
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 168), 0);
          v72 = v43 << *(_BYTE *)(v57 + 480);
          NtfsFlushCacheOnNewStack(*(_QWORD *)(v6 + 272) + 16LL, &v72, v59 << *(_BYTE *)(v57 + 480), a2 + 48);
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, v6, 0);
          v50 = 1;
          NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
          v44 = 1;
          v52 = 1;
          v43 = v66;
        }
        if ( v65 <= v59 )
          break;
        v42 = v65 - v59;
        v65 -= v59;
        v43 += v59;
        v66 = v43;
      }
      if ( v44 )
        NtfsPreloadAllocationInternal(a1, v6, 0, v22, v78, 0LL);
      v20 = v63;
    }
    v79 = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v6 + 272) + 16LL), 0LL) == 0;
    LODWORD(v31) = v60;
    while ( 1 )
    {
      LOBYTE(v30) = 1;
      IsRangeAllocated = NtfsIsRangeAllocated(v6, v22, (int)v31 + (int)v22, v30, (__int64)&v58);
      v51 = IsRangeAllocated;
      if ( !v79 && (*(_BYTE *)(v6 + 4) & 0x20) != 0
        || IsRangeAllocated
        || !(unsigned __int8)NtfsCheckForReservedClusters(v6, v22, &v58, v33) )
      {
        v34 = v58;
        v35 = v57;
LABEL_35:
        v36 = v51;
        goto LABEL_36;
      }
      v35 = v57;
      v41 = *(unsigned int *)(v57 + 4732);
      v34 = v58;
      if ( v58 >= v41 )
        goto LABEL_35;
      v36 = 1;
      v34 = (unsigned int)v41;
      v58 = *(unsigned int *)(v57 + 4732);
LABEL_36:
      if ( v36 )
      {
        if ( v67 == v22 )
        {
          v13[1] += v34 << *(_BYTE *)(v35 + 480);
        }
        else
        {
          v37 = v80;
          if ( v80 < 0x10 )
          {
            if ( v13 + 2 == v12 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1201934LL);
              v53 = -1073741789;
            }
            else
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 1201938LL);
              v53 = -2147483643;
            }
            v55 = 0LL;
            v6 = v54;
            v12 = v61;
            v13 = v56;
            v20 = v73;
            v40 = v68;
            goto LABEL_45;
          }
          v80 -= 16;
          v62 = v37 - 16;
          v13 += 2;
          v56 = v13;
          *v13 = v22 << *(_BYTE *)(v35 + 480);
          v13[1] = v34 << *(_BYTE *)(v35 + 480);
        }
        v22 += v34;
        v64 = v22;
        v67 = v22;
      }
      else
      {
        v22 += v34;
        v64 = v22;
      }
      FsRtlAcquireHeaderMutex(v6 + 104, v6 + 144);
      v38 = v6 + 144;
      v39 = v6 + 104;
      if ( v22 << *(_BYTE *)(v57 + 480) >= *(_QWORD *)(v6 + 32) )
        break;
      FsRtlReleaseHeaderMutex(v39, v38);
      v31 = v60 - v58;
      v60 = v31;
      v69 = v31;
      if ( v31 <= 0 )
        goto LABEL_43;
    }
    FsRtlReleaseHeaderMutex(v39, v38);
    v26 = 0LL;
    v55 = 0LL;
LABEL_43:
    v27 = v74;
    if ( v26 )
      continue;
    break;
  }
  v40 = v70;
LABEL_45:
  if ( v13 != v12 - 2 )
  {
    if ( *v12 < v20 )
    {
      v12[1] += *v12 - v20;
      *v12 = v20;
    }
    if ( *v13 + v13[1] > v40 + v20 )
      v13[1] = v20 + v40 - *v13;
  }
  v2 = a2;
LABEL_93:
  *(_QWORD *)(v2 + 56) = (unsigned int)((_DWORD)v13 - (_DWORD)v12 + 16);
LABEL_101:
  v45 = *(_QWORD *)(v6 + 168);
  if ( *(_WORD *)v45 != 1794 )
    v45 = *(_QWORD *)(v45 + 168);
  ExReleaseResourceLite(*(PERESOURCE *)(v45 + 112));
  if ( a1 )
  {
    for ( j = 0; j < 2; ++j )
    {
      if ( *(_QWORD *)(a1 + 8LL * j + 40) == *(_QWORD *)(v6 + 168) )
        *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
    }
  }
  if ( v50 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 168), 0);
  if ( NtfsStatusDebugFlags && v53 )
    NtfsStatusTraceAndDebugInternal(a1, v53, 1202057LL);
  LOBYTE(v46) = v2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, v53, v46, (v53 & 0x80000000) == 0);
  return v53;
}
