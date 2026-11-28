/*
 * XREFs of NtfsQueryAllocatedRanges @ 0x1C0118068
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C000B9C4 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsMapUserBuffer @ 0x1C000D77C (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsFlushCacheOnNewStack @ 0x1C003C308 (NtfsFlushCacheOnNewStack.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C0045E6C (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsCheckForReservedClusters @ 0x1C00A55D8 (NtfsCheckForReservedClusters.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 *     NtfsIsRangeAllocated @ 0x1C0118A4C (NtfsIsRangeAllocated.c)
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
  __int64 v33; // rdx
  __int64 v34; // r8
  char v35; // al
  unsigned int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  int v41; // eax
  LONGLONG v42; // rbx
  char v43; // cl
  __int64 v44; // rcx
  __int64 v45; // r9
  unsigned int j; // ecx
  __int64 v48; // r8
  char v49; // [rsp+41h] [rbp-F7h]
  char v50; // [rsp+42h] [rbp-F6h]
  char v51; // [rsp+43h] [rbp-F5h]
  unsigned int v52; // [rsp+44h] [rbp-F4h]
  __int64 v53; // [rsp+48h] [rbp-F0h] BYREF
  __int64 v54; // [rsp+50h] [rbp-E8h]
  _QWORD *v55; // [rsp+58h] [rbp-E0h]
  __int64 v56; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v57; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v58; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v59; // [rsp+78h] [rbp-C0h]
  _QWORD *v60; // [rsp+80h] [rbp-B8h]
  unsigned int v61; // [rsp+88h] [rbp-B0h]
  __int64 v62; // [rsp+90h] [rbp-A8h]
  __int64 v63; // [rsp+98h] [rbp-A0h]
  __int64 v64; // [rsp+A0h] [rbp-98h]
  LONGLONG v65; // [rsp+A8h] [rbp-90h]
  __int64 v66; // [rsp+B0h] [rbp-88h]
  __int64 v67; // [rsp+B8h] [rbp-80h]
  __int64 v68; // [rsp+C0h] [rbp-78h]
  __int64 v69; // [rsp+C8h] [rbp-70h]
  __int64 v70; // [rsp+D0h] [rbp-68h] BYREF
  LONGLONG v71; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v72; // [rsp+E0h] [rbp-58h]
  __int64 v73; // [rsp+E8h] [rbp-50h]
  _QWORD v74[9]; // [rsp+F0h] [rbp-48h] BYREF
  __int64 v76; // [rsp+150h] [rbp+18h]
  __int64 v77; // [rsp+150h] [rbp+18h]
  bool v78; // [rsp+150h] [rbp+18h]
  unsigned int v79; // [rsp+158h] [rbp+20h]

  v2 = a2;
  v4 = *(_QWORD *)(a2 + 184);
  v49 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v56, v74, (__int64)&v53, (__int64)&v70, 0) != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201089LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v48 = 1201090LL;
    goto LABEL_117;
  }
  if ( v70 && (*(_DWORD *)(v70 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201102LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v48 = 1201103LL;
LABEL_117:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v48);
    return 3221225485LL;
  }
  v6 = v53;
  NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v53 + 168), 1u);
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
  v52 = v10;
  if ( (int)v10 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v10, 1201128LL);
    goto LABEL_98;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x10u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1201139LL);
    v52 = -1073741811;
LABEL_98:
    v6 = v53;
    goto LABEL_101;
  }
  v11 = *(unsigned int *)(v4 + 8);
  v79 = *(_DWORD *)(v4 + 8);
  v61 = v79;
  v12 = NtfsMapUserBuffer(v2, 16);
  v60 = v12;
  v13 = v12 - 2;
  v55 = v12 - 2;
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
        NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 1201177LL);
      v52 = -1073741592;
      goto LABEL_90;
    }
  }
  v15 = *v14;
  v62 = v15;
  v72 = v15;
  v16 = v14[1];
  v69 = v16;
  v67 = v16;
  if ( v16 < 0 || v15 < 0 || v16 > 0x7FFFFFFFFFFFFFFFLL - v15 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1201200LL);
    v52 = -1073741811;
LABEL_90:
    v6 = v53;
    LODWORD(v12) = (_DWORD)v60;
    LODWORD(v13) = (_DWORD)v55;
    goto LABEL_93;
  }
  if ( !v16 )
    goto LABEL_93;
  NtfsAcquireExclusiveScbEx(a1, v6, 0);
  v49 = 1;
  FsRtlAcquireHeaderMutex(v6 + 104, v6 + 144);
  v17 = *(_QWORD *)(v6 + 32);
  if ( v15 >= v17 )
  {
    FsRtlReleaseHeaderMutex(v6 + 104, v6 + 144);
    goto LABEL_93;
  }
  v18 = v17 - v15;
  v76 = v16;
  if ( v18 < v16 )
  {
    v16 = v18;
    v69 = v18;
    v67 = v18;
    v76 = v18;
  }
  FsRtlReleaseHeaderMutex(v6 + 104, v6 + 144);
  if ( *(__int16 *)(v6 + 444) >= 0 || (*(_DWORD *)(v6 + 184) & 8) != 0 )
  {
    if ( v79 >= 0x10 )
    {
      LODWORD(v13) = (_DWORD)v12;
      v55 = v12;
      *v12 = v15;
      v12[1] = v16;
      *(_QWORD *)(v2 + 56) = 16LL;
      goto LABEL_93;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1201246LL);
    v52 = -1073741789;
    goto LABEL_90;
  }
  v66 = -1LL;
  v19 = *(_BYTE *)(v56 + 480);
  v20 = v62;
  v63 = v62 >> v19;
  v21 = -*(_DWORD *)(v56 + 4732);
  v22 = v21 & (v62 >> v19);
  v63 = v22;
  v23 = *(unsigned int *)(v56 + 4728);
  v24 = v76 + v62;
  if ( v76 + v62 >= (__int64)(0x8000000000000000uLL - v23) )
  {
    v54 = v24 >> v19;
    v25 = ((__int64)((*(_DWORD *)(v56 + 472) & (unsigned int)(v62 + v76)) + (_DWORD)v23 - 1) >> v19) + (v24 >> v19);
  }
  else
  {
    v25 = (v76 + v62 + v23 - 1) >> v19;
  }
  v26 = (v21 & v25) - v22;
  v54 = v26;
  v27 = 0x80000000LL >> v19;
  v73 = 0x80000000LL >> v19;
  v74[1] = 0x80000000LL >> v19;
  while ( 2 )
  {
    v68 = v27;
    v28 = v27;
    if ( v27 > v26 )
      v28 = v26;
    v59 = v28;
    v68 = v28;
    v26 -= v28;
    v54 = v26;
    v77 = v22 + v28 - 1;
    NtfsPreloadAllocation(a1, v6, v22, v77);
    if ( (*(_BYTE *)(v6 + 4) & 0x20) != 0 && (*(_DWORD *)(v6 + 184) & 0x40000) != 0 )
    {
      v41 = v59;
      v64 = v59;
      v42 = v22;
      v65 = v22;
      v51 = 0;
      while ( 1 )
      {
        LOBYTE(v29) = 1;
        if ( (unsigned __int8)NtfsIsRangeAllocated(v6, v42, (int)v42 + v41, v29, (__int64)&v58) )
        {
          v43 = v51;
        }
        else
        {
          if ( !*(_QWORD *)(v6 + 264) )
            NtfsCreateInternalAttributeStream(a1, v6, 0, 0, 0LL, 0LL);
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 168), 0);
          v71 = v42 << *(_BYTE *)(v56 + 480);
          NtfsFlushCacheOnNewStack(
            *(_QWORD *)(v6 + 272) + 16LL,
            (__int64)&v71,
            v58 << *(_BYTE *)(v56 + 480),
            (unsigned int *)(a2 + 48));
          NtfsAcquireExclusiveScbEx(a1, v6, 0);
          v49 = 1;
          NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
          v43 = 1;
          v51 = 1;
          v42 = v65;
        }
        if ( v64 <= v58 )
          break;
        v41 = v64 - v58;
        v64 -= v58;
        v42 += v58;
        v65 = v42;
      }
      if ( v43 )
        NtfsPreloadAllocation(a1, v6, v22, v77);
      v20 = v62;
    }
    v78 = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v6 + 272) + 16LL), 0LL) == 0;
    LODWORD(v31) = v59;
    while ( 1 )
    {
      LOBYTE(v30) = 1;
      IsRangeAllocated = NtfsIsRangeAllocated(v6, v22, (int)v31 + (int)v22, v30, (__int64)&v57);
      v50 = IsRangeAllocated;
      if ( !v78 && (*(_BYTE *)(v6 + 4) & 0x20) != 0 || IsRangeAllocated || !NtfsCheckForReservedClusters(v6, v22, &v57) )
      {
        v33 = v57;
        v34 = v56;
LABEL_35:
        v35 = v50;
        goto LABEL_36;
      }
      v34 = v56;
      v40 = *(unsigned int *)(v56 + 4732);
      v33 = v57;
      if ( v57 >= v40 )
        goto LABEL_35;
      v35 = 1;
      v33 = (unsigned int)v40;
      v57 = *(unsigned int *)(v56 + 4732);
LABEL_36:
      if ( v35 )
      {
        if ( v66 == v22 )
        {
          v13[1] += v33 << *(_BYTE *)(v34 + 480);
        }
        else
        {
          v36 = v79;
          if ( v79 < 0x10 )
          {
            if ( v13 + 2 == v12 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1201483LL);
              v52 = -1073741789;
            }
            else
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 1201487LL);
              v52 = -2147483643;
            }
            v54 = 0LL;
            v6 = v53;
            v12 = v60;
            v13 = v55;
            v20 = v72;
            v39 = v67;
            goto LABEL_47;
          }
          v79 -= 16;
          v61 = v36 - 16;
          v13 += 2;
          v55 = v13;
          *v13 = v22 << *(_BYTE *)(v34 + 480);
          v13[1] = v33 << *(_BYTE *)(v34 + 480);
        }
        v22 += v33;
        v63 = v22;
        v66 = v22;
      }
      else
      {
        v22 += v33;
        v63 = v22;
      }
      FsRtlAcquireHeaderMutex(v6 + 104, v6 + 144);
      v37 = v6 + 144;
      v38 = v6 + 104;
      if ( v22 << *(_BYTE *)(v56 + 480) >= *(_QWORD *)(v6 + 32) )
        break;
      FsRtlReleaseHeaderMutex(v38, v37);
      v31 = v59 - v57;
      v59 = v31;
      v68 = v31;
      v30 = 0;
      if ( v31 <= 0 )
        goto LABEL_45;
    }
    FsRtlReleaseHeaderMutex(v38, v37);
    v26 = 0LL;
    v54 = 0LL;
LABEL_45:
    v27 = v73;
    if ( v26 )
      continue;
    break;
  }
  v39 = v69;
LABEL_47:
  if ( v13 != v12 - 2 )
  {
    if ( *v12 < v20 )
    {
      v12[1] += *v12 - v20;
      *v12 = v20;
    }
    if ( *v13 + v13[1] > v39 + v20 )
      v13[1] = v20 + v39 - *v13;
  }
  v2 = a2;
LABEL_93:
  *(_QWORD *)(v2 + 56) = (unsigned int)((_DWORD)v13 - (_DWORD)v12 + 16);
LABEL_101:
  v44 = *(_QWORD *)(v6 + 168);
  if ( *(_WORD *)v44 != 1794 )
    v44 = *(_QWORD *)(v44 + 168);
  ExReleaseResourceLite(*(PERESOURCE *)(v44 + 104));
  if ( a1 )
  {
    for ( j = 0; j < 2; ++j )
    {
      if ( *(_QWORD *)(a1 + 8LL * j + 40) == *(_QWORD *)(v6 + 168) )
        *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
    }
  }
  if ( v49 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 168), 0);
  if ( NtfsStatusDebugFlags && v52 )
    NtfsStatusTraceAndDebugInternal(a1, v52, 1201606LL);
  LOBYTE(v45) = v2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, v2, v52, v45, (v52 & 0x80000000) == 0);
  return v52;
}
