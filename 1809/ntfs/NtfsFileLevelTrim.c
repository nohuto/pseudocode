/*
 * XREFs of NtfsFileLevelTrim @ 0x1C0178500
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseRangeInternal @ 0x1C0001CB4 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x1C0001E40 (NtfsAcquireRange.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsLookupAllocation @ 0x1C000D8A8 (NtfsLookupAllocation.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000F5BC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C002EF40 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquirePagingShared @ 0x1C00AE998 (NtfsAcquirePagingShared.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C010734C (NtfsGetPurgeKernelEAState.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C0179954 (NtfsSendTrimRequestToStorage.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsFileLevelTrim(__int64 a1, _IRP *a2)
{
  __int64 v3; // r12
  char v4; // bl
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // r13
  int v8; // ecx
  unsigned int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // r14
  unsigned int v13; // r8d
  ULONG v14; // eax
  unsigned __int64 v15; // rcx
  PVOID v16; // rdi
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // r12
  __int64 v22; // r13
  unsigned __int64 v23; // r9
  __int64 v24; // rcx
  __int64 v25; // rax
  int v26; // eax
  __int64 v27; // rcx
  char v28; // al
  int v29; // eax
  __int64 v30; // r8
  __int64 v31; // r13
  PVOID v32; // r12
  NTSTATUS v33; // eax
  _QWORD *v34; // rbx
  __int64 v35; // rax
  ULONG *v36; // rbx
  __int64 v37; // rax
  unsigned __int64 QuadPart; // r8
  LARGE_INTEGER v39; // rdx
  int v40; // ebx
  unsigned __int64 v41; // r10
  PEPROCESS RequestorProcess; // rax
  LARGE_INTEGER v43; // rbx
  ULONG LowPart; // r14d
  __int64 v45; // r14
  __int64 v46; // r8
  _DWORD *v47; // rbx
  LARGE_INTEGER v48; // rax
  char v49; // al
  char v50; // cl
  LONGLONG v51; // r14
  LARGE_INTEGER v52; // rbx
  __int64 v53; // r8
  _DWORD *v54; // r14
  char *v55; // r14
  char *v56; // rcx
  __int64 v57; // rax
  LONGLONG v58; // rax
  LARGE_INTEGER v59; // r8
  int *v60; // rbx
  PVOID v61; // rbx
  int v62; // ebx
  int v63; // [rsp+40h] [rbp-F8h]
  char v64; // [rsp+50h] [rbp-E8h]
  char v65; // [rsp+50h] [rbp-E8h]
  char v66; // [rsp+51h] [rbp-E7h]
  unsigned int v67; // [rsp+54h] [rbp-E4h] BYREF
  LARGE_INTEGER Length; // [rsp+58h] [rbp-E0h] BYREF
  LARGE_INTEGER StartingByte; // [rsp+60h] [rbp-D8h] BYREF
  PVOID Entry; // [rsp+68h] [rbp-D0h] BYREF
  PVOID v71; // [rsp+70h] [rbp-C8h]
  __int64 v72; // [rsp+78h] [rbp-C0h] BYREF
  int v73; // [rsp+80h] [rbp-B8h]
  int v74; // [rsp+84h] [rbp-B4h]
  __int64 v75; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v76; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v77; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v78; // [rsp+A0h] [rbp-98h] BYREF
  LONGLONG v79[2]; // [rsp+A8h] [rbp-90h] BYREF
  ULONG *v80; // [rsp+B8h] [rbp-80h]
  PVOID FileObject; // [rsp+C0h] [rbp-78h]
  LARGE_INTEGER FileOffset; // [rsp+C8h] [rbp-70h] BYREF
  char *v83; // [rsp+D0h] [rbp-68h]
  LONGLONG v84; // [rsp+D8h] [rbp-60h]
  LARGE_INTEGER v85; // [rsp+E0h] [rbp-58h]
  LONGLONG v86; // [rsp+E8h] [rbp-50h] BYREF
  unsigned __int64 v87; // [rsp+F0h] [rbp-48h]
  LONGLONG v88; // [rsp+F8h] [rbp-40h]
  PVOID Context; // [rsp+140h] [rbp+8h]
  unsigned int v91; // [rsp+158h] [rbp+20h]
  int v92; // [rsp+158h] [rbp+20h]

  Context = (PVOID)a1;
  v3 = *((_QWORD *)a2 + 23);
  FileObject = *(PVOID *)(v3 + 48);
  Entry = 0LL;
  v71 = 0LL;
  v73 = 0;
  v4 = v64 & 0xFC;
  v65 = v64 & 0xFC;
  if ( (unsigned int)NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v72, &v75, (__int64)&v78, (__int64)&v77, 0) != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1217857LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v6 = 1217858LL;
LABEL_250:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v6);
    return 3221225485LL;
  }
  v7 = v72;
  v8 = *(_DWORD *)(v72 + 4);
  if ( (v8 & 0xA000021) != 1 )
  {
    if ( (v8 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225865LL, 1217879LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741431, v5, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1217880LL);
      return 3221225865LL;
    }
    if ( (v8 & 0x8000000) != 0 || (v8 & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226094LL, 1217891LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741202, v5, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1217892LL);
      return 3221226094LL;
    }
    if ( (v8 & 0x2000000) != 0 )
    {
      v10 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225634LL, 1217901LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741662, v5, 0);
      if ( !NtfsStatusDebugFlags )
        return v10;
      v11 = 1217902LL;
      goto LABEL_20;
    }
  }
  v12 = v78;
  if ( (*(_DWORD *)(v78 + 496) & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225480LL, 1217908LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741816, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1217909LL);
    return 3221225480LL;
  }
  if ( v77 && (*(_DWORD *)(v77 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1217920LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v6 = 1217921LL;
    goto LABEL_250;
  }
  if ( (*(_WORD *)(v78 + 444) & 0x40FF) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1217930LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v6 = 1217931LL;
    goto LABEL_250;
  }
  v13 = *(_DWORD *)(v3 + 16);
  if ( v13 < 0x18 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1217940LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v6 = 1217941LL;
    goto LABEL_250;
  }
  v80 = (ULONG *)*((_QWORD *)a2 + 3);
  v14 = v80[1];
  if ( !v14
    || (v15 = 16LL * (v14 - 1), v5 = 0xFFFFFFFFLL, v15 > 0xFFFFFFFF)
    || (int)v15 + 24 < (unsigned int)v15
    || v13 < (int)v15 + 24 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1217960LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v6 = 1217961LL;
    goto LABEL_250;
  }
  if ( (unsigned int)(*(_DWORD *)(v3 + 8) - 1) <= 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1217972LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v6 = 1217973LL;
    goto LABEL_250;
  }
  if ( *(_BYTE *)(v72 + 5481) )
  {
    if ( (*(_DWORD *)(v72 + 24) & 0x40000) != 0 )
    {
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, a2, 0, v5, 1);
      return 0LL;
    }
    v10 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225659LL, 1217994LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741637, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1217995LL;
LABEL_20:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    return v10;
  }
  v16 = ExAllocateFromNPagedLookasideList(&NtfsFileLevelTrimContextLookasideList);
  v79[1] = (LONGLONG)v16;
  if ( !v16 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225626LL, 1218007LL);
    LOBYTE(v17) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741670, v17, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 1218008LL);
    return 3221225626LL;
  }
  *(_WORD *)v16 = 1862;
  *((_QWORD *)v16 + 1) = v7;
  *((_QWORD *)v16 + 2) = a2;
  *((_QWORD *)v16 + 6) = 1LL;
  *((_DWORD *)v16 + 14) = 0;
  *((_QWORD *)v16 + 3) = 0LL;
  *((_QWORD *)v16 + 4) = 0LL;
  if ( *(_DWORD *)(v3 + 8) )
    v18 = *((_QWORD *)a2 + 3);
  else
    v18 = 0LL;
  *((_QWORD *)v16 + 5) = v18;
  v83 = 0LL;
  v67 = 0;
  v76 = 0LL;
  if ( **((_QWORD **)FileObject + 5)
    || (*(_DWORD *)(v12 + 184) & 0x10) != 0
    && ((v19 = *(_QWORD *)(v12 + 168), (v20 = *(_QWORD *)(v19 + 320)) == 0) || !*(_QWORD *)(v20 + 24))
    && (*(_DWORD *)(v19 + 4) & 0x20020100) == 0x20000000 )
  {
    v21 = a1;
    v22 = v75;
    if ( !(unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v75, *(_BYTE *)(a1 + 8) & 1) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 1218084LL);
      NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1218084LL);
    }
  }
  else
  {
    v21 = a1;
    v22 = v75;
    if ( !NtfsAcquirePagingShared(a1, v75, *(_BYTE *)(a1 + 8) & 1, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 1218091LL);
      NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1218091LL);
    }
    if ( (*(_DWORD *)(v12 + 184) & 0x10) == 0
      || (v24 = *(_QWORD *)(v12 + 168), (v25 = *(_QWORD *)(v24 + 320)) != 0) && *(_QWORD *)(v25 + 24)
      || (v26 = *(_DWORD *)(v24 + 4), (v26 & 0x20100) != 0)
      || (v26 & 0x20000000) == 0 && ((v26 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v24)) )
    {
      if ( *(_DWORD *)(v12 + 432) || (v28 = 0, (*(_WORD *)(v12 + 444) & 0x80FF) == 0x8000) )
        v28 = 2;
      v65 = v28 | v4 & 0xFD;
    }
    else
    {
      v27 = v22;
      if ( *(_WORD *)v22 != 1794 )
        v27 = *(_QWORD *)(v22 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v27 + 112));
      if ( !(unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v22, *(_BYTE *)(a1 + 8) & 1) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 1218100LL);
        NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1218100LL);
      }
    }
  }
  *((_QWORD *)v16 + 3) = *(_QWORD *)(v22 + 112);
  *((_QWORD *)v16 + 4) = KeGetCurrentThread();
  if ( (v65 & 2) != 0 && (*(_BYTE *)(v21 + 8) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 1218132LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1218132LL);
  }
  v29 = *(_DWORD *)(v12 + 496);
  if ( (v29 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1218142LL);
    *((_DWORD *)v16 + 14) = -1073741431;
    goto LABEL_227;
  }
  if ( (v29 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1218153LL);
    *((_DWORD *)v16 + 14) = -1073741533;
    goto LABEL_227;
  }
  if ( (v29 & 0x10000) != 0 )
  {
    v91 = -1073741202;
    goto LABEL_112;
  }
  if ( (v29 & 0x1000000) != 0 )
  {
    v91 = -1073741816;
LABEL_112:
    if ( NtfsStatusDebugFlags )
    {
      v30 = 1218164LL;
      goto LABEL_114;
    }
    goto LABEL_115;
  }
  if ( (*(_WORD *)(v12 + 444) & 0x40FF) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1218178LL);
    *((_DWORD *)v16 + 14) = -1073741811;
    goto LABEL_227;
  }
  v31 = v78;
  v32 = Context;
  v33 = FsRtlCheckOplockEx(
          (POPLOCK)(v78 + 88),
          a2,
          0,
          Context,
          NtfsOplockComplete,
          (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
  v91 = v33;
  if ( v33 < 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v30 = 1218201LL;
      goto LABEL_114;
    }
    goto LABEL_115;
  }
  if ( v33 == 259 )
  {
    *((_QWORD *)v16 + 2) = 0LL;
    Context = 0LL;
    goto LABEL_227;
  }
  if ( (*(_DWORD *)(v31 + 184) & 8) == 0 )
  {
    if ( (v65 & 2) != 0 )
    {
      v71 = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
      if ( !v71 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 1218250LL);
        *((_DWORD *)v16 + 14) = -1073741670;
        goto LABEL_227;
      }
      v34 = v71;
      *(_WORD *)v71 = 1863;
      v34[1] = v16;
      *((_DWORD *)v34 + 4) = 0;
    }
    NtfsPostUsnChangeWithOverrideOption((__int64)Context, v31, 1u, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)Context);
    *((_QWORD *)v16 + 4) |= 3uLL;
    v65 |= 1u;
    v35 = 0LL;
    v74 = 0;
    LODWORD(v77) = v73;
    while ( 1 )
    {
      v36 = v80;
      if ( (unsigned int)v35 >= v80[1] )
        goto LABEL_222;
      v37 = 2 * v35;
      QuadPart = *(_QWORD *)&v80[2 * v37 + 2];
      StartingByte.QuadPart = QuadPart;
      v39 = *(LARGE_INTEGER *)&v80[2 * v37 + 4];
      Length = v39;
      v23 = QuadPart & 0xFFF;
      if ( (QuadPart & 0xFFF) != 0 )
      {
        if ( 4096 - v23 + QuadPart < QuadPart )
        {
          StartingByte.QuadPart = -1LL;
          v40 = -1073741675;
          QuadPart = -1LL;
        }
        else
        {
          StartingByte.QuadPart = 4096 - v23 + QuadPart;
          v40 = 0;
          QuadPart = StartingByte.QuadPart;
        }
        if ( v40 < 0 )
        {
          if ( *((int *)v16 + 14) >= 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v40, 1218334LL);
            *((_DWORD *)v16 + 14) = v40;
          }
          break;
        }
        v36 = v80;
        if ( v39.QuadPart < 4096 - v23 )
        {
          Length.QuadPart = 0LL;
          v39.QuadPart = 0LL;
        }
        else
        {
          v39.QuadPart = v23 + v39.QuadPart - 4096;
          Length = v39;
        }
      }
      v23 = *(_QWORD *)(v31 + 24);
      if ( QuadPart < v23 )
      {
        v41 = -1LL;
        if ( QuadPart + v39.QuadPart >= QuadPart )
          v41 = QuadPart + v39.QuadPart;
        v91 = QuadPart + v39.QuadPart < QuadPart ? 0xC0000095 : 0;
        if ( QuadPart + v39.QuadPart < QuadPart )
        {
          if ( *((int *)v16 + 14) < 0 )
            break;
          if ( NtfsStatusDebugFlags )
          {
            v30 = 1218374LL;
LABEL_114:
            NtfsStatusTraceAndDebugInternal(0LL, v91, v30);
          }
LABEL_115:
          *((_DWORD *)v16 + 14) = v91;
          break;
        }
        if ( v41 > v23 )
        {
          v39.QuadPart = v23 - QuadPart;
          Length.QuadPart = v23 - QuadPart;
        }
        Length.QuadPart = v39.QuadPart & 0xFFFFFFFFFFFFF000uLL;
        if ( (v39.QuadPart & 0xFFFFFFFFFFFFF000uLL) != 0 )
        {
          if ( !*(_QWORD *)(v31 + 552)
            || (RequestorProcess = IoGetRequestorProcess(a2),
                FsRtlFastCheckLockForWrite(
                  *(PFILE_LOCK *)(v31 + 552),
                  &StartingByte,
                  &Length,
                  *v36,
                  FileObject,
                  RequestorProcess)) )
          {
            NtfsPostUsnChangeWithOverrideOption(
              (__int64)Context,
              v31,
              1u,
              0,
              StartingByte.QuadPart,
              Length.QuadPart,
              0LL);
            if ( **((_QWORD **)FileObject + 5) )
            {
              FileOffset = StartingByte;
              v43 = Length;
              v85 = Length;
              while ( v43.QuadPart )
              {
                LowPart = v43.LowPart;
                if ( v43.QuadPart > 0xFFFFF000uLL )
                  LowPart = -4096;
                if ( !CcPurgeCacheSection(
                        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v31 + 272) + 16LL),
                        &FileOffset,
                        LowPart,
                        2u) )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 3221226549LL, 1218483LL);
                  if ( *((int *)v16 + 14) >= 0 )
                    *((_DWORD *)v16 + 14) = -1073740747;
                  goto LABEL_227;
                }
                FileOffset.QuadPart += LowPart;
                v43.QuadPart -= LowPart;
                v85 = v43;
              }
            }
            v45 = v72;
            NtfsPreloadAllocationInternal(
              (__int64)Context,
              v31,
              0,
              StartingByte.QuadPart >> *(_BYTE *)(v72 + 480),
              (StartingByte.QuadPart + Length.QuadPart + *(unsigned int *)(v72 + 472)) >> *(_BYTE *)(v72 + 480),
              0LL);
            if ( (v65 & 2) != 0 )
            {
              if ( Entry )
              {
                v45 = v72;
                if ( (unsigned int)(1024 - *((_DWORD *)Entry + 5)) < 16
                                                                   * (v67
                                                                    + 1
                                                                    + 2
                                                                    * (unsigned __int64)(unsigned int)(*((_DWORD *)v71 + 4) + 1))
                                                                   + 40 )
                {
                  LOBYTE(v63) = 0;
                  v92 = NtfsSendTrimRequestToStorage(Context, v72, v31, &Entry, &v76, &v67, v16, v71, v63);
                  if ( v92 < 0 )
                  {
                    if ( NtfsStatusDebugFlags )
                    {
                      v46 = 1218558LL;
                      goto LABEL_226;
                    }
                    break;
                  }
                }
              }
              else
              {
                v45 = v72;
              }
              v47 = v71;
              NtfsAcquireRange(
                (__int64)Context,
                v31,
                StartingByte.QuadPart,
                Length.QuadPart,
                v77 | 0x14,
                (__int64)v71 + 32 * *((unsigned int *)v71 + 4) + 24);
              LODWORD(v77) = 32;
              v73 = 32;
              ++v47[4];
            }
            v23 = 0LL;
            v66 = 0;
            v48 = Length;
            while ( 1 )
            {
              while ( 1 )
              {
                if ( !v48.QuadPart )
                  goto LABEL_217;
                v79[0] = 0LL;
                v49 = NtfsLookupAllocation(
                        (__int64)Context,
                        v31,
                        StartingByte.QuadPart >> *(_BYTE *)(v45 + 480),
                        &v86,
                        v79);
                v50 = *(_BYTE *)(v45 + 480);
                v23 = 0LL;
                if ( v49 )
                  break;
                v58 = v79[0];
                v59.QuadPart = v79[0] << v50;
                if ( *(__int16 *)(v31 + 444) >= 0 )
                {
                  v62 = v75 + 8;
                  NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)Context, 2, 1218783, 0, v75 + 8, v75, 0);
                  NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0x10E001298DFLL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225730LL, 1218783LL);
                  NtfsRaiseStatusInternal((__int64)Context, -1073741566, v62, v75, 1218783LL);
                }
                if ( !v79[0] )
                  v58 = 1LL;
                v79[0] = v58;
                if ( v59.QuadPart >= (unsigned __int64)Length.QuadPart )
                {
                  StartingByte.QuadPart += Length.QuadPart;
                  Length.QuadPart = 0LL;
LABEL_217:
                  if ( v66 )
                  {
                    ++*((_DWORD *)v16 + 13);
                  }
                  else if ( (v65 & 2) != 0 )
                  {
                    v60 = (int *)v71;
                    --*((_DWORD *)v71 + 4);
                    NtfsReleaseRangeInternal(&v60[8 * v60[4] + 6]);
                  }
                  goto LABEL_221;
                }
                v48.QuadPart = Length.QuadPart - v59.QuadPart;
                Length.QuadPart -= v59.QuadPart;
                StartingByte.QuadPart += v59.QuadPart;
              }
              v51 = v86 << v50;
              v84 = v86 << v50;
              v52.QuadPart = v79[0] << v50;
              v88 = v79[0] << v50;
              v87 = StartingByte.QuadPart % (unsigned __int64)*(unsigned int *)(v72 + 348);
              if ( !Entry )
                goto LABEL_195;
              if ( (v65 & 2) != 0 )
                v53 = 32LL * *((unsigned int *)v71 + 4) + 40;
              else
                v53 = 16LL;
              if ( (unsigned int)(1024 - *((_DWORD *)Entry + 5)) < v53 + 16 * (unsigned __int64)(v67 + 1) )
              {
                LOBYTE(v63) = 1;
                v92 = NtfsSendTrimRequestToStorage(Context, v72, v31, &Entry, &v76, &v67, v16, v71, v63);
                v23 = 0LL;
                if ( v92 < 0 )
                {
                  if ( !NtfsStatusDebugFlags )
                    goto LABEL_227;
                  v46 = 1218657LL;
LABEL_226:
                  NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v92, v46);
                  goto LABEL_227;
                }
              }
              if ( Entry )
              {
                v56 = v83;
              }
              else
              {
LABEL_195:
                Entry = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
                if ( !Entry )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 1218677LL);
                  *((_DWORD *)v16 + 14) = -1073741670;
                  goto LABEL_227;
                }
                v54 = Entry;
                memset(Entry, 0, 0x400uLL);
                *v54 = 28;
                v54[1] = 1;
                if ( (*(_DWORD *)(v75 + 4) & 4) != 0 )
                  v54[2] |= 0x40000000u;
                v55 = (char *)Entry;
                *((_DWORD *)Entry + 5) = 32;
                v56 = v55 + 32;
                v83 = v55 + 32;
                v51 = v84;
                v23 = 0LL;
              }
              if ( v87 )
              {
                v51 += v87;
                v84 = v51;
                v52.QuadPart -= v87;
                v88 = v52.QuadPart;
              }
              if ( v52.QuadPart >= (unsigned __int64)Length.QuadPart )
              {
                v52 = Length;
                v48.QuadPart = 0LL;
              }
              else
              {
                v48.QuadPart = Length.QuadPart - v52.QuadPart;
              }
              Length = v48;
              StartingByte.QuadPart += v52.QuadPart;
              if ( v52.QuadPart )
              {
                v57 = 2LL * v67;
                *(_QWORD *)&v56[8 * v57] = v51;
                *(LARGE_INTEGER *)&v56[8 * v57 + 8] = v52;
                v76 += v52.QuadPart;
                ++v67;
                v66 = 1;
                v48 = Length;
              }
              v45 = v72;
            }
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1218425LL);
          if ( *((int *)v16 + 14) >= 0 )
            *((_DWORD *)v16 + 14) = -1073741740;
          v32 = Context;
          v31 = v78;
LABEL_222:
          if ( v67 )
          {
            LOBYTE(v63) = 0;
            v92 = NtfsSendTrimRequestToStorage(v32, v72, v31, &Entry, &v76, &v67, v16, v71, v63);
            if ( v92 < 0 )
            {
              if ( NtfsStatusDebugFlags )
              {
                v46 = 1218873LL;
                goto LABEL_226;
              }
            }
          }
          break;
        }
      }
LABEL_221:
      v35 = (unsigned int)++v74;
    }
  }
LABEL_227:
  if ( Entry )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
  if ( *((_QWORD *)v16 + 2) )
    *(_BYTE *)(*((_QWORD *)a2 + 23) + 3LL) |= 1u;
  if ( (v65 & 1) != 0 )
    ExSetResourceOwnerPointerEx(*((PERESOURCE *)v16 + 3), *((PVOID *)v16 + 4), 1u);
  v61 = v71;
  if ( v71 )
    v16 = v71;
  NtfsAsyncFileLevelTrimCompletionRoutine(0LL, 0LL, (__int64)v16, v23);
  if ( v61 )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v61);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 259LL, 1218955LL);
  if ( Context )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 259LL, 1218966LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, 259, 0LL, 1);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 259LL, 1218969LL);
  return 259LL;
}
