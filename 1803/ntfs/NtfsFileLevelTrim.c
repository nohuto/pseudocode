/*
 * XREFs of NtfsFileLevelTrim @ 0x1C011E854
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsLookupAllocation @ 0x1C0009CA0 (NtfsLookupAllocation.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D3CC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C00156A4 (NtfsAcquirePagingResourceShared.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseRangeInternal @ 0x1C001C900 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x1C00221DC (NtfsAcquireRange.c)
 *     NtfsPurgeCacheSection @ 0x1C002328C (NtfsPurgeCacheSection.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C0023B60 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00B3B48 (NtfsGetPurgeKernelEAState.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C011F838 (NtfsSendTrimRequestToStorage.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsFileLevelTrim(__int64 a1, _IRP *a2)
{
  __int64 v3; // r12
  char v4; // bl
  __int64 v5; // r9
  __int64 v6; // r13
  int v7; // ecx
  __int64 v8; // r14
  unsigned int v9; // r8d
  ULONG v10; // eax
  unsigned __int64 v11; // rcx
  PVOID v12; // rdi
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r12
  __int64 v18; // r13
  unsigned __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rax
  unsigned __int64 QuadPart; // r8
  LARGE_INTEGER v26; // rdx
  unsigned __int64 v27; // r10
  PVOID v28; // rcx
  __int64 v29; // r14
  LARGE_INTEGER v30; // rax
  char v31; // al
  char v32; // cl
  LONGLONG v33; // r14
  LARGE_INTEGER v34; // rbx
  PVOID v35; // rax
  _DWORD *v36; // r14
  char *v37; // r14
  char *v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rax
  char v41; // al
  int v42; // eax
  __int64 v43; // r13
  PVOID v44; // r12
  NTSTATUS v45; // eax
  ULONG *v46; // rbx
  __int64 v47; // r8
  __int64 v48; // r8
  int v49; // ebx
  __int64 v50; // r8
  _QWORD *v51; // rbx
  PEPROCESS RequestorProcess; // rax
  LARGE_INTEGER v53; // rbx
  ULONG LowPart; // r14d
  __int64 v55; // r8
  _DWORD *v56; // rbx
  LONGLONG v57; // rax
  LARGE_INTEGER v58; // r8
  int v59; // ebx
  int *v60; // rbx
  PVOID v61; // rbx
  unsigned int v63; // ebx
  __int64 v64; // r8
  int v65; // [rsp+40h] [rbp-F8h]
  char v66; // [rsp+50h] [rbp-E8h]
  char v67; // [rsp+50h] [rbp-E8h]
  char v68; // [rsp+51h] [rbp-E7h]
  unsigned int v69; // [rsp+54h] [rbp-E4h] BYREF
  LARGE_INTEGER Length; // [rsp+58h] [rbp-E0h] BYREF
  LARGE_INTEGER StartingByte; // [rsp+60h] [rbp-D8h] BYREF
  PVOID Entry; // [rsp+68h] [rbp-D0h] BYREF
  PVOID v73; // [rsp+70h] [rbp-C8h]
  __int64 v74; // [rsp+78h] [rbp-C0h] BYREF
  int v75; // [rsp+80h] [rbp-B8h]
  int v76; // [rsp+84h] [rbp-B4h]
  __int64 v77; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v78; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v79; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v80; // [rsp+A0h] [rbp-98h] BYREF
  LONGLONG v81[2]; // [rsp+A8h] [rbp-90h] BYREF
  ULONG *v82; // [rsp+B8h] [rbp-80h]
  PVOID FileObject; // [rsp+C0h] [rbp-78h]
  LARGE_INTEGER v84; // [rsp+C8h] [rbp-70h] BYREF
  char *v85; // [rsp+D0h] [rbp-68h]
  LONGLONG v86; // [rsp+D8h] [rbp-60h]
  LARGE_INTEGER v87; // [rsp+E0h] [rbp-58h]
  LONGLONG v88; // [rsp+E8h] [rbp-50h] BYREF
  unsigned __int64 v89; // [rsp+F0h] [rbp-48h]
  LONGLONG v90; // [rsp+F8h] [rbp-40h]
  PVOID Context; // [rsp+140h] [rbp+8h]
  unsigned int v93; // [rsp+158h] [rbp+20h]
  int v94; // [rsp+158h] [rbp+20h]

  Context = (PVOID)a1;
  v3 = *((_QWORD *)a2 + 23);
  FileObject = *(PVOID *)(v3 + 48);
  Entry = 0LL;
  v73 = 0LL;
  v75 = 0;
  v4 = v66 & 0xFC;
  v67 = v66 & 0xFC;
  if ( (unsigned int)NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v74, &v77, (__int64)&v80, (__int64)&v79, 0) != 2 )
  {
    v63 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1216758LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741811, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v63;
    v64 = 1216759LL;
    goto LABEL_264;
  }
  v6 = v74;
  v7 = *(_DWORD *)(v74 + 4);
  if ( (v7 & 0xA000021) != 1 )
  {
    if ( (v7 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225865LL, 1216780LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741431, v5, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1216781LL);
      return 3221225865LL;
    }
    if ( (v7 & 0x8000000) != 0 || (v7 & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226094LL, 1216792LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741202, v5, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1216793LL);
      return 3221226094LL;
    }
    if ( (v7 & 0x2000000) != 0 )
    {
      v63 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225634LL, 1216802LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741662, v5, 0);
      if ( !NtfsStatusDebugFlags )
        return v63;
      v64 = 1216803LL;
      goto LABEL_264;
    }
  }
  v8 = v80;
  if ( (*(_DWORD *)(v80 + 496) & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225480LL, 1216809LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741816, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1216810LL);
    return 3221225480LL;
  }
  if ( v79 && (*(_DWORD *)(v79 + 4) & 0x2000) != 0 )
  {
    v63 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1216821LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v63;
    v64 = 1216822LL;
    goto LABEL_264;
  }
  if ( (*(_WORD *)(v80 + 444) & 0x40FF) != 0 )
  {
    v63 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1216831LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v63;
    v64 = 1216832LL;
    goto LABEL_264;
  }
  v9 = *(_DWORD *)(v3 + 16);
  if ( v9 < 0x18 )
  {
    v63 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1216841LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v63;
    v64 = 1216842LL;
    goto LABEL_264;
  }
  v82 = (ULONG *)*((_QWORD *)a2 + 3);
  v10 = v82[1];
  if ( !v10
    || (v11 = 16LL * (v10 - 1), v5 = 0xFFFFFFFFLL, v11 > 0xFFFFFFFF)
    || (int)v11 + 24 < (unsigned int)v11
    || v9 < (int)v11 + 24 )
  {
    v63 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1216861LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v63;
    v64 = 1216862LL;
    goto LABEL_264;
  }
  if ( (unsigned int)(*(_DWORD *)(v3 + 8) - 1) <= 2 )
  {
    v63 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1216873LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v63;
    v64 = 1216874LL;
LABEL_264:
    NtfsStatusTraceAndDebugInternal(0LL, v63, v64);
    return v63;
  }
  if ( *(_BYTE *)(v74 + 5201) )
  {
    if ( (*(_DWORD *)(v74 + 24) & 0x40000) != 0 )
    {
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, 0, v5, 1);
      return 0LL;
    }
    v63 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225659LL, 1216895LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741637, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v63;
    v64 = 1216896LL;
    goto LABEL_264;
  }
  v12 = ExAllocateFromNPagedLookasideList(&NtfsFileLevelTrimContextLookasideList);
  v81[1] = (LONGLONG)v12;
  if ( !v12 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225626LL, 1216908LL);
    LOBYTE(v13) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741670, v13, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 1216909LL);
    return 3221225626LL;
  }
  *(_WORD *)v12 = 1862;
  *((_QWORD *)v12 + 1) = v6;
  *((_QWORD *)v12 + 2) = a2;
  *((_QWORD *)v12 + 6) = 1LL;
  *((_DWORD *)v12 + 14) = 0;
  *((_QWORD *)v12 + 3) = 0LL;
  *((_QWORD *)v12 + 4) = 0LL;
  if ( *(_DWORD *)(v3 + 8) )
    v14 = *((_QWORD *)a2 + 3);
  else
    v14 = 0LL;
  *((_QWORD *)v12 + 5) = v14;
  v85 = 0LL;
  v69 = 0;
  v78 = 0LL;
  if ( **((_QWORD **)FileObject + 5)
    || (*(_DWORD *)(v8 + 184) & 0x10) != 0
    && ((v15 = *(_QWORD *)(v8 + 168), (v16 = *(_QWORD *)(v15 + 304)) == 0) || !*(_QWORD *)(v16 + 24))
    && (*(_DWORD *)(v15 + 4) & 0x20020100) == 0x20000000 )
  {
    v17 = a1;
    v18 = v77;
    if ( !NtfsAcquirePagingResourceExclusive(a1, v77, *(_BYTE *)(a1 + 8) & 1) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 1216985LL);
      NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1216985LL);
    }
  }
  else
  {
    v17 = a1;
    v18 = v77;
    if ( !NtfsAcquirePagingResourceShared(a1, v77, *(_BYTE *)(a1 + 8) & 1) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 1216992LL);
      NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1216992LL);
    }
    if ( (*(_DWORD *)(v8 + 184) & 0x10) == 0
      || (v20 = *(_QWORD *)(v8 + 168), (v21 = *(_QWORD *)(v20 + 304)) != 0) && *(_QWORD *)(v21 + 24)
      || (v22 = *(_DWORD *)(v20 + 4), (v22 & 0x20100) != 0)
      || (v22 & 0x20000000) == 0 && ((v22 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v20)) )
    {
      if ( *(_DWORD *)(v8 + 432) || (v41 = 0, (*(_WORD *)(v8 + 444) & 0x80FF) == 0x8000) )
        v41 = 2;
      v67 = v41 | v4 & 0xFD;
    }
    else
    {
      v23 = v18;
      if ( *(_WORD *)v18 != 1794 )
        v23 = *(_QWORD *)(v18 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v23 + 104));
      if ( !NtfsAcquirePagingResourceExclusive(a1, v18, *(_BYTE *)(a1 + 8) & 1) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 1217001LL);
        NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1217001LL);
      }
    }
  }
  *((_QWORD *)v12 + 3) = *(_QWORD *)(v18 + 104);
  *((_QWORD *)v12 + 4) = KeGetCurrentThread();
  if ( (v67 & 2) != 0 && (*(_BYTE *)(v17 + 8) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 1217033LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1217033LL);
  }
  v42 = *(_DWORD *)(v8 + 496);
  if ( (v42 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1217043LL);
    *((_DWORD *)v12 + 14) = -1073741431;
    goto LABEL_186;
  }
  if ( (v42 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1217054LL);
    *((_DWORD *)v12 + 14) = -1073741533;
    goto LABEL_186;
  }
  if ( (v42 & 0x10000) != 0 )
  {
    v93 = -1073741202;
    goto LABEL_111;
  }
  if ( (v42 & 0x1000000) != 0 )
  {
    v93 = -1073741816;
LABEL_111:
    if ( NtfsStatusDebugFlags )
    {
      v48 = 1217065LL;
      goto LABEL_113;
    }
    goto LABEL_114;
  }
  if ( (*(_WORD *)(v8 + 444) & 0x40FF) != 0 )
  {
    v49 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v50 = 1217079LL;
      goto LABEL_117;
    }
LABEL_118:
    *((_DWORD *)v12 + 14) = v49;
    goto LABEL_186;
  }
  v43 = v80;
  v44 = Context;
  v45 = FsRtlCheckOplockEx(
          (POPLOCK)(v80 + 88),
          a2,
          0,
          Context,
          NtfsOplockComplete,
          (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
  v93 = v45;
  if ( v45 < 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v48 = 1217102LL;
      goto LABEL_113;
    }
LABEL_114:
    *((_DWORD *)v12 + 14) = v93;
    goto LABEL_186;
  }
  if ( v45 == 259 )
  {
    *((_QWORD *)v12 + 2) = 0LL;
    Context = 0LL;
    goto LABEL_186;
  }
  if ( (*(_DWORD *)(v43 + 184) & 8) == 0 )
  {
    if ( (v67 & 2) != 0 )
    {
      v73 = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
      if ( !v73 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 1217149LL);
        *((_DWORD *)v12 + 14) = -1073741670;
        goto LABEL_186;
      }
      v51 = v73;
      *(_WORD *)v73 = 1863;
      v51[1] = v12;
      *((_DWORD *)v51 + 4) = 0;
    }
    NtfsPostUsnChangeWithOverrideOption((__int64)Context, v43, 1u, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)Context);
    *((_QWORD *)v12 + 4) |= 3uLL;
    v67 |= 1u;
    v40 = 0LL;
    v76 = 0;
    LODWORD(v79) = v75;
    while ( 1 )
    {
      v46 = v82;
      if ( (unsigned int)v40 >= v82[1] )
        goto LABEL_78;
      v24 = 2 * v40;
      QuadPart = *(_QWORD *)&v82[2 * v24 + 2];
      StartingByte.QuadPart = QuadPart;
      v26 = *(LARGE_INTEGER *)&v82[2 * v24 + 4];
      Length = v26;
      v19 = QuadPart & 0xFFF;
      if ( (QuadPart & 0xFFF) != 0 )
      {
        if ( 4096 - v19 + QuadPart < QuadPart )
        {
          StartingByte.QuadPart = -1LL;
          v49 = -1073741675;
          QuadPart = -1LL;
        }
        else
        {
          StartingByte.QuadPart = 4096 - v19 + QuadPart;
          v49 = 0;
          QuadPart = StartingByte.QuadPart;
        }
        if ( v49 < 0 )
        {
          if ( *((int *)v12 + 14) < 0 )
            break;
          if ( NtfsStatusDebugFlags )
          {
            v50 = 1217229LL;
LABEL_117:
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v49, v50);
          }
          goto LABEL_118;
        }
        v46 = v82;
        if ( v26.QuadPart < 4096 - v19 )
        {
          Length.QuadPart = 0LL;
          v26.QuadPart = 0LL;
        }
        else
        {
          v26.QuadPart = v19 + v26.QuadPart - 4096;
          Length = v26;
        }
      }
      v19 = *(_QWORD *)(v43 + 24);
      if ( QuadPart < v19 )
      {
        v27 = -1LL;
        if ( QuadPart + v26.QuadPart >= QuadPart )
          v27 = QuadPart + v26.QuadPart;
        v93 = QuadPart + v26.QuadPart < QuadPart ? 0xC0000095 : 0;
        if ( QuadPart + v26.QuadPart < QuadPart )
        {
          if ( *((int *)v12 + 14) < 0 )
            break;
          if ( NtfsStatusDebugFlags )
          {
            v48 = 1217267LL;
LABEL_113:
            NtfsStatusTraceAndDebugInternal(0LL, v93, v48);
          }
          goto LABEL_114;
        }
        if ( v27 > v19 )
        {
          v26.QuadPart = v19 - QuadPart;
          Length.QuadPart = v19 - QuadPart;
        }
        Length.QuadPart = v26.QuadPart & 0xFFFFFFFFFFFFF000uLL;
        if ( (v26.QuadPart & 0xFFFFFFFFFFFFF000uLL) != 0 )
        {
          if ( !*(_QWORD *)(v43 + 552)
            || (RequestorProcess = IoGetRequestorProcess(a2),
                FsRtlFastCheckLockForWrite(
                  *(PFILE_LOCK *)(v43 + 552),
                  &StartingByte,
                  &Length,
                  *v46,
                  FileObject,
                  RequestorProcess)) )
          {
            NtfsPostUsnChangeWithOverrideOption(
              (__int64)Context,
              v43,
              1u,
              0,
              StartingByte.QuadPart,
              Length.QuadPart,
              0LL);
            v28 = FileObject;
            if ( **((_QWORD **)FileObject + 5) )
            {
              v84 = StartingByte;
              v53 = Length;
              v87 = Length;
              while ( v53.QuadPart )
              {
                LowPart = v53.LowPart;
                if ( v53.QuadPart > 0xFFFFF000uLL )
                  LowPart = -4096;
                if ( !NtfsPurgeCacheSection((__int64)v28, v43, &v84, LowPart, 2u) )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 3221226549LL, 1217372LL);
                  if ( *((int *)v12 + 14) >= 0 )
                    *((_DWORD *)v12 + 14) = -1073740747;
                  goto LABEL_186;
                }
                v84.QuadPart += LowPart;
                v53.QuadPart -= LowPart;
                v87 = v53;
              }
            }
            v29 = v74;
            NtfsPreloadAllocation(
              (__int64)Context,
              v43,
              StartingByte.QuadPart >> *(_BYTE *)(v74 + 480),
              (StartingByte.QuadPart + Length.QuadPart + *(unsigned int *)(v74 + 472)) >> *(_BYTE *)(v74 + 480));
            if ( (v67 & 2) != 0 )
            {
              if ( Entry )
              {
                v29 = v74;
                if ( (unsigned int)(1024 - *((_DWORD *)Entry + 5)) < 16
                                                                   * (v69
                                                                    + 1
                                                                    + 2
                                                                    * (unsigned __int64)(unsigned int)(*((_DWORD *)v73 + 4) + 1))
                                                                   + 40 )
                {
                  LOBYTE(v65) = 0;
                  v94 = NtfsSendTrimRequestToStorage(Context, v74, v43, &Entry, &v78, &v69, v12, v73, v65);
                  if ( v94 < 0 )
                  {
                    if ( NtfsStatusDebugFlags )
                    {
                      v55 = 1217447LL;
                      goto LABEL_185;
                    }
                    break;
                  }
                }
              }
              else
              {
                v29 = v74;
              }
              v56 = v73;
              NtfsAcquireRange(
                (__int64)Context,
                v43,
                StartingByte.QuadPart,
                Length.QuadPart,
                v79 | 0x14,
                (__int64)v73 + 32 * *((unsigned int *)v73 + 4) + 24);
              LODWORD(v79) = 32;
              v75 = 32;
              ++v56[4];
            }
            v19 = 0LL;
            v68 = 0;
            v30 = Length;
            while ( 1 )
            {
              while ( 1 )
              {
                if ( !v30.QuadPart )
                  goto LABEL_60;
                v81[0] = 0LL;
                v31 = NtfsLookupAllocation(
                        (__int64)Context,
                        v43,
                        StartingByte.QuadPart >> *(_BYTE *)(v29 + 480),
                        &v88,
                        v81);
                v32 = *(_BYTE *)(v29 + 480);
                v19 = 0LL;
                if ( v31 )
                  break;
                v57 = v81[0];
                v58.QuadPart = v81[0] << v32;
                if ( *(__int16 *)(v43 + 444) >= 0 )
                {
                  v59 = v77 + 8;
                  NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)Context, 2, 1217670, 0, v77 + 8, v77, 0);
                  NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0x10E00129486LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225730LL, 1217670LL);
                  NtfsRaiseStatusInternal((__int64)Context, -1073741566, v59, v77, 1217670LL);
                }
                if ( !v81[0] )
                  v57 = 1LL;
                v81[0] = v57;
                if ( v58.QuadPart >= (unsigned __int64)Length.QuadPart )
                {
                  StartingByte.QuadPart += Length.QuadPart;
                  Length.QuadPart = 0LL;
LABEL_60:
                  if ( v68 )
                  {
                    ++*((_DWORD *)v12 + 13);
                  }
                  else if ( (v67 & 2) != 0 )
                  {
                    v60 = (int *)v73;
                    --*((_DWORD *)v73 + 4);
                    NtfsReleaseRangeInternal(&v60[8 * v60[4] + 6]);
                  }
                  goto LABEL_62;
                }
                v30.QuadPart = Length.QuadPart - v58.QuadPart;
                Length.QuadPart -= v58.QuadPart;
                StartingByte.QuadPart += v58.QuadPart;
              }
              v33 = v88 << v32;
              v86 = v88 << v32;
              v34.QuadPart = v81[0] << v32;
              v90 = v81[0] << v32;
              v89 = StartingByte.QuadPart % (unsigned __int64)*(unsigned int *)(v74 + 348);
              if ( !Entry )
                goto LABEL_49;
              if ( (v67 & 2) != 0 )
                v47 = 32LL * *((unsigned int *)v73 + 4) + 40;
              else
                v47 = 16LL;
              if ( (unsigned int)(1024 - *((_DWORD *)Entry + 5)) < v47 + 16 * (unsigned __int64)(v69 + 1) )
              {
                LOBYTE(v65) = 1;
                v94 = NtfsSendTrimRequestToStorage(Context, v74, v43, &Entry, &v78, &v69, v12, v73, v65);
                v19 = 0LL;
                if ( v94 < 0 )
                {
                  if ( !NtfsStatusDebugFlags )
                    goto LABEL_186;
                  v55 = 1217546LL;
LABEL_185:
                  NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v94, v55);
                  goto LABEL_186;
                }
              }
              if ( Entry )
              {
                v38 = v85;
              }
              else
              {
LABEL_49:
                v35 = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
                Entry = v35;
                if ( !v35 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 1217566LL);
                  *((_DWORD *)v12 + 14) = -1073741670;
                  goto LABEL_186;
                }
                v36 = v35;
                memset(v35, 0, 0x400uLL);
                *v36 = 28;
                v36[1] = 1;
                if ( (*(_DWORD *)(v77 + 4) & 4) != 0 )
                  v36[2] |= 0x40000000u;
                v37 = (char *)Entry;
                *((_DWORD *)Entry + 5) = 32;
                v38 = v37 + 32;
                v85 = v37 + 32;
                v33 = v86;
                v19 = 0LL;
              }
              if ( v89 )
              {
                v33 += v89;
                v86 = v33;
                v34.QuadPart -= v89;
                v90 = v34.QuadPart;
              }
              if ( v34.QuadPart < (unsigned __int64)Length.QuadPart )
              {
                v30.QuadPart = Length.QuadPart - v34.QuadPart;
              }
              else
              {
                v34 = Length;
                v30.QuadPart = 0LL;
              }
              Length = v30;
              StartingByte.QuadPart += v34.QuadPart;
              if ( v34.QuadPart )
              {
                v39 = 2LL * v69;
                *(_QWORD *)&v38[8 * v39] = v33;
                *(LARGE_INTEGER *)&v38[8 * v39 + 8] = v34;
                v78 += v34.QuadPart;
                ++v69;
                v68 = 1;
                v30 = Length;
              }
              v29 = v74;
            }
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1217316LL);
          if ( *((int *)v12 + 14) >= 0 )
            *((_DWORD *)v12 + 14) = -1073741740;
          v44 = Context;
          v43 = v80;
LABEL_78:
          if ( v69 )
          {
            LOBYTE(v65) = 0;
            v94 = NtfsSendTrimRequestToStorage(v44, v74, v43, &Entry, &v78, &v69, v12, v73, v65);
            if ( v94 < 0 )
            {
              if ( NtfsStatusDebugFlags )
              {
                v55 = 1217760LL;
                goto LABEL_185;
              }
            }
          }
          break;
        }
      }
LABEL_62:
      v40 = (unsigned int)++v76;
    }
  }
LABEL_186:
  if ( Entry )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
  if ( *((_QWORD *)v12 + 2) )
    *(_BYTE *)(*((_QWORD *)a2 + 23) + 3LL) |= 1u;
  if ( (v67 & 1) != 0 )
    ExSetResourceOwnerPointerEx(*((PERESOURCE *)v12 + 3), *((PVOID *)v12 + 4), 1u);
  v61 = v73;
  if ( v73 )
    v12 = v73;
  NtfsAsyncFileLevelTrimCompletionRoutine(0LL, 0LL, (__int64)v12, v19);
  if ( v61 )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v61);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 259LL, 1217842LL);
  if ( Context )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 259LL, 1217853LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, 259, 0LL, 1);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 259LL, 1217856LL);
  return 259LL;
}
