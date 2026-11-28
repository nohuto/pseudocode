/*
 * XREFs of NtfsFileLevelTrim @ 0x1C00F5034
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01323B0 (NtfsUserFsRequest.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001CE0 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C0006180 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsAcquireRange @ 0x1C000E35C (NtfsAcquireRange.c)
 *     NtfsReleaseRangeInternal @ 0x1C000E814 (NtfsReleaseRangeInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00166BC (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0019128 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsLookupAllocation @ 0x1C001F1F0 (NtfsLookupAllocation.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0023AC8 (NtfsAcquirePagingResourceShared.c)
 *     NtfsDecodeFileObject @ 0x1C0024160 (NtfsDecodeFileObject.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C00F6060 (NtfsSendTrimRequestToStorage.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00FA220 (NtfsGetPurgeKernelEAState.c)
 *     NtfsPurgeCacheSection @ 0x1C0110F98 (NtfsPurgeCacheSection.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0139014 (NtfsPreloadAllocationInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C015E000 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsFileLevelTrim(__int64 a1, _IRP *a2)
{
  __int64 v4; // r13
  __int64 v5; // r9
  __int64 v6; // r14
  int v7; // ecx
  __int64 v8; // rsi
  unsigned int v9; // edx
  ULONG v10; // eax
  unsigned __int64 v11; // rcx
  PVOID v12; // rbx
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r14
  __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rax
  int v21; // eax
  char v22; // al
  int v23; // eax
  __int64 v24; // r13
  int v25; // r12d
  NTSTATUS v26; // eax
  __int64 v27; // rax
  ULONG *v28; // rsi
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rax
  unsigned __int64 QuadPart; // rdx
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // rax
  __int64 v35; // r14
  unsigned __int64 v36; // rax
  char v37; // al
  char v38; // cl
  LONGLONG v39; // r14
  unsigned __int64 v40; // rsi
  PVOID v41; // rax
  _DWORD *v42; // r14
  char *v43; // r14
  char *v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // r8
  int v48; // esi
  __int64 v49; // r8
  __int64 v50; // r8
  _QWORD *v51; // rsi
  PEPROCESS RequestorProcess; // rax
  unsigned __int64 v53; // rsi
  unsigned int v54; // r14d
  _DWORD *v55; // rsi
  LONGLONG v56; // rax
  unsigned __int64 v57; // r8
  int v58; // ebx
  int *v59; // rsi
  PVOID v60; // rsi
  __int64 v62; // r8
  unsigned int v63; // ebx
  __int64 v64; // r8
  char v65; // [rsp+50h] [rbp-E8h]
  char v66; // [rsp+51h] [rbp-E7h]
  _DWORD v67[3]; // [rsp+54h] [rbp-E4h] BYREF
  LARGE_INTEGER StartingByte; // [rsp+60h] [rbp-D8h] BYREF
  PVOID Entry; // [rsp+68h] [rbp-D0h]
  __int64 v70; // [rsp+70h] [rbp-C8h] BYREF
  PVOID Src; // [rsp+78h] [rbp-C0h]
  __int64 v72; // [rsp+80h] [rbp-B8h] BYREF
  int v73; // [rsp+88h] [rbp-B0h]
  int v74; // [rsp+8Ch] [rbp-ACh]
  int v75; // [rsp+90h] [rbp-A8h]
  __int64 v76; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v77; // [rsp+A0h] [rbp-98h] BYREF
  LONGLONG v78[2]; // [rsp+A8h] [rbp-90h] BYREF
  ULONG *v79; // [rsp+B8h] [rbp-80h]
  PVOID FileObject; // [rsp+C0h] [rbp-78h]
  LARGE_INTEGER v81; // [rsp+C8h] [rbp-70h] BYREF
  LONGLONG v82; // [rsp+D0h] [rbp-68h] BYREF
  char *v83; // [rsp+D8h] [rbp-60h]
  LONGLONG v84; // [rsp+E0h] [rbp-58h]
  unsigned __int64 i; // [rsp+E8h] [rbp-50h]
  unsigned __int64 v86; // [rsp+F0h] [rbp-48h]
  LONGLONG v87; // [rsp+F8h] [rbp-40h]
  PVOID Context; // [rsp+140h] [rbp+8h]
  __int64 v89; // [rsp+150h] [rbp+18h] BYREF
  unsigned int v90; // [rsp+158h] [rbp+20h]

  Context = (PVOID)a1;
  v70 = 0LL;
  v72 = 0LL;
  v76 = 0LL;
  v89 = 0LL;
  v4 = *((_QWORD *)a2 + 23);
  FileObject = *(PVOID *)(v4 + 48);
  Entry = 0LL;
  Src = 0LL;
  v74 = 0;
  v65 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v70, &v72, (__int64)&v76, (__int64)&v89, 0) != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1207557LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)a2, -1073741811, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v62 = 1207558LL;
    goto LABEL_266;
  }
  v6 = v70;
  v7 = *(_DWORD *)(v70 + 4);
  if ( (v7 & 0xA000021) != 1 )
  {
    if ( (v7 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225865LL, 1207579LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)a2, -1073741431, v5, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1207580LL);
      return 3221225865LL;
    }
    if ( (v7 & 0x8000000) != 0 || (v7 & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226094LL, 1207591LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)a2, -1073741202, v5, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1207592LL);
      return 3221226094LL;
    }
    if ( (v7 & 0x2000000) != 0 )
    {
      v63 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225634LL, 1207601LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)a2, -1073741662, v5, 0);
      if ( !NtfsStatusDebugFlags )
        return v63;
      v64 = 1207602LL;
      goto LABEL_222;
    }
  }
  v8 = v76;
  if ( (*(_DWORD *)(v76 + 496) & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225480LL, 1207608LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)a2, -1073741816, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1207609LL);
    return 3221225480LL;
  }
  if ( v89 && (*(_DWORD *)(v89 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1207620LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v62 = 1207621LL;
    goto LABEL_266;
  }
  if ( (*(_WORD *)(v76 + 444) & 0x40FF) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1207630LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v62 = 1207631LL;
    goto LABEL_266;
  }
  v9 = *(_DWORD *)(v4 + 16);
  if ( v9 < 0x18 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1207640LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v62 = 1207641LL;
    goto LABEL_266;
  }
  v79 = (ULONG *)*((_QWORD *)a2 + 3);
  v10 = v79[1];
  if ( !v10 || (v11 = 16LL * (v10 - 1), v11 > 0xFFFFFFFF) || (int)v11 + 24 < (unsigned int)v11 || v9 < (int)v11 + 24 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1207660LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v62 = 1207661LL;
    goto LABEL_266;
  }
  if ( (unsigned int)(*(_DWORD *)(v4 + 8) - 1) <= 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1207672LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v62 = 1207673LL;
LABEL_266:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v62);
    return 3221225485LL;
  }
  if ( *(_BYTE *)(v70 + 5569) )
  {
    if ( (*(_DWORD *)(v70 + 24) & 0x40000) != 0 )
    {
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)a2, 0, v5, 1);
      return 0LL;
    }
    v63 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225659LL, 1207694LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)a2, -1073741637, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v63;
    v64 = 1207695LL;
LABEL_222:
    NtfsStatusTraceAndDebugInternal(0LL, v63, v64);
    return v63;
  }
  v12 = ExAllocateFromNPagedLookasideList(&NtfsFileLevelTrimContextLookasideList);
  v78[1] = (LONGLONG)v12;
  if ( !v12 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225626LL, 1207707LL);
    LOBYTE(v13) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)a2, -1073741670, v13, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 1207708LL);
    return 3221225626LL;
  }
  *(_WORD *)v12 = 1862;
  *((_QWORD *)v12 + 1) = v6;
  *((_QWORD *)v12 + 2) = a2;
  *((_QWORD *)v12 + 6) = 1LL;
  *((_DWORD *)v12 + 14) = 0;
  *((_QWORD *)v12 + 3) = 0LL;
  *((_QWORD *)v12 + 4) = 0LL;
  if ( *(_DWORD *)(v4 + 8) )
    v14 = *((_QWORD *)a2 + 3);
  else
    v14 = 0LL;
  *((_QWORD *)v12 + 5) = v14;
  v83 = 0LL;
  v67[0] = 0;
  v77 = 0LL;
  if ( **((_QWORD **)FileObject + 5)
    || (*(_DWORD *)(v8 + 184) & 0x10) != 0
    && ((v15 = *(_QWORD *)(v8 + 168), (v16 = *(_QWORD *)(v15 + 320)) == 0) || !*(_QWORD *)(v16 + 24))
    && (*(_DWORD *)(v15 + 4) & 0x20020100) == 0x20000000 )
  {
    v17 = v72;
    if ( !NtfsAcquirePagingResourceExclusive(a1, v72, *(_BYTE *)(a1 + 12) & 1) )
      NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1207784LL);
  }
  else
  {
    v17 = v72;
    if ( !NtfsAcquirePagingResourceShared(a1, v72, *(_BYTE *)(a1 + 12) & 1) )
      NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1207791LL);
    if ( (*(_DWORD *)(v8 + 184) & 0x10) == 0
      || (v19 = *(_QWORD *)(v8 + 168), (v20 = *(_QWORD *)(v19 + 320)) != 0) && *(_QWORD *)(v20 + 24)
      || (v21 = *(_DWORD *)(v19 + 4), (v21 & 0x20100) != 0)
      || (v21 & 0x20000000) == 0 && ((v21 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v19)) )
    {
      if ( *(_DWORD *)(v8 + 432) || (v22 = 0, (*(_WORD *)(v8 + 444) & 0x80FF) != 0) )
        v22 = 2;
      v65 = v22;
    }
    else
    {
      v46 = v17;
      if ( *(_WORD *)v17 != 1794 )
        v46 = *(_QWORD *)(v17 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v46 + 112));
      if ( !NtfsAcquirePagingResourceExclusive(a1, v17, *(_BYTE *)(a1 + 12) & 1) )
        NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1207800LL);
    }
  }
  *((_QWORD *)v12 + 3) = *(_QWORD *)(v17 + 112);
  *((_QWORD *)v12 + 4) = KeGetCurrentThread();
  if ( (v65 & 2) != 0 && (*(_DWORD *)(a1 + 12) & 1) == 0 )
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1207831LL);
  v23 = *(_DWORD *)(v8 + 496);
  if ( (v23 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1207841LL);
    *((_DWORD *)v12 + 14) = -1073741431;
    goto LABEL_192;
  }
  if ( (v23 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1207852LL);
    *((_DWORD *)v12 + 14) = -1073741533;
    goto LABEL_192;
  }
  if ( (v23 & 0x10000) != 0 )
  {
    v90 = -1073741202;
LABEL_107:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v90, 1207863LL);
    *((_DWORD *)v12 + 14) = v90;
    goto LABEL_192;
  }
  if ( (v23 & 0x1000000) != 0 )
  {
    v90 = -1073741816;
    goto LABEL_107;
  }
  if ( (*(_WORD *)(v8 + 444) & 0x40FF) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1207877LL);
    *((_DWORD *)v12 + 14) = -1073741811;
    goto LABEL_192;
  }
  v24 = v76;
  v25 = (int)Context;
  v26 = FsRtlCheckOplockEx(
          (POPLOCK)(v76 + 88),
          a2,
          0,
          Context,
          NtfsOplockComplete,
          (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
  v90 = v26;
  if ( v26 < 0 )
  {
    v48 = v90;
    if ( NtfsStatusDebugFlags && v90 < 0xFFFFFFED && v90 != -1073741802 && v90 + 2147483643 > 1 && v90 != -1073741608 )
    {
      v49 = 1207900LL;
      goto LABEL_119;
    }
LABEL_120:
    *((_DWORD *)v12 + 14) = v48;
    goto LABEL_192;
  }
  if ( v26 == 259 )
  {
    *((_QWORD *)v12 + 2) = 0LL;
    Context = 0LL;
    goto LABEL_192;
  }
  if ( (*(_DWORD *)(v24 + 184) & 8) == 0 )
  {
    if ( (v65 & 2) != 0 )
    {
      Src = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
      if ( !Src )
      {
        if ( NtfsStatusDebugFlags )
        {
          v50 = 1207949LL;
          goto LABEL_126;
        }
LABEL_127:
        *((_DWORD *)v12 + 14) = -1073741670;
        goto LABEL_192;
      }
      v51 = Src;
      *(_WORD *)Src = 1863;
      v51[1] = v12;
      *((_DWORD *)v51 + 4) = 0;
    }
    NtfsPostUsnChangeWithOverrideOption((_DWORD)Context, v24, 1, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction(Context);
    *((_QWORD *)v12 + 4) |= 3uLL;
    v65 |= 1u;
    v27 = 0LL;
    v75 = 0;
    v73 = v74;
    while ( 1 )
    {
      v28 = v79;
      if ( (unsigned int)v27 >= v79[1] )
        goto LABEL_42;
      v31 = 2 * v27;
      QuadPart = *(_QWORD *)&v79[2 * v31 + 2];
      StartingByte.QuadPart = QuadPart;
      v33 = *(_QWORD *)&v79[2 * v31 + 4];
      *(_QWORD *)&v67[1] = v33;
      v18 = QuadPart & 0xFFF;
      if ( (QuadPart & 0xFFF) != 0 )
      {
        if ( 4096 - v18 + QuadPart < QuadPart )
        {
          StartingByte.QuadPart = -1LL;
          v48 = -1073741675;
          QuadPart = -1LL;
        }
        else
        {
          StartingByte.QuadPart = 4096 - v18 + QuadPart;
          v48 = 0;
          QuadPart = StartingByte.QuadPart;
        }
        if ( v48 < 0 )
        {
          if ( *((int *)v12 + 14) < 0 )
            break;
          if ( NtfsStatusDebugFlags )
          {
            v49 = 1208033LL;
LABEL_119:
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v48, v49);
          }
          goto LABEL_120;
        }
        v28 = v79;
        if ( v33 < 4096 - v18 )
        {
          *(_QWORD *)&v67[1] = 0LL;
          v33 = 0LL;
        }
        else
        {
          v33 = v18 + v33 - 4096;
          *(_QWORD *)&v67[1] = v33;
        }
      }
      v34 = *(_QWORD *)(v24 + 24);
      if ( QuadPart < v34 )
      {
        if ( QuadPart + v33 < QuadPart )
        {
          if ( *((int *)v12 + 14) >= 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225621LL, 1208073LL);
            *((_DWORD *)v12 + 14) = -1073741675;
          }
          break;
        }
        if ( QuadPart + v33 > v34 )
        {
          v33 = v34 - QuadPart;
          *(_QWORD *)&v67[1] = v34 - QuadPart;
        }
        *(_QWORD *)&v67[1] = v33 & 0xFFFFFFFFFFFFF000uLL;
        if ( (v33 & 0xFFFFFFFFFFFFF000uLL) != 0 )
        {
          if ( *(_QWORD *)(v24 + 552) )
          {
            RequestorProcess = IoGetRequestorProcess(a2);
            if ( !FsRtlFastCheckLockForWrite(
                    *(PFILE_LOCK *)(v24 + 552),
                    &StartingByte,
                    (PLARGE_INTEGER)&v67[1],
                    *v28,
                    FileObject,
                    RequestorProcess) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1208124LL);
              if ( *((int *)v12 + 14) >= 0 )
                *((_DWORD *)v12 + 14) = -1073741740;
              v25 = (int)Context;
LABEL_42:
              if ( v67[0] )
              {
                v90 = NtfsSendTrimRequestToStorage(v25, (__int64)&v77, (__int64)v67, (__int64)v12, Src, 0);
                if ( (v90 & 0x80000000) != 0 )
                {
                  if ( NtfsStatusDebugFlags )
                  {
                    v29 = v90;
                    if ( v90 < 0xFFFFFFED && v90 != -1073741802 && v90 + 2147483643 > 1 && v90 != -1073741608 )
                    {
                      v30 = 1208572LL;
                      goto LABEL_50;
                    }
                  }
                }
              }
              break;
            }
          }
          NtfsPostUsnChangeWithOverrideOption(
            (_DWORD)Context,
            v24,
            1,
            0,
            StartingByte.QuadPart,
            *(__int64 *)&v67[1],
            0LL);
          if ( **((_QWORD **)FileObject + 5) )
          {
            v81 = StartingByte;
            v53 = *(_QWORD *)&v67[1];
            for ( i = *(_QWORD *)&v67[1]; ; i = v53 )
            {
              if ( !v53 )
                goto LABEL_59;
              v54 = v53;
              if ( v53 > 0xFFFFF000 )
                v54 = -4096;
              if ( !(unsigned __int8)NtfsPurgeCacheSection(Context, v24, &v81, v54, 2) )
                break;
              v81.QuadPart += v54;
              v53 -= v54;
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221226549LL, 1208182LL);
            if ( *((int *)v12 + 14) >= 0 )
              *((_DWORD *)v12 + 14) = -1073740747;
            break;
          }
LABEL_59:
          v35 = v70;
          NtfsPreloadAllocationInternal(
            (_DWORD)Context,
            v24,
            0,
            StartingByte.QuadPart >> *(_BYTE *)(v70 + 488),
            (StartingByte.QuadPart + *(_QWORD *)&v67[1] + *(unsigned int *)(v70 + 480)) >> *(_BYTE *)(v70 + 488),
            0LL);
          LOBYTE(v89) = (v65 & 2) != 0;
          if ( (v65 & 2) == 0 )
          {
LABEL_60:
            v66 = 0;
            v36 = *(_QWORD *)&v67[1];
            while ( 1 )
            {
              while ( 1 )
              {
                if ( !v36 )
                  goto LABEL_75;
                v82 = 0LL;
                v78[0] = 0LL;
                v37 = NtfsLookupAllocation(
                        (__int64)Context,
                        v24,
                        StartingByte.QuadPart >> *(_BYTE *)(v35 + 488),
                        &v82,
                        v78);
                v38 = *(_BYTE *)(v35 + 488);
                if ( v37 )
                  break;
                v56 = v78[0];
                v57 = v78[0] << v38;
                if ( *(__int16 *)(v24 + 444) >= 0 )
                {
                  v58 = v72 + 8;
                  NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)Context, 2, 1208482, v18, v72 + 8, v72, 0);
                  NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0x10E001270A2LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225730LL, 1208482LL);
                  NtfsRaiseStatusInternal((__int64)Context, -1073741566, v58, v72, 1208482LL);
                }
                if ( !v78[0] )
                  v56 = 1LL;
                v78[0] = v56;
                if ( v57 >= *(_QWORD *)&v67[1] )
                {
                  StartingByte.QuadPart += *(_QWORD *)&v67[1];
                  *(_QWORD *)&v67[1] = 0LL;
LABEL_75:
                  if ( v66 )
                  {
                    ++*((_DWORD *)v12 + 13);
                  }
                  else if ( (_BYTE)v89 )
                  {
                    v59 = (int *)Src;
                    --*((_DWORD *)Src + 4);
                    NtfsReleaseRangeInternal(&v59[8 * v59[4] + 6]);
                  }
                  goto LABEL_77;
                }
                v36 = *(_QWORD *)&v67[1] - v57;
                *(_QWORD *)&v67[1] -= v57;
                StartingByte.QuadPart += v57;
              }
              v39 = v82 << v38;
              v84 = v82 << v38;
              v40 = v78[0] << v38;
              v87 = v78[0] << v38;
              v86 = StartingByte.QuadPart % (unsigned __int64)*(unsigned int *)(v70 + 356);
              if ( !Entry )
                goto LABEL_64;
              if ( (_BYTE)v89 )
                v47 = 32LL * *((unsigned int *)Src + 4) + 40;
              else
                v47 = 16LL;
              if ( (unsigned int)(1024 - *((_DWORD *)Entry + 5)) < v47
                                                                 + 16 * (unsigned __int64)(unsigned int)(v67[0] + 1) )
              {
                v90 = NtfsSendTrimRequestToStorage((int)Context, (__int64)&v77, (__int64)v67, (__int64)v12, Src, 1);
                if ( (v90 & 0x80000000) != 0 )
                {
                  if ( NtfsStatusDebugFlags )
                  {
                    v29 = v90;
                    if ( v90 < 0xFFFFFFED && v90 != -1073741802 && v90 + 2147483643 > 1 && v90 != -1073741608 )
                    {
                      v30 = 1208356LL;
                      goto LABEL_50;
                    }
                  }
                  goto LABEL_192;
                }
              }
              if ( Entry )
              {
                v44 = v83;
              }
              else
              {
LABEL_64:
                v41 = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
                Entry = v41;
                if ( !v41 )
                {
                  if ( !NtfsStatusDebugFlags )
                    goto LABEL_127;
                  v50 = 1208376LL;
LABEL_126:
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, v50);
                  goto LABEL_127;
                }
                v42 = v41;
                memset(v41, 0, 0x400uLL);
                *v42 = 28;
                v42[1] = 1;
                if ( (*(_DWORD *)(v72 + 4) & 4) != 0 )
                  v42[2] |= 0x40000000u;
                v43 = (char *)Entry;
                *((_DWORD *)Entry + 5) = 32;
                v44 = v43 + 32;
                v83 = v43 + 32;
                v39 = v84;
              }
              if ( v86 )
              {
                v39 += v86;
                v84 = v39;
                v40 -= v86;
                v87 = v40;
              }
              if ( v40 < *(_QWORD *)&v67[1] )
              {
                v36 = *(_QWORD *)&v67[1] - v40;
              }
              else
              {
                v40 = *(_QWORD *)&v67[1];
                v36 = 0LL;
              }
              *(_QWORD *)&v67[1] = v36;
              StartingByte.QuadPart += v40;
              if ( v40 )
              {
                v45 = 2LL * v67[0];
                *(_QWORD *)&v44[8 * v45] = v39;
                *(_QWORD *)&v44[8 * v45 + 8] = v40;
                v77 += v40;
                ++v67[0];
                v66 = 1;
                v36 = *(_QWORD *)&v67[1];
              }
              v35 = v70;
            }
          }
          if ( Entry )
          {
            v35 = v70;
            if ( (unsigned int)(1024 - *((_DWORD *)Entry + 5)) < 16
                                                               * ((unsigned int)(v67[0] + 1)
                                                                + 2
                                                                * (unsigned __int64)(unsigned int)(*((_DWORD *)Src + 4)
                                                                                                 + 1))
                                                               + 40 )
            {
              v90 = NtfsSendTrimRequestToStorage((int)Context, (__int64)&v77, (__int64)v67, (__int64)v12, Src, 0);
              if ( (v90 & 0x80000000) != 0 )
              {
                if ( NtfsStatusDebugFlags )
                {
                  v29 = v90;
                  if ( v90 < 0xFFFFFFED && v90 != -1073741802 && v90 + 2147483643 > 1 && v90 != -1073741608 )
                  {
                    v30 = 1208257LL;
LABEL_50:
                    NtfsStatusTraceAndDebugInternal(0LL, v29, v30);
                  }
                }
                break;
              }
            }
          }
          else
          {
            v35 = v70;
          }
          v55 = Src;
          NtfsAcquireRange(
            (__int64)Context,
            v24,
            StartingByte.QuadPart,
            *(__int64 *)&v67[1],
            v73 | 0x14,
            (__int64)Src + 32 * *((unsigned int *)Src + 4) + 24);
          v73 = 32;
          v74 = 32;
          ++v55[4];
          goto LABEL_60;
        }
      }
LABEL_77:
      v27 = (unsigned int)++v75;
    }
  }
LABEL_192:
  if ( Entry )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
  if ( *((_QWORD *)v12 + 2) )
    *(_BYTE *)(*((_QWORD *)a2 + 23) + 3LL) |= 1u;
  if ( (v65 & 1) != 0 )
    ExSetResourceOwnerPointerEx(*((PERESOURCE *)v12 + 3), *((PVOID *)v12 + 4), 1u);
  v60 = Src;
  if ( Src )
    v12 = Src;
  NtfsAsyncFileLevelTrimCompletionRoutine(0LL, 0LL, (__int64)v12, v18);
  if ( v60 )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v60);
  if ( Context )
    NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, 259, 0LL, 1);
  return 259LL;
}
