/*
 * XREFs of NtfsQueryAllocatedRanges @ 0x1C014B6C0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C000D408 (NtfsMapUserBuffer.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0010948 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004A410 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsFlushCacheOnNewStack @ 0x1C00B150C (NtfsFlushCacheOnNewStack.c)
 *     NtfsCheckForReservedClusters @ 0x1C00B1574 (NtfsCheckForReservedClusters.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F055C (NtfsPreloadAllocationInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011FB90 (NtfsCreateInternalAttributeStream.c)
 *     NtfsIsRangeAllocated @ 0x1C014C0DC (NtfsIsRangeAllocated.c)
 */

__int64 __fastcall NtfsQueryAllocatedRanges(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  __int64 v4; // rbx
  __int64 v5; // rdi
  unsigned int i; // eax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rdx
  SIZE_T v10; // r12
  _QWORD *v11; // r13
  _QWORD *v12; // rsi
  __int64 *v13; // rbx
  __int64 v14; // r12
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rax
  char v18; // cl
  __int64 v19; // r10
  LONGLONG v20; // r15
  __int64 v21; // r9
  __int64 v22; // r12
  __int64 v23; // r12
  __int64 v24; // r12
  __int64 v25; // rax
  __int64 v26; // rbx
  int v27; // r9d
  int v28; // r9d
  char IsRangeAllocated; // al
  __int64 v30; // rdx
  char v31; // al
  unsigned int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // rcx
  int v38; // eax
  LONGLONG v39; // rbx
  char v40; // cl
  __int64 v41; // rcx
  unsigned int j; // ecx
  __int64 v44; // r8
  char v45; // [rsp+41h] [rbp-F7h]
  char v46; // [rsp+42h] [rbp-F6h]
  char v47; // [rsp+43h] [rbp-F5h]
  unsigned int v48; // [rsp+44h] [rbp-F4h]
  __int64 v49; // [rsp+48h] [rbp-F0h] BYREF
  __int64 v50; // [rsp+50h] [rbp-E8h]
  _QWORD *v51; // [rsp+58h] [rbp-E0h]
  __int64 v52; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v53; // [rsp+68h] [rbp-D0h]
  __int64 v54; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v55; // [rsp+78h] [rbp-C0h] BYREF
  _QWORD *v56; // [rsp+80h] [rbp-B8h]
  unsigned int v57; // [rsp+88h] [rbp-B0h]
  __int64 v58; // [rsp+90h] [rbp-A8h]
  __int64 v59; // [rsp+98h] [rbp-A0h]
  __int64 v60; // [rsp+A0h] [rbp-98h]
  LONGLONG v61; // [rsp+A8h] [rbp-90h]
  __int64 v62; // [rsp+B0h] [rbp-88h]
  __int64 v63; // [rsp+B8h] [rbp-80h]
  __int64 v64; // [rsp+C0h] [rbp-78h]
  __int64 v65; // [rsp+C8h] [rbp-70h]
  __int64 v66; // [rsp+D0h] [rbp-68h] BYREF
  LONGLONG v67; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v68; // [rsp+E0h] [rbp-58h]
  __int64 v69; // [rsp+E8h] [rbp-50h]
  _QWORD v70[9]; // [rsp+F0h] [rbp-48h] BYREF
  __int64 v72; // [rsp+150h] [rbp+18h]
  LONGLONG v73; // [rsp+150h] [rbp+18h]
  bool v74; // [rsp+150h] [rbp+18h]
  unsigned int v75; // [rsp+158h] [rbp+20h]

  v2 = a2;
  v4 = *(_QWORD *)(a2 + 184);
  v45 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v52, v70, (__int64)&v49, (__int64)&v66, 0) != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1191920LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v44 = 1191921LL;
    goto LABEL_117;
  }
  if ( v66 && (*(_DWORD *)(v66 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1191933LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v44 = 1191934LL;
LABEL_117:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v44);
    return 3221225485LL;
  }
  v5 = v49;
  NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v49 + 168), 1u);
  for ( i = 0; i < 2; ++i )
  {
    v7 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v7 || v7 == *(_QWORD *)(v5 + 168) )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(v5 + 168);
      break;
    }
  }
  v8 = *(_DWORD *)(v5 + 496);
  if ( (v8 & 0x10000) != 0 )
    v9 = 3221226094LL;
  else
    v9 = (v8 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v48 = v9;
  if ( (int)v9 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v9, 1191959LL);
    goto LABEL_98;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x10u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1191970LL);
    v48 = -1073741811;
LABEL_98:
    v5 = v49;
    goto LABEL_101;
  }
  v10 = *(unsigned int *)(v4 + 8);
  v75 = *(_DWORD *)(v4 + 8);
  v57 = v75;
  v11 = NtfsMapUserBuffer(v2, 16);
  v56 = v11;
  v12 = v11 - 2;
  v51 = v11 - 2;
  if ( *(_BYTE *)(v2 + 64) )
  {
    ProbeForRead(*(volatile void **)(v4 + 32), *(unsigned int *)(v4 + 16), 4u);
    ProbeForWrite(v11, v10, 4u);
    v13 = *(__int64 **)(v4 + 32);
  }
  else
  {
    v13 = *(__int64 **)(v4 + 32);
    if ( v13 != (__int64 *)(((unsigned __int64)v13 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
      || v11 != (_QWORD *)(((unsigned __int64)v11 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 1192008LL);
      v48 = -1073741592;
      goto LABEL_90;
    }
  }
  v14 = *v13;
  v59 = v14;
  v68 = v14;
  v15 = v13[1];
  v65 = v15;
  v63 = v15;
  if ( v15 < 0 || v14 < 0 || v15 > 0x7FFFFFFFFFFFFFFFLL - v14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1192031LL);
    v48 = -1073741811;
LABEL_90:
    v5 = v49;
    LODWORD(v11) = (_DWORD)v56;
    LODWORD(v12) = (_DWORD)v51;
    goto LABEL_93;
  }
  if ( !v15 )
    goto LABEL_93;
  NtfsAcquireExclusiveScbEx(a1, v5, 0);
  v45 = 1;
  FsRtlAcquireHeaderMutex(v5 + 104, v5 + 144);
  v16 = *(_QWORD *)(v5 + 32);
  if ( v14 >= v16 )
  {
    FsRtlReleaseHeaderMutex(v5 + 104, v5 + 144);
    goto LABEL_93;
  }
  v17 = v16 - v14;
  v72 = v15;
  if ( v17 < v15 )
  {
    v15 = v17;
    v65 = v17;
    v63 = v17;
    v72 = v17;
  }
  FsRtlReleaseHeaderMutex(v5 + 104, v5 + 144);
  if ( *(__int16 *)(v5 + 444) >= 0 || (*(_DWORD *)(v5 + 184) & 8) != 0 )
  {
    if ( v75 >= 0x10 )
    {
      LODWORD(v12) = (_DWORD)v11;
      v51 = v11;
      *v11 = v14;
      v11[1] = v15;
      *(_QWORD *)(v2 + 56) = 16LL;
      goto LABEL_93;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1192077LL);
    v48 = -1073741789;
    goto LABEL_90;
  }
  v62 = -1LL;
  v18 = *(_BYTE *)(v52 + 488);
  v58 = v14 >> v18;
  v19 = -*(_DWORD *)(v52 + 4748);
  v20 = v19 & (v14 >> v18);
  v58 = v20;
  v21 = *(unsigned int *)(v52 + 4744);
  v22 = v72 + v14;
  if ( v22 >= (__int64)(0x8000000000000000uLL - v21) )
  {
    v50 = v22 >> v18;
    v23 = ((__int64)((*(_DWORD *)(v52 + 480) & (unsigned int)(v15 + v59)) + (_DWORD)v21 - 1) >> v18) + (v22 >> v18);
  }
  else
  {
    v23 = (v72 + v59 + v21 - 1) >> v18;
  }
  v24 = (v19 & v23) - v20;
  v50 = v24;
  v25 = 0x80000000LL >> v18;
  v69 = 0x80000000LL >> v18;
  v70[1] = 0x80000000LL >> v18;
  while ( 2 )
  {
    v64 = v25;
    v26 = v25;
    if ( v25 > v24 )
      v26 = v24;
    v53 = v26;
    v64 = v26;
    v24 -= v26;
    v50 = v24;
    v73 = v26 + v20 - 1;
    NtfsPreloadAllocationInternal(a1, v5, 0, v20, v73, 0LL);
    if ( (*(_BYTE *)(v5 + 4) & 0x20) != 0 && (*(_DWORD *)(v5 + 184) & 0x40000) != 0 )
    {
      v38 = v26;
      v60 = v26;
      v39 = v20;
      v61 = v20;
      v47 = 0;
      while ( 1 )
      {
        LOBYTE(v27) = 1;
        if ( (unsigned __int8)NtfsIsRangeAllocated(v5, v39, (int)v39 + v38, v27, (__int64)&v54) )
        {
          v40 = v47;
        }
        else
        {
          if ( !*(_QWORD *)(v5 + 264) )
            NtfsCreateInternalAttributeStream(a1, v5, 0, 0, 0LL, 0LL);
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 168), 0);
          v67 = v39 << *(_BYTE *)(v52 + 488);
          NtfsFlushCacheOnNewStack(
            *(_QWORD *)(v5 + 272) + 16LL,
            (__int64)&v67,
            v54 << *(_BYTE *)(v52 + 488),
            (unsigned int *)(a2 + 48));
          NtfsAcquireExclusiveScbEx(a1, v5, 0);
          v45 = 1;
          NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
          v40 = 1;
          v47 = 1;
          v39 = v61;
        }
        if ( v60 <= v54 )
          break;
        v38 = v60 - v54;
        v60 -= v54;
        v39 += v54;
        v61 = v39;
      }
      if ( v40 )
        NtfsPreloadAllocationInternal(a1, v5, 0, v20, v73, 0LL);
      LODWORD(v26) = v53;
    }
    v74 = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v5 + 272) + 16LL), 0LL) == 0;
    while ( 1 )
    {
      LOBYTE(v28) = 1;
      IsRangeAllocated = NtfsIsRangeAllocated(v5, v20, (int)v26 + (int)v20, v28, (__int64)&v55);
      v46 = IsRangeAllocated;
      if ( !v74 && (*(_BYTE *)(v5 + 4) & 0x20) != 0 || IsRangeAllocated || !NtfsCheckForReservedClusters(v5, v20, &v55) )
      {
        v26 = v55;
        v30 = v52;
LABEL_35:
        v31 = v46;
        goto LABEL_36;
      }
      v30 = v52;
      v37 = *(unsigned int *)(v52 + 4748);
      v26 = v55;
      if ( v55 >= v37 )
        goto LABEL_35;
      v31 = 1;
      v26 = (unsigned int)v37;
      v55 = *(unsigned int *)(v52 + 4748);
LABEL_36:
      if ( v31 )
      {
        if ( v62 == v20 )
        {
          v12[1] += v26 << *(_BYTE *)(v30 + 488);
        }
        else
        {
          v32 = v75;
          if ( v75 < 0x10 )
          {
            if ( v12 + 2 == v11 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1192314LL);
              v48 = -1073741789;
            }
            else
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 1192318LL);
              v48 = -2147483643;
            }
            v50 = 0LL;
            v5 = v49;
            v11 = v56;
            v12 = v51;
            v36 = v68;
            v35 = v63;
            goto LABEL_45;
          }
          v75 -= 16;
          v57 = v32 - 16;
          v12 += 2;
          v51 = v12;
          *v12 = v20 << *(_BYTE *)(v30 + 488);
          v12[1] = v26 << *(_BYTE *)(v30 + 488);
        }
        v20 += v26;
        v58 = v20;
        v62 = v20;
      }
      else
      {
        v20 += v26;
        v58 = v20;
      }
      FsRtlAcquireHeaderMutex(v5 + 104, v5 + 144);
      v33 = v5 + 144;
      v34 = v5 + 104;
      if ( v20 << *(_BYTE *)(v52 + 488) >= *(_QWORD *)(v5 + 32) )
        break;
      FsRtlReleaseHeaderMutex(v34, v33);
      v53 -= v26;
      LODWORD(v26) = v53;
      v64 = v53;
      if ( v53 <= 0 )
        goto LABEL_43;
    }
    FsRtlReleaseHeaderMutex(v34, v33);
    v24 = 0LL;
    v50 = 0LL;
LABEL_43:
    v25 = v69;
    if ( v24 )
      continue;
    break;
  }
  v35 = v65;
  v36 = v59;
LABEL_45:
  if ( v12 != v11 - 2 )
  {
    if ( *v11 < v36 )
    {
      v11[1] += *v11 - v36;
      *v11 = v36;
    }
    if ( *v12 + v12[1] > v35 + v36 )
      v12[1] = v36 + v35 - *v12;
  }
  v2 = a2;
LABEL_93:
  *(_QWORD *)(v2 + 56) = (unsigned int)((_DWORD)v12 - (_DWORD)v11 + 16);
LABEL_101:
  v41 = *(_QWORD *)(v5 + 168);
  if ( *(_WORD *)v41 != 1794 )
    v41 = *(_QWORD *)(v41 + 168);
  ExReleaseResourceLite(*(PERESOURCE *)(v41 + 112));
  if ( a1 )
  {
    for ( j = 0; j < 2; ++j )
    {
      if ( *(_QWORD *)(a1 + 8LL * j + 40) == *(_QWORD *)(v5 + 168) )
        *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
    }
  }
  if ( v45 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 168), 0);
  if ( NtfsStatusDebugFlags && v48 )
    NtfsStatusTraceAndDebugInternal(a1, v48, 1192437LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, v48, v2 != 0, (v48 & 0x80000000) == 0);
  return v48;
}
