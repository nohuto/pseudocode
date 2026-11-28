/*
 * XREFs of NtfsCommonRead @ 0x1C0007690
 * Callers:
 *     NtfsFsdRead @ 0x1C0009B50 (NtfsFsdRead.c)
 *     NtfsFspDispatch @ 0x1C0023040 (NtfsFspDispatch.c)
 *     NtfsCommonReadCallout @ 0x1C0030AB0 (NtfsCommonReadCallout.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0002358 (NtfsUnlockFsRtlHeader.c)
 *     NtfsLockFsRtlHeader @ 0x1C0002394 (NtfsLockFsRtlHeader.c)
 *     NtfsFillIrpBuffer @ 0x1C00034F8 (NtfsFillIrpBuffer.c)
 *     NtfsNonCachedResidentRead @ 0x1C0006770 (NtfsNonCachedResidentRead.c)
 *     NtfsSetIoContextAsync @ 0x1C0007344 (NtfsSetIoContextAsync.c)
 *     NtfsIsCompressionFormatSupported @ 0x1C0007668 (NtfsIsCompressionFormatSupported.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsInitializeIoContext @ 0x1C00099A0 (NtfsInitializeIoContext.c)
 *     NtfsCompleteReadRequest @ 0x1C0009AF4 (NtfsCompleteReadRequest.c)
 *     NtfsGetScbFileSizes @ 0x1C000A040 (NtfsGetScbFileSizes.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReserveClusters @ 0x1C0011914 (NtfsReserveClusters.c)
 *     NtfsCachedRead @ 0x1C0012C5C (NtfsCachedRead.c)
 *     NtfsFreeIoContext @ 0x1C0013FF4 (NtfsFreeIoContext.c)
 *     NtfsLockUserBuffer @ 0x1C0015774 (NtfsLockUserBuffer.c)
 *     NtfsNonCachedIo @ 0x1C00161D0 (NtfsNonCachedIo.c)
 *     NtfsAcquireResourceShared @ 0x1C00181C0 (NtfsAcquireResourceShared.c)
 *     NtfsCleanupTransaction @ 0x1C001D1F4 (NtfsCleanupTransaction.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C00246C8 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsVolumeDasdIo @ 0x1C00296E4 (NtfsVolumeDasdIo.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePaging @ 0x1C00315F4 (NtfsReleasePaging.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003E100 (NtfsAllocateDiskFullContext.c)
 *     WPP_SF_q @ 0x1C003FD1C (WPP_SF_q.c)
 *     NtfsNonCachedNonAlignedIo @ 0x1C0042A60 (NtfsNonCachedNonAlignedIo.c)
 *     NtfsDetermineTransactionType @ 0x1C004B34C (NtfsDetermineTransactionType.c)
 *     NtfsHeatLogIo @ 0x1C004B5FC (NtfsHeatLogIo.c)
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x1C004B734 (TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept.c)
 *     NtfsAcquirePagingShared @ 0x1C00AE998 (NtfsAcquirePagingShared.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1C00E550C (NtfsUpdateFileTimestampsForAccess.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00FE134 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCacheCoherencyFlush @ 0x1C01346E0 (NtfsCacheCoherencyFlush.c)
 *     TxfDereferenceTxfVscb @ 0x1C013DCE0 (TxfDereferenceTxfVscb.c)
 *     TxfReadVersion @ 0x1C0230A28 (TxfReadVersion.c)
 */

__int64 __fastcall NtfsCommonRead(char *a1, _IRP *a2)
{
  PIRP v2; // rsi
  char *v3; // rdi
  LARGE_INTEGER *v4; // rbx
  int v5; // r8d
  __int64 v6; // r9
  int v7; // edx
  int v9; // ebx
  __int64 v10; // r8
  int v11; // r12d
  int v12; // r8d
  unsigned __int8 v13; // r14
  int v14; // r12d
  PVOID v15; // rbx
  __int16 v16; // ax
  PVOID v17; // rbx
  __int64 v18; // r8
  PVOID v19; // rbx
  unsigned __int8 v20; // al
  LARGE_INTEGER v21; // rdx
  __int64 LowPart; // r15
  int v23; // eax
  int v24; // r9d
  __int64 v25; // rbx
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // r8
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER **v30; // rdx
  unsigned int v31; // r9d
  char v32; // al
  char v33; // r11
  int v34; // r14d
  __int64 v35; // rdx
  char v36; // cl
  __int64 v37; // r9
  __int64 v38; // r10
  __int64 v39; // rcx
  PVOID v40; // rbx
  int v41; // r9d
  int v42; // eax
  __int64 v43; // rdx
  _QWORD *v44; // rdx
  __int64 v45; // r10
  struct _ERESOURCE *v46; // rcx
  PIRP TopLevelIrp; // rax
  __int64 v48; // rdx
  bool v49; // r14
  bool v50; // bl
  IO_PRIORITY_HINT IoPriorityHint; // eax
  bool v52; // r12
  __int64 v53; // rax
  int v54; // edx
  char v55; // cl
  IO_PRIORITY_HINT v56; // eax
  unsigned __int8 *v57; // r9
  unsigned __int8 v58; // al
  __int64 v59; // rax
  int v60; // ebx
  __int64 v61; // rax
  int v62; // ecx
  NTSTATUS v63; // ebx
  __int64 v64; // r8
  __int64 v65; // r14
  unsigned int v66; // r12d
  BOOLEAN IsFastIoPossible; // al
  __int64 v68; // rax
  __int64 v69; // rcx
  char v70; // al
  FILE_LOCK *v71; // rcx
  unsigned __int8 v72; // al
  _DWORD *v73; // rcx
  __int64 v74; // rcx
  __int64 v75; // rbx
  __int64 v76; // r14
  __int64 v77; // r8
  PIRP v78; // rax
  __int64 v79; // rdx
  __int64 v80; // rax
  int v81; // edx
  struct _ERESOURCE *v82; // rcx
  char v83; // bl
  __int64 v84; // rax
  __int64 v85; // rax
  struct _ERESOURCE *v86; // rcx
  unsigned int v87; // r14d
  unsigned int v88; // ebx
  struct _ERESOURCE *v89; // rcx
  signed __int64 v90; // rbx
  ULONG v91; // ebx
  int v92; // ecx
  ULONG v93; // ebx
  IO_PRIORITY_HINT v94; // eax
  int v95; // eax
  struct _KTHREAD *v96; // rax
  _DWORD *v97; // r9
  int v98; // r8d
  __int64 v99; // rcx
  NTSTATUS v100; // eax
  int v101; // ecx
  NTSTATUS v102; // ebx
  NTSTATUS v103; // eax
  unsigned int v104; // eax
  int v105; // ecx
  LARGE_INTEGER *v106; // r9
  __int64 v107; // r9
  PVOID v108; // rbx
  PVOID v109; // rbx
  PVOID v110; // rbx
  NTSTATUS v111; // ebx
  PVOID v112; // rdi
  PVOID v113; // rbx
  PVOID v114; // rbx
  PVOID v115; // rbx
  PVOID v116; // rbx
  PVOID v117; // rbx
  NTSTATUS v118; // ebx
  PVOID v119; // rdi
  PVOID v120; // rbx
  PVOID v121; // rbx
  PVOID v122; // rbx
  PVOID v123; // rbx
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-1A8h]
  char v125; // [rsp+28h] [rbp-1A0h]
  char v126; // [rsp+40h] [rbp-188h]
  int v127; // [rsp+44h] [rbp-184h] BYREF
  char v128; // [rsp+48h] [rbp-180h]
  unsigned __int8 v129; // [rsp+49h] [rbp-17Fh]
  int v130[2]; // [rsp+50h] [rbp-178h] BYREF
  PVOID Context; // [rsp+58h] [rbp-170h]
  NTSTATUS Exception; // [rsp+60h] [rbp-168h]
  int v133; // [rsp+64h] [rbp-164h]
  unsigned __int8 v134; // [rsp+68h] [rbp-160h] BYREF
  unsigned int v135; // [rsp+6Ch] [rbp-15Ch]
  unsigned int v136; // [rsp+70h] [rbp-158h]
  int v137[2]; // [rsp+78h] [rbp-150h] BYREF
  int v138; // [rsp+80h] [rbp-148h]
  PIRP Irp; // [rsp+88h] [rbp-140h]
  _DWORD *v140; // [rsp+90h] [rbp-138h] BYREF
  int v141; // [rsp+98h] [rbp-130h]
  int v142; // [rsp+9Ch] [rbp-12Ch]
  _QWORD *v143; // [rsp+A0h] [rbp-128h] BYREF
  LARGE_INTEGER **v144; // [rsp+A8h] [rbp-120h]
  _DWORD *v145; // [rsp+B0h] [rbp-118h]
  __int64 v146; // [rsp+B8h] [rbp-110h] BYREF
  __int64 v147; // [rsp+C8h] [rbp-100h]
  __int64 v148; // [rsp+D0h] [rbp-F8h]
  __int64 v149; // [rsp+D8h] [rbp-F0h] BYREF
  _FILE_OBJECT *QuadPart; // [rsp+E0h] [rbp-E8h]
  __int64 v151; // [rsp+E8h] [rbp-E0h]
  int v152; // [rsp+F0h] [rbp-D8h]
  LARGE_INTEGER *v153; // [rsp+F8h] [rbp-D0h]
  __int64 v154; // [rsp+100h] [rbp-C8h]
  __int64 v155; // [rsp+108h] [rbp-C0h]
  __int64 v156; // [rsp+110h] [rbp-B8h]
  PIRP v157; // [rsp+118h] [rbp-B0h]
  _BYTE v158[96]; // [rsp+120h] [rbp-A8h] BYREF
  char v159[8]; // [rsp+180h] [rbp-48h] BYREF
  __int64 v160; // [rsp+188h] [rbp-40h]
  __int64 v161; // [rsp+190h] [rbp-38h]

  v2 = a2;
  v3 = a1;
  Context = a1;
  Irp = a2;
  v146 = 0LL;
  v149 = 0LL;
  *(_QWORD *)v130 = 0LL;
  v140 = 0LL;
  v143 = 0LL;
  memset(v158, 0, 0x58uLL);
  v127 = 0;
  if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(v2) )
    IoClearFsTrackOffsetState(v2);
  v4 = (LARGE_INTEGER *)*((_QWORD *)v2 + 23);
  v153 = v4;
  QuadPart = (_FILE_OBJECT *)v4[6].QuadPart;
  v5 = NtfsDecodeFileObject(
         (_DWORD)v3,
         (_DWORD)QuadPart,
         (unsigned int)&v146,
         (unsigned int)&v149,
         (__int64)v130,
         (__int64)&v140,
         1);
  v141 = v5;
  v6 = *(_QWORD *)v130;
  v7 = *(_DWORD *)(*(_QWORD *)v130 + 496LL);
  if ( (v7 & 0x1000000) != 0 )
  {
    NtfsCompleteReadRequest(v3, v2, 3221225480LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1835906LL);
    return 3221225480LL;
  }
  if ( (*(_DWORD *)(v146 + 4) & 1) == 0 && v5 != 4 )
  {
    v9 = -1073741202;
    NtfsCompleteReadRequest(v3, v2, 3221226094LL);
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)v9;
    v10 = 1835919LL;
LABEL_11:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v9, v10);
    return (unsigned int)v9;
  }
  v145 = v3 + 8;
  v126 = v3[8] & 1;
  v11 = *((_DWORD *)v2 + 4);
  v12 = v11 & 2;
  v136 = v12;
  v13 = v12 != 0;
  v14 = v11 & 1;
  v133 = v14;
  v142 = *((_DWORD *)QuadPart + 20) & 2;
  if ( (_BYTE)v14 && (*(_DWORD *)(*(_QWORD *)v130 + 184LL) & 0x1000000) != 0 )
  {
    NtfsCompleteReadRequest(v3, v2, 3221227536LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221227536LL, 1835942LL);
    return 3221227536LL;
  }
  if ( v140 && (v140[1] & 0x2000) != 0 && !v12 )
  {
    v9 = -1073741811;
    NtfsCompleteReadRequest(v3, v2, 3221225485LL);
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)v9;
    v10 = 1835954LL;
    goto LABEL_11;
  }
  if ( *(_DWORD *)(*(_QWORD *)v130 + 500LL) != 3 || *(_DWORD *)(*(_QWORD *)v130 + 240LL) != 128 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v130 + 176LL) + 24LL) & 0x40000) != 0
      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v130 + 168LL) + 4LL) & 0x100) == 0
      && (v7 & 0x20) == 0 )
    {
      v16 = *(_WORD *)(*(_QWORD *)v130 + 444LL);
      if ( ((v16 & 0x80FF) != 0 || (v16 & 0x4000) != 0 || (*(_DWORD *)(*(_QWORD *)v130 + 184LL) & 8) != 0)
        && *(_DWORD *)(*(_QWORD *)v130 + 240LL) == 128
        && !*(_DWORD *)(*(_QWORD *)v130 + 432LL) )
      {
        v17 = Context;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(Context, 3221226650LL, 1835994LL);
        LOBYTE(v6) = v2 != 0LL;
        NtfsExtendedCompleteRequestInternal(v17, Irp, 3221226650LL, v6, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221226650LL;
        v18 = 1835995LL;
LABEL_102:
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, v18);
        return 3221226650LL;
      }
    }
    v129 = v14;
    if ( (*(_DWORD *)(*(_QWORD *)v130 + 184LL) & 0x20000) != 0 )
    {
      if ( v12 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)v3 + 3) & 0x100000) == 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_716c6933ae353a68b96655f93db37e92_Traceguids);
        }
        v19 = Context;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(Context, 3221226650LL, 1836025LL);
        LOBYTE(v6) = v2 != 0LL;
        NtfsExtendedCompleteRequestInternal(v19, Irp, 3221226650LL, v6, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221226650LL;
        v18 = 1836026LL;
        goto LABEL_102;
      }
      v20 = v14;
      if ( (_BYTE)v14 )
        v20 = 0;
      LOBYTE(v14) = v20;
      v133 = v20;
      v129 = v20;
    }
    NtfsUpdateFileTimestampsFromNonpagedFcb(v149, 0LL);
    v21 = v4[3];
    *(LARGE_INTEGER *)v137 = v21;
    LowPart = v4[1].LowPart;
    v138 = v4[1].LowPart;
    if ( (_BYTE)v14 )
    {
      v23 = *(_DWORD *)(*(_QWORD *)(v149 + 96) + 356LL) - 1;
      if ( (v21.LowPart & v23) != 0 || (v23 & (unsigned int)LowPart) != 0 )
        BYTE1(v127) |= 4u;
    }
    v24 = (int)v140;
    if ( v140 && (v140[2] & 0x80u) != 0 )
    {
      *((_DWORD *)v3 + 3) |= 0x40u;
      *((_DWORD *)v3 + 105) = v140[30];
      v24 = (int)v140;
      v21 = *(LARGE_INTEGER *)v137;
    }
    v25 = LowPart;
    v147 = LowPart;
    if ( 0x7FFFFFFFFFFFFFFFLL - v21.QuadPart < LowPart )
    {
      v9 = -1073741811;
      NtfsCompleteReadRequest(v3, v2, 3221225485LL);
      if ( !NtfsStatusDebugFlags )
        return (unsigned int)v9;
      v10 = 1836103LL;
      goto LABEL_11;
    }
    v148 = LowPart + v21.QuadPart;
    v135 = LowPart;
    if ( !(_DWORD)LowPart )
    {
      NtfsCompleteReadRequest(v3, v2, 0LL);
      return 0LL;
    }
    if ( v126 || !v136 )
    {
      v26 = *(_QWORD *)v130;
    }
    else
    {
      v26 = *(_QWORD *)v130;
      if ( (*(_DWORD *)(*(_QWORD *)v130 + 496LL) & 8) != 0
        || *(_DWORD *)(*(_QWORD *)v130 + 436LL)
        || *(_QWORD *)(*(_QWORD *)v130 + 488LL) && *(int *)(*(_QWORD *)v130 + 184LL) >= 0
        || (*(_DWORD *)(*((_QWORD *)v3 + 13) + 8LL) & 0x40) != 0 )
      {
        goto LABEL_78;
      }
    }
    v128 = v126;
    if ( (*(_DWORD *)(v26 + 184) & 0x20) != 0 )
    {
LABEL_79:
      v27 = *(_QWORD *)(v26 + 512);
      if ( v27 && *(_DWORD *)(v27 + 4) == 128 )
      {
        v9 = NtfsDetermineTransactionType((_DWORD)v3, (_DWORD)QuadPart, v26, v24, v13, (__int64)&v143, (__int64)&v127);
        Exception = v9;
        if ( v9 < 0 )
          goto LABEL_471;
        v25 = v147;
      }
      NtfsInitializeIoContext(v3, v158, v13);
      v144 = (LARGE_INTEGER **)(v3 + 168);
      v155 = *((_QWORD *)v3 + 21);
      v156 = v155;
      v28 = v146;
      if ( *(_QWORD *)(v146 + 8368) )
      {
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        v30 = v144;
        (*v144)[10] = PerformanceCounter;
        LODWORD(v151) = 0;
        v31 = v136;
        if ( v136 || (_BYTE)v14 )
          v32 = 0;
        else
          v32 = 2;
        v33 = v126;
        BYTE3(v151) = v126 | v32 | (4 * (v13 | 4));
        (*v30)->LowPart |= v151;
        v28 = v146;
      }
      else
      {
        v33 = v126;
        v31 = v136;
      }
      v34 = v141;
      if ( v141 == 4 )
      {
        if ( (*(_DWORD *)(v28 + 4) & 2) != 0 || (*(_DWORD *)(v28 + 24) & 0x40000) == 0 )
        {
          v39 = *(_QWORD *)v137;
        }
        else
        {
          v35 = 3LL << *(_BYTE *)(v28 + 484);
          v36 = *(_BYTE *)(v28 + 480);
          v37 = v35 + (*(_QWORD *)(v28 + 400) << v36);
          v38 = v35 + (*(_QWORD *)(v28 + 408) << v36);
          v39 = *(_QWORD *)v137;
          if ( *(_QWORD *)v137
            && *(_QWORD *)v137 != *(_QWORD *)(v28 + 416) * *(unsigned int *)(v28 + 356)
            && *(_QWORD *)v137 != v37
            && *(_QWORD *)v137 != v38
            || (unsigned int)LowPart > *(_DWORD *)(v28 + 352) )
          {
            v40 = Context;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(Context, 3221226650LL, 1836263LL);
            LOBYTE(v37) = v2 != 0LL;
            NtfsExtendedCompleteRequestInternal(v40, Irp, 3221226650LL, v37, 0);
            if ( !NtfsStatusDebugFlags )
              return 3221226650LL;
            v18 = 1836264LL;
            goto LABEL_102;
          }
        }
        v41 = (int)v140;
        v42 = v130[0];
        if ( (v140[1] & 0x100) == 0 )
        {
          v43 = *(_QWORD *)(*(_QWORD *)v130 + 32LL);
          if ( v43 <= v39 )
          {
            v9 = -1073741807;
            NtfsCompleteReadRequest(v3, v2, 3221225489LL);
            if ( !NtfsStatusDebugFlags )
              return (unsigned int)v9;
            v10 = 1836282LL;
            goto LABEL_11;
          }
          if ( v43 < v148 )
            LODWORD(LowPart) = v43 - v39;
        }
        if ( !v33 )
        {
          NtfsSetIoContextAsync((__int64)v3, *(__int64 *)v130, LowPart, (__int64)v140, 0LL, 0);
          v42 = v130[0];
          v41 = (int)v140;
          v39 = *(_QWORD *)v137;
        }
        v9 = NtfsVolumeDasdIo((_DWORD)v3, (_DWORD)v2, v42, v41, v39, LowPart);
        if ( v9 >= 0 )
          NtfsUpdateFileTimestampsForAccess(QuadPart, v149, v140);
        if ( v142 && !v136 && v9 >= 0 )
          *(_QWORD *)(v153[6].QuadPart + 104) = *((_QWORD *)v2 + 7) + *(_QWORD *)v137;
        if ( !v126 )
          return (unsigned int)v9;
LABEL_471:
        NtfsCompleteReadRequest(v3, v2, (unsigned int)v9);
        return (unsigned int)v9;
      }
      if ( !v31 )
        goto LABEL_138;
      v28 = v146;
      v44 = (_QWORD *)(*(_QWORD *)(v146 + 792) + 640LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors));
      if ( (*(_DWORD *)(v149 + 4) & 0x100) == 0 )
      {
        LOBYTE(v14) = v129;
        LODWORD(LowPart) = v138;
        v2 = Irp;
        v3 = (char *)Context;
        v133 = v129;
        v126 = v128;
        if ( *(_DWORD *)(*(_QWORD *)v130 + 240LL) == 128 )
        {
          ++v44[1];
          v44[2] += v25;
        }
        else
        {
          ++v44[48];
          v44[49] += v25;
        }
        goto LABEL_138;
      }
      if ( *(_QWORD *)v130 == *(_QWORD *)(v146 + 64) )
      {
        ++v44[52];
        v44[53] += v25;
      }
      else
      {
        ++v44[7];
        v44[8] += v25;
      }
      v45 = *(_QWORD *)v130;
      if ( *(_QWORD *)v130 == *(_QWORD *)(v146 + 48) )
      {
        ++v44[14];
        v44[15] += v25;
      }
      else if ( *(_QWORD *)v130 == *(_QWORD *)(v146 + 32) )
      {
        ++v44[28];
        v44[29] += v25;
      }
      else
      {
        if ( *(_QWORD *)v130 != *(_QWORD *)(v146 + 72) )
        {
          LOBYTE(v14) = v129;
          LODWORD(LowPart) = v138;
          v2 = Irp;
          v3 = (char *)Context;
          v133 = v129;
          v126 = v128;
          if ( *(_QWORD *)v130 != *(_QWORD *)(v146 + 200) )
          {
LABEL_139:
            if ( v31 || !(_BYTE)v14 )
            {
              *(_DWORD *)(v45 + 208) = 0;
              v45 = *(_QWORD *)v130;
            }
            if ( (_BYTE)v14 && *(_DWORD *)(v149 + 8) <= 3u )
            {
              if ( v3 == *((char **)v3 + 13) )
              {
                v108 = Context;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(Context, 3221225488LL, 1836852LL);
                NtfsRaiseStatusInternal((__int64)v108, -1073741808, 0, 0, 1836852LL);
              }
              goto LABEL_145;
            }
            TopLevelIrp = IoGetTopLevelIrp();
            v157 = TopLevelIrp;
            if ( *((_BYTE *)TopLevelIrp + 1)
              && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL) + 4LL) & 0x200) == 0 )
            {
              *(_BYTE *)TopLevelIrp = 0;
            }
            if ( !v136 )
            {
              v134 = 0;
              v48 = *(_QWORD *)v130;
              v49 = *(_BYTE *)(*(_QWORD *)v130 + 444LL) || (v127 & 0x200) != 0;
              v50 = !(_BYTE)v14 || v49;
              v52 = 1;
              if ( !v126 )
              {
                if ( v142
                  || !(_BYTE)v14
                  || (IoPriorityHint = IoGetIoPriorityHint(v2), v48 = *(_QWORD *)v130,
                                                                IoPriorityHint >= IoPriorityNormal) )
                {
                  v52 = 0;
                }
              }
              if ( v50 && !*(_QWORD *)(*(_QWORD *)(v48 + 272) + 24LL)
                || (_BYTE)v133 && *(_QWORD *)(*(_QWORD *)(v48 + 272) + 16LL) && !*(_DWORD *)(v48 + 528)
                || (v53 = *(_QWORD *)(v48 + 512)) != 0 && (*(_DWORD *)(v53 + 24) & 0x1000) != 0
                || ((_BYTE)v133 && v49 || v143) && !*(_QWORD *)(v48 + 264) )
              {
                v54 = (unsigned __int8)NtfsAcquirePagingResourceExclusive(v3, v48, v52);
                v152 = v54;
                v55 = v127 | 4;
                LOBYTE(v127) = v127 | 4;
              }
              else
              {
                if ( !(_BYTE)v133
                  || v49
                  || (*(_WORD *)(v48 + 444) & 0x4000) != 0
                  || (v56 = IoGetIoPriorityHint(v2), v48 = *(_QWORD *)v130, v57 = &v134, v56 < IoPriorityNormal) )
                {
                  v57 = 0LL;
                }
                v58 = NtfsAcquirePagingShared(v3, v48, v52, v57);
                v54 = v58;
                v152 = v58;
                if ( v58 )
                {
                  v45 = *(_QWORD *)v130;
                  if ( (!v50 || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v130 + 272LL) + 24LL))
                    && (!(_BYTE)v133
                     || !*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v130 + 272LL) + 16LL)
                     || *(_DWORD *)(*(_QWORD *)v130 + 528LL)) )
                  {
                    v59 = *(_QWORD *)(*(_QWORD *)v130 + 512LL);
                    if ( (!v59 || (*(_DWORD *)(v59 + 24) & 0x1000) == 0)
                      && ((!(_BYTE)v133 || !v49) && !v143 || *(_QWORD *)(*(_QWORD *)v130 + 264LL)) )
                    {
                      v55 = v127;
LABEL_202:
                      if ( !v54 )
                      {
                        v109 = Context;
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 1836537LL);
                        NtfsRaiseStatusInternal((__int64)v109, -1073741608, 0, 0, 1836537LL);
                      }
                      LOBYTE(v127) = (v55 | 1) ^ ((v55 | 1) ^ (2 * v134)) & 2;
                      if ( (unsigned __int8)*(_WORD *)(v45 + 444) && (*((_DWORD *)v3 + 3) & 0x40) != 0 )
                      {
                        v110 = Context;
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(Context, 3221226619LL, 1836555LL);
                        NtfsRaiseStatusInternal((__int64)v110, -1073740677, 0, 0, 1836555LL);
                      }
                      v60 = v133;
                      if ( (_BYTE)v133
                        && *(_QWORD *)(*(_QWORD *)(v45 + 272) + 16LL)
                        && !*(_DWORD *)(v45 + 528)
                        && !(unsigned __int8)*(_WORD *)(v45 + 444) )
                      {
                        Exception = NtfsCacheCoherencyFlush(
                                      (_DWORD)v3,
                                      (_DWORD)v2,
                                      v45,
                                      v137[0],
                                      v147,
                                      0,
                                      *(_DWORD *)(v45 + 204) == 0);
                        if ( Exception < 0 )
                        {
                          v111 = Exception;
                          v112 = Context;
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1836589LL);
                          NtfsRaiseStatusInternal((__int64)v112, v111, 0, 0, 1836589LL);
                        }
                        v45 = *(_QWORD *)v130;
                      }
                      v61 = *(_QWORD *)(v45 + 512);
                      if ( v61 && (*(_DWORD *)(v61 + 24) & 0x1000) != 0 )
                      {
                        TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept((_DWORD)v3);
                        v45 = *(_QWORD *)v130;
                      }
                      if ( v140 && (v140[1] & 0x8000) != 0 )
                      {
                        v113 = Context;
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(Context, 3221225768LL, 1836632LL);
                        NtfsRaiseStatusInternal((__int64)v113, -1073741528, 0, 0, 1836632LL);
                      }
                      if ( (*(_DWORD *)(v45 + 496) & 0x1000000) != 0 )
                      {
                        v114 = Context;
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(Context, 3221225480LL, 1836640LL);
                        NtfsRaiseStatusInternal((__int64)v114, -1073741816, 0, 0, 1836640LL);
                      }
                      if ( (_BYTE)v60 && (*(_BYTE *)(v45 + 444) || (v127 & 0x200) != 0) )
                      {
                        LOBYTE(v60) = 0;
                        v133 = v60;
                        v129 = 0;
                        BYTE3((*v144)->QuadPart) |= 2u;
                        v45 = *(_QWORD *)v130;
                        if ( !*(_QWORD *)(*(_QWORD *)v130 + 264LL) )
                        {
                          NtfsLockFsRtlHeader((__int64)v3, *(__int64 *)v130);
                          NtfsCreateInternalAttributeStream((int)v3, 0LL, 0LL);
                          NtfsUnlockFsRtlHeader((__int64)v3, *(__int64 *)v130);
                          v45 = *(_QWORD *)v130;
                        }
                        if ( (v127 & 0x100) == 0 && (v127 & 0x200) == 0 )
                          QuadPart = *(_FILE_OBJECT **)(v45 + 264);
                      }
                      v34 = v141;
                      goto LABEL_226;
                    }
                  }
                  NtfsReleasePaging(v3, v155, *(_QWORD *)v130, v134);
                  v134 = 0;
                  v54 = (unsigned __int8)NtfsAcquirePagingResourceExclusive(v3, *(_QWORD *)v130, v52);
                  v152 = v54;
                  v55 = v127 | 4;
                  LOBYTE(v127) = v127 | 4;
                }
                else
                {
                  v55 = v127;
                }
              }
              v45 = *(_QWORD *)v130;
              goto LABEL_202;
            }
            v45 = *(_QWORD *)v130;
            if ( !*(_QWORD *)(*(_QWORD *)v130 + 16LL) )
              goto LABEL_226;
            if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v130 + 168LL) + 112LL)) )
            {
              if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v130 + 168LL) + 4LL) & 0x100) != 0 )
              {
                LOBYTE(v28) = 1;
                if ( !(unsigned __int8)NtfsAcquireResourceShared(v3, *(_QWORD *)v130, v28) )
                {
                  v117 = Context;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 1836788LL);
                  NtfsRaiseStatusInternal((__int64)v117, -1073741608, 0, 0, 1836788LL);
                }
                LOBYTE(v127) = v127 | 0x10;
                v45 = *(_QWORD *)v130;
LABEL_226:
                v62 = *(_DWORD *)(v45 + 496);
                if ( (v62 & 0x10000) != 0 )
                  v63 = -1073741202;
                else
                  v63 = (v62 & 0x1000000) != 0 ? 0xC0000008 : 0;
                Exception = v63;
                if ( (v62 & 0x40) != 0 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1836830LL);
                  Exception = -1073741533;
                }
                else if ( v63 >= 0 )
                {
LABEL_145:
                  if ( (*(_DWORD *)(v45 + 184) & 0x20) == 0 )
                  {
                    if ( (v127 & 0x10) == 0 )
                    {
                      LOBYTE(v28) = 1;
                      NtfsAcquireResourceShared(v3, v45, v28);
                      LOBYTE(v127) = v127 | 0x18;
                      v45 = *(_QWORD *)v130;
                    }
                    NtfsUpdateScbFromAttribute(v3, v45, 0LL);
                    if ( (v127 & 8) != 0 )
                    {
                      if ( **(_WORD **)v130 == 1794 )
                        v46 = (struct _ERESOURCE *)(*(_QWORD *)(*(_QWORD *)v130 + 104LL) + 64LL);
                      else
                        v46 = *(struct _ERESOURCE **)(*(_QWORD *)v130 + 8LL);
                      ExReleaseResourceLite(v46);
                      LOBYTE(v127) = v127 & 0xE7;
                    }
                    v45 = *(_QWORD *)v130;
                  }
                  if ( *(_DWORD *)(v45 + 240) == 128 )
                  {
                    if ( !NtfsIsCompressionFormatSupported(v45) )
                    {
                      v120 = Context;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(Context, 3221225659LL, 1836882LL);
                      NtfsRaiseStatusInternal((__int64)v120, -1073741637, 0, 0, 1836882LL);
                    }
                    v45 = *(_QWORD *)v130;
                  }
                  if ( v34 == 2 && !v136 )
                  {
                    if ( (v127 & 0x100) == 0 )
                    {
                      v9 = FsRtlCheckOplock((POPLOCK)(v45 + 88), v2, v3, NtfsOplockComplete, NtfsPrePostIrp);
                      Exception = v9;
                      if ( v9 )
                      {
LABEL_258:
                        v65 = 0LL;
                        v2 = 0LL;
                        Irp = 0LL;
                        v3 = 0LL;
                        Context = 0LL;
                        v66 = v135;
LABEL_443:
                        v72 = v133;
                        goto LABEL_444;
                      }
                      v45 = *(_QWORD *)v130;
                      if ( !*(_BYTE *)(*(_QWORD *)v130 + 5LL) )
                      {
                        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v130 + 176LL) + 4LL) & 0x4000005) == 1
                          && **(_WORD **)v130 == 1797
                          && (IsFastIoPossible = FsRtlOplockIsFastIoPossible((POPLOCK)(*(_QWORD *)v130 + 88LL)),
                              v45 = *(_QWORD *)v130,
                              IsFastIoPossible) )
                        {
                          if ( *(_DWORD *)(*(_QWORD *)v130 + 436LL)
                            || (v68 = *(_QWORD *)(*(_QWORD *)v130 + 552LL)) != 0 && *(_BYTE *)(v68 + 16)
                            || (v69 = *(_QWORD *)(*(_QWORD *)v130 + 176LL), (*(_DWORD *)(v69 + 4) & 0x2000000) != 0)
                            || (*(_DWORD *)(*(_QWORD *)v130 + 496LL) & 0x4000000) != 0
                            || *(_QWORD *)(*(_QWORD *)v130 + 512LL)
                            || *(_QWORD *)(v69 + 40) )
                          {
                            v70 = 2;
                          }
                          else
                          {
                            v70 = 1;
                          }
                        }
                        else
                        {
                          v70 = 0;
                        }
                        *(_BYTE *)(v45 + 5) = v70;
                        v45 = *(_QWORD *)v130;
                      }
                    }
                    v71 = *(FILE_LOCK **)(v45 + 552);
                    if ( v71 )
                    {
                      if ( !FsRtlCheckLockForReadAccess(v71, v2) )
                      {
                        v9 = -1073741740;
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1836931LL);
                        goto LABEL_278;
                      }
                      v45 = *(_QWORD *)v130;
                    }
                  }
                  if ( (v127 & 0x100) != 0 || (v127 & 0x200) != 0 )
                  {
                    v73 = v145;
                    if ( !v126 )
                    {
                      v126 = 1;
                      v128 = 1;
                      *v145 |= 1u;
                      BYTE3((*v144)->QuadPart) |= 1u;
                      v45 = *(_QWORD *)v130;
                    }
                  }
                  else
                  {
                    v73 = v145;
                  }
                  if ( (*(_DWORD *)(v45 + 496) & 0x10000000) != 0 )
                  {
                    *v73 |= 0x10000000u;
                    NtfsLockUserBuffer(v3, v2, 1LL, (unsigned int)LowPart);
                    v45 = *(_QWORD *)v130;
                  }
                  if ( (v127 & 0x100) != 0 )
                  {
                    FsRtlAcquireHeaderMutex(v45 + 104, v45 + 144);
                    v74 = v143[33];
                    v75 = *(_QWORD *)(v74 + 8);
                    v151 = v75;
                    v76 = *(_QWORD *)(v74 + 16);
                    v154 = v76;
                    FsRtlReleaseHeaderMutex(*(_QWORD *)v130 + 104LL, *(_QWORD *)v130 + 144LL);
                  }
                  else
                  {
                    NtfsGetScbFileSizes(v45, v159, 0LL);
                    v75 = v160;
                    v151 = v160;
                    v76 = v161;
                    v154 = v161;
                  }
                  v77 = v136;
                  if ( v136 )
                  {
                    if ( *(_DWORD *)(*(_QWORD *)v130 + 240LL) == 128
                      && *(_BYTE *)(*(_QWORD *)v130 + 444LL)
                      && (*(_DWORD *)(*(_QWORD *)v130 + 184LL) & 8) == 0
                      && (v127 & 0x100) == 0 )
                    {
                      v75 = -*(_DWORD *)(*(_QWORD *)v130 + 436LL) & (unsigned __int64)(*(_DWORD *)(*(_QWORD *)v130
                                                                                                 + 436LL)
                                                                                     - 1
                                                                                     + v75);
                      v151 = v75;
                    }
                    if ( (*(_DWORD *)(*(_QWORD *)v130 + 496LL) & 1) != 0 )
                    {
                      *(_QWORD *)v137 += *(_QWORD *)(v146 + 1936);
                      v148 = *(_QWORD *)v137 + v147;
                    }
                    v78 = IoGetTopLevelIrp();
                    v77 = v136;
                    if ( *((_QWORD *)v78 + 3) == 2LL )
                      *v145 |= 0x800u;
                  }
                  if ( *(__int64 *)v137 >= v75 )
                  {
                    v9 = -1073741807;
                    if ( NtfsStatusDebugFlags )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 1837078LL);
                      Exception = -1073741807;
                      v72 = v129;
                      v2 = Irp;
                      v3 = (char *)Context;
                      v65 = 0LL;
                      v66 = v135;
                      goto LABEL_444;
                    }
LABEL_278:
                    Exception = v9;
                    v72 = v129;
                    v2 = Irp;
                    v3 = (char *)Context;
                    v65 = 0LL;
                    v66 = v135;
LABEL_444:
                    v79 = *(_QWORD *)v130;
LABEL_445:
                    if ( !v2 )
                    {
LABEL_462:
                      if ( (v127 & 0x100) != 0 )
                      {
                        _InterlockedDecrement((volatile signed __int32 *)(v143[2] + 44LL));
                        v79 = *(_QWORD *)v130;
                        v9 = Exception;
                        v2 = Irp;
                        v3 = (char *)Context;
                      }
                      if ( (v127 & 0x20) != 0 )
                      {
                        TxfDereferenceTxfVscb(v143);
                        v79 = *(_QWORD *)v130;
                      }
                      v107 = (unsigned __int8)v127;
                      if ( (v127 & 1) != 0 )
                      {
                        LOBYTE(v107) = (v127 & 2) != 0;
                        NtfsReleasePaging(v3, v155, v79, v107);
                        v79 = *(_QWORD *)v130;
                      }
                      if ( (v127 & 0x10) != 0 )
                      {
                        if ( *(_WORD *)v79 == 1794 )
                          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v79 + 104) + 64LL));
                        else
                          ExReleaseResourceLite(*(PERESOURCE *)(v79 + 8));
                      }
                      goto LABEL_471;
                    }
                    if ( v9 >= 0 && (v127 & 0x100) != 0 && (v127 & 0x40) == 0 )
                    {
                      TxfReadVersion((_DWORD)v3, (_DWORD)v2, (_DWORD)QuadPart, (_DWORD)v143, (__int64)v137, v66, v72);
                      v9 = *((_DWORD *)v2 + 12);
                      Exception = v9;
                      v79 = *(_QWORD *)v130;
                    }
                    v104 = v136;
                    v105 = v142;
                    if ( v136 || !v142 )
                    {
                      v106 = v153;
                    }
                    else
                    {
                      if ( (v9 & 0xC0000000) != 0xC0000000 )
                        v65 = *((_QWORD *)v2 + 7);
                      v106 = v153;
                      *(_QWORD *)(v153[6].QuadPart + 104) = v65 + *(_QWORD *)v137;
                      v79 = *(_QWORD *)v130;
                      v104 = v136;
                      v105 = v142;
                    }
                    if ( v9 >= 0 && v105 && !v104 )
                      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsUpdateFileTimestampsForAccess)(
                        (LARGE_INTEGER)v106[6].QuadPart,
                        *(_QWORD *)(v79 + 168),
                        v140);
                    NtfsCleanupTransaction(v3, (unsigned int)v9, 0LL);
LABEL_461:
                    v79 = *(_QWORD *)v130;
                    goto LABEL_462;
                  }
                  v79 = *(_QWORD *)v130;
                  if ( v148 > v75 )
                  {
                    v80 = *(_QWORD *)(*(_QWORD *)v130 + 512LL);
                    if ( v80 && (*(_DWORD *)(v80 + 24) & 0x40) != 0 && (_DWORD)v77 )
                    {
                      NtfsFillIrpBuffer((__int64)v3, (__int64)v2, v148 - v75, v75 - v137[0], 0);
                      v79 = *(_QWORD *)v130;
                    }
                    LODWORD(LowPart) = v75 - v137[0];
                    v138 = v75 - v137[0];
                    v147 = (unsigned int)(v75 - v137[0]);
                    v148 = *(_QWORD *)v137 + v147;
                    v135 = v75 - v137[0];
                  }
                  if ( (*(_DWORD *)(v79 + 184) & 8) != 0 || (*(_DWORD *)(v79 + 496) & 0x4000) != 0 )
                  {
                    if ( !(_BYTE)v133 )
                      goto LABEL_440;
                    if ( (v127 & 0x10) == 0 )
                    {
                      LOBYTE(v77) = 1;
                      NtfsAcquireResourceShared(v3, v79, v77);
                      LOBYTE(v127) = v127 | 0x18;
                      v79 = *(_QWORD *)v130;
                    }
                    if ( (*(_DWORD *)(v79 + 184) & 8) != 0 )
                    {
                      if ( (v127 & 0x100) == 0 || *(_QWORD *)(v79 + 32) >= v75 )
                      {
                        (*v144)[10].QuadPart = 15LL;
                        v81 = v147;
                        if ( v147 >= *(_QWORD *)(*(_QWORD *)v130 + 32LL) - *(_QWORD *)v137 )
                          v81 = *(_DWORD *)(*(_QWORD *)v130 + 32LL) - v137[0];
                        LODWORD(PostIrpRoutine) = v81;
                        NtfsNonCachedResidentRead(
                          (__int64)v3,
                          (__int64)v2,
                          *(__int64 *)v130,
                          v137[0],
                          (size_t)PostIrpRoutine);
                        v79 = *(_QWORD *)v130;
                      }
                      v65 = 0LL;
                      v9 = 0;
                      Exception = 0;
                      v72 = v133;
                      v66 = v135;
                      goto LABEL_445;
                    }
                    if ( (v127 & 8) != 0 )
                    {
                      if ( *(_WORD *)v79 == 1794 )
                        v82 = (struct _ERESOURCE *)(*(_QWORD *)(v79 + 104) + 64LL);
                      else
                        v82 = *(struct _ERESOURCE **)(v79 + 8);
                      ExReleaseResourceLite(v82);
                      LOBYTE(v127) = v127 & 0xE7;
                      v79 = *(_QWORD *)v130;
                    }
                  }
                  if ( (_BYTE)v133 )
                  {
                    if ( (v127 & 0x100) == 0 && (*(_BYTE *)(v79 + 4) & 0x20) != 0 && *(_BYTE *)(v79 + 444) )
                    {
                      if ( !(unsigned __int8)NtfsReserveClusters((_DWORD)v3, v79, v137[0], LowPart, 0) )
                      {
                        NtfsAllocateDiskFullContext(v3, v147);
                        v121 = Context;
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(Context, 3221225599LL, 1837222LL);
                        NtfsRaiseStatusInternal((__int64)v121, -1073741697, 0, 0, 1837222LL);
                      }
                      v79 = *(_QWORD *)v130;
                    }
                    v83 = v126;
                    if ( *(_QWORD *)(v79 + 488)
                      && *(int *)(v79 + 184) >= 0
                      && !v126
                      && qword_1C00903D0
                      && *(_DWORD *)(v79 + 240) == 128 )
                    {
                      v83 = 1;
                      v126 = 1;
                      v128 = 1;
                      *v145 |= 1u;
                      BYTE3((*v144)->QuadPart) |= 1u;
                      v79 = *(_QWORD *)v130;
                    }
                    if ( (v127 & 0x100) == 0
                      && (*(_DWORD *)(v79 + 496) & 0x40000) == 0
                      && *(_BYTE *)(v79 + 444)
                      && *(_DWORD *)(v79 + 240) == 128 )
                    {
                      if ( (v127 & 0x10) == 0 )
                      {
                        LOBYTE(v77) = 1;
                        NtfsAcquireResourceShared(v3, v79, v77);
                        LOBYTE(v127) = v127 | 0x18;
                        v79 = *(_QWORD *)v130;
                      }
                      v84 = *(_QWORD *)(v79 + 448);
                      if ( v148 > v84 )
                      {
                        if ( v84 <= *(__int64 *)v137 )
                        {
                          (*v144)[10].QuadPart = 1LL;
                          NtfsFillIrpBuffer((__int64)v3, (__int64)v2, LowPart, 0, 0);
                          v85 = v147;
LABEL_347:
                          *((_QWORD *)v2 + 7) = v85;
                          v65 = 0LL;
                          v9 = 0;
                          Exception = 0;
                          v66 = v135;
                          goto LABEL_443;
                        }
                        LODWORD(LowPart) = v84 - v137[0];
                        v138 = v84 - v137[0];
                        if ( !v83 )
                        {
                          v126 = 1;
                          v128 = 1;
                          *v145 |= 1u;
                          v79 = *(_QWORD *)v130;
                        }
                      }
                      if ( (v127 & 8) != 0 )
                      {
                        if ( *(_WORD *)v79 == 1794 )
                          v86 = (struct _ERESOURCE *)(*(_QWORD *)(v79 + 104) + 64LL);
                        else
                          v86 = *(struct _ERESOURCE **)(v79 + 8);
                        ExReleaseResourceLite(v86);
                        LOBYTE(v127) = v127 & 0xE7;
                        v79 = *(_QWORD *)v130;
                      }
                    }
                    if ( v148 <= v76 )
                    {
                      v66 = v135;
                    }
                    else
                    {
                      if ( (v127 & 0x100) == 0 && *(_BYTE *)(v79 + 444) )
                      {
                        if ( (v127 & 0x10) == 0 )
                        {
                          LOBYTE(v77) = 1;
                          NtfsAcquireResourceShared(v3, v79, v77);
                          LOBYTE(v127) = v127 | 0x18;
                          v79 = *(_QWORD *)v130;
                        }
                        if ( v76 < *(_QWORD *)(v79 + 448) )
                          v76 = *(_QWORD *)(v79 + 448);
                        v154 = v76;
                      }
                      if ( v148 <= v76 )
                        goto LABEL_381;
                      if ( *(__int64 *)v137 >= v76 )
                      {
                        if ( (v127 & 0x100) == 0
                          && v136
                          && (*(_BYTE *)(v79 + 4) & 0x20) != 0
                          && (*(_WORD *)(v79 + 444) & 0x80FF) == 0x8000
                          && !(unsigned __int8)NtfsReserveClusters((_DWORD)v3, v79, v137[0], LowPart, 0) )
                        {
                          NtfsAllocateDiskFullContext(v3, (unsigned int)LowPart);
                          v123 = Context;
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(Context, 3221225599LL, 1837495LL);
                          NtfsRaiseStatusInternal((__int64)v123, -1073741697, 0, 0, 1837495LL);
                        }
                        (*v144)[10].QuadPart = 1LL;
                        NtfsFillIrpBuffer((__int64)v3, (__int64)v2, LowPart, 0, 0);
                        v85 = (unsigned int)LowPart;
                        goto LABEL_347;
                      }
                      v87 = v76 - v137[0];
                      if ( (unsigned int)LowPart >= v87 )
                        LODWORD(LowPart) = v87;
                      v138 = LowPart;
                      if ( !v126 )
                      {
                        v126 = 1;
                        v128 = 1;
                        *v145 |= 1u;
                        v79 = *(_QWORD *)v130;
                      }
                      if ( (v127 & 0x100) == 0 && v136 && (*(_BYTE *)(v79 + 4) & 0x20) != 0 )
                      {
                        v66 = v135;
                        if ( (*(_WORD *)(v79 + 444) & 0x80FF) == 0x8000 )
                        {
                          v88 = v135 - LowPart;
                          if ( !(unsigned __int8)NtfsReserveClusters(
                                                   (_DWORD)v3,
                                                   v79,
                                                   v137[0] + (int)LowPart,
                                                   v135 - (unsigned int)LowPart,
                                                   0) )
                          {
                            NtfsAllocateDiskFullContext(v3, v88);
                            v122 = Context;
                            if ( NtfsStatusDebugFlags )
                              NtfsStatusTraceAndDebugInternal(Context, 3221225599LL, 1837470LL);
                            NtfsRaiseStatusInternal((__int64)v122, -1073741697, 0, 0, 1837470LL);
                          }
                          v79 = *(_QWORD *)v130;
                        }
                      }
                      else
                      {
LABEL_381:
                        v66 = v135;
                      }
                      if ( (v127 & 8) != 0 )
                      {
                        if ( *(_WORD *)v79 == 1794 )
                          v89 = (struct _ERESOURCE *)(*(_QWORD *)(v79 + 104) + 64LL);
                        else
                          v89 = *(struct _ERESOURCE **)(v79 + 8);
                        ExReleaseResourceLite(v89);
                        LOBYTE(v127) = v127 & 0xE7;
                        v79 = *(_QWORD *)v130;
                      }
                    }
                    if ( (v127 & 0x100) != 0 )
                    {
                      v90 = *(_QWORD *)(v79 + 40);
                      if ( *(__int64 *)v137 < v90 )
                      {
                        if ( *(_QWORD *)v137 + (unsigned int)LowPart <= v90 )
                          v91 = LowPart;
                        else
                          v91 = v90 - v137[0];
                      }
                      else
                      {
                        v91 = 0;
                      }
                      v92 = *(_DWORD *)(*((_QWORD *)v3 + 8) + 356LL);
                      if ( ((v92 - 1) & v137[0]) != 0 )
                      {
LABEL_398:
                        if ( !v91 )
                        {
LABEL_434:
                          v9 = *((_DWORD *)v2 + 12);
                          Exception = v9;
                          if ( v9 < 0 )
                          {
                            *((_DWORD *)v3 + 4) = v9;
                            v102 = Exception;
                            if ( NtfsStatusDebugFlags )
                              NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1837843LL);
                            v103 = FsRtlNormalizeNtstatus(v102, -1073741591);
                            ExRaiseStatus(v103);
                          }
                          *((_QWORD *)v2 + 7) = v66;
                          if ( v66 > (unsigned int)LowPart )
                            NtfsFillIrpBuffer((__int64)v3, (__int64)v2, v66 - LowPart, LowPart, 0);
                          goto LABEL_442;
                        }
                        if ( (*(_DWORD *)(v146 + 8124) & 1) != 0 )
                        {
                          v94 = IoGetIoPriorityHint(v2);
                          v79 = *(_QWORD *)v130;
                          if ( v94 > IoPriorityLow )
                          {
                            if ( (v95 = *(_DWORD *)(*(_QWORD *)v130 + 240LL), v95 == 128)
                              && !*(_WORD *)(*(_QWORD *)v130 + 248LL)
                              || v95 == 160 )
                            {
                              if ( ((*(_DWORD *)(v149 + 8) - 2) & 0xFFFFFFFB) != 0 )
                              {
                                NtfsHeatLogIo(v2, v149);
                                v79 = *(_QWORD *)v130;
                              }
                            }
                          }
                        }
                        if ( v126 )
                          goto LABEL_411;
                        if ( v136 )
                        {
                          if ( (v127 & 1) == 0 )
                          {
                            v125 = 0;
                            v97 = v140;
                            v98 = v66;
                            v99 = (__int64)v3;
                            if ( (v127 & 0x10) == 0 )
                            {
                              v65 = 0LL;
                              NtfsSetIoContextAsync((__int64)v3, v79, v66, (__int64)v140, 0LL, 0);
                              v79 = *(_QWORD *)v130;
LABEL_412:
                              if ( (v127 & 0x400) == 0 || *(_BYTE *)(v79 + 444) )
                              {
                                v101 = LowPart;
                                if ( !*(_BYTE *)(v79 + 444) )
                                  v101 = v91;
                                v100 = NtfsNonCachedIo((int)v3, (int)v2, v101, 0);
                              }
                              else
                              {
                                if ( (*((_DWORD *)v3 + 3) & 0x40) != 0 )
                                {
                                  v9 = -1073741811;
                                  if ( NtfsStatusDebugFlags )
                                    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1837705LL);
                                  Exception = -1073741811;
                                  v72 = v129;
                                  v2 = Irp;
                                  v3 = (char *)Context;
                                  v66 = v135;
                                  goto LABEL_444;
                                }
                                if ( (v127 & 0x100) == 0 || v91 > v66 )
                                  v91 = LowPart;
                                v100 = NtfsNonCachedNonAlignedIo((int)v3, (int)v2, v91);
                              }
                              Exception = v100;
                              v9 = v100;
                              if ( v100 == 259 )
                              {
                                LOBYTE(v127) = v127 & 0xEE;
                                *v144 = 0LL;
                                v2 = 0LL;
                                Irp = 0LL;
                                goto LABEL_461;
                              }
                              if ( v100 >= 0 )
                                BYTE3((*v144)->QuadPart) |= 1u;
                              goto LABEL_434;
                            }
                            v96 = *(struct _KTHREAD **)(v79 + 8);
                            goto LABEL_410;
                          }
                          v125 = (v127 & 2) != 0;
                        }
                        else
                        {
                          v125 = (v127 & 2) != 0;
                        }
                        v96 = *(struct _KTHREAD **)(v79 + 16);
                        v97 = v140;
                        v98 = v66;
                        v99 = (__int64)v3;
LABEL_410:
                        NtfsSetIoContextAsync(v99, v79, v98, (__int64)v97, v96, v125);
                        v79 = *(_QWORD *)v130;
LABEL_411:
                        v65 = 0LL;
                        goto LABEL_412;
                      }
                      v93 = v91 - 1;
                    }
                    else
                    {
                      v92 = *(_DWORD *)(*((_QWORD *)v3 + 8) + 356LL);
                      v93 = LowPart - 1;
                    }
                    v91 = -v92 & (v92 + v93);
                    goto LABEL_398;
                  }
LABEL_440:
                  v9 = NtfsCachedRead(
                         (_DWORD)v3,
                         QuadPart,
                         *(LARGE_INTEGER *)v137,
                         LowPart,
                         (__int64)&v127,
                         (__int64)v143);
                  Exception = v9;
                  if ( v9 == 259 )
                    goto LABEL_258;
                  v66 = v135;
LABEL_442:
                  v65 = 0LL;
                  goto LABEL_443;
                }
                v118 = Exception;
                v119 = Context;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1836838LL);
                NtfsRaiseStatusInternal((__int64)v119, v118, 0, 0, 1836838LL);
              }
              if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 7LL )
              {
                LOBYTE(v64) = 1;
                if ( !(unsigned __int8)NtfsAcquirePagingResourceSharedStarveExclusive(v3, *(_QWORD *)v130, v64) )
                {
                  v115 = Context;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 1836766LL);
                  NtfsRaiseStatusInternal((__int64)v115, -1073741608, 0, 0, 1836766LL);
                }
LABEL_236:
                LOBYTE(v127) = v127 | 1;
                goto LABEL_237;
              }
              if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v130 + 168LL) + 104LL)
                                                              + 64LL)) )
              {
                LOBYTE(v28) = 1;
                if ( !(unsigned __int8)NtfsAcquirePagingShared(v3, *(_QWORD *)v130, v28, 0LL) )
                {
                  v116 = Context;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 1836779LL);
                  NtfsRaiseStatusInternal((__int64)v116, -1073741608, 0, 0, 1836779LL);
                }
                goto LABEL_236;
              }
            }
LABEL_237:
            v45 = *(_QWORD *)v130;
            goto LABEL_226;
          }
          ++v44[40];
          v44[41] += v25;
LABEL_138:
          v45 = *(_QWORD *)v130;
          goto LABEL_139;
        }
        ++v44[32];
        v44[33] += v25;
      }
      v126 = v128;
      LOBYTE(v14) = v129;
      v133 = v129;
      LODWORD(LowPart) = v138;
      v2 = Irp;
      v3 = (char *)Context;
      goto LABEL_138;
    }
LABEL_78:
    v126 = 1;
    v128 = 1;
    *v145 |= 1u;
    v26 = *(_QWORD *)v130;
    v24 = (int)v140;
    goto LABEL_79;
  }
  v15 = Context;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(Context, 3221226659LL, 1835963LL);
  LOBYTE(v6) = v2 != 0LL;
  NtfsExtendedCompleteRequestInternal(v15, Irp, 3221226659LL, v6, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226659LL, 1835964LL);
  return 3221226659LL;
}
