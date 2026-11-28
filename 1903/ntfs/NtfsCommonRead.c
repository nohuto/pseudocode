/*
 * XREFs of NtfsCommonRead @ 0x1C00166B0
 * Callers:
 *     NtfsFsdRead @ 0x1C0016290 (NtfsFsdRead.c)
 *     NtfsFspDispatch @ 0x1C0021890 (NtfsFspDispatch.c)
 *     NtfsCommonReadCallout @ 0x1C002F5A0 (NtfsCommonReadCallout.c)
 * Callees:
 *     NtfsCachedRead @ 0x1C0001E90 (NtfsCachedRead.c)
 *     NtfsNonCachedIo @ 0x1C000FEB0 (NtfsNonCachedIo.c)
 *     NtfsLockUserBuffer @ 0x1C00114CC (NtfsLockUserBuffer.c)
 *     NtfsNonCachedResidentRead @ 0x1C00151E8 (NtfsNonCachedResidentRead.c)
 *     NtfsCleanupTransaction @ 0x1C0015604 (NtfsCleanupTransaction.c)
 *     NtfsAcquireResourceShared @ 0x1C00159F8 (NtfsAcquireResourceShared.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0015A30 (NtfsReleasePagingResourcePriv.c)
 *     NtfsSetIoContextAsync @ 0x1C00161C0 (NtfsSetIoContextAsync.c)
 *     NtfsInitializeIoContext @ 0x1C0018620 (NtfsInitializeIoContext.c)
 *     NtfsCompleteReadRequest @ 0x1C0018780 (NtfsCompleteReadRequest.c)
 *     NtfsIsCompressionFormatSupported @ 0x1C00187E0 (NtfsIsCompressionFormatSupported.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0018800 (NtfsAcquirePagingResourceShared.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsGetScbFileSizes @ 0x1C001AF80 (NtfsGetScbFileSizes.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C001B89C (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsLockFsRtlHeader @ 0x1C001BF2C (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001BF70 (NtfsUnlockFsRtlHeader.c)
 *     NtfsFreeIoContext @ 0x1C001E2A0 (NtfsFreeIoContext.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0020470 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReserveClusters @ 0x1C0020540 (NtfsReserveClusters.c)
 *     NtfsFillIrpBuffer @ 0x1C0023E50 (NtfsFillIrpBuffer.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsVolumeDasdIo @ 0x1C002A6D8 (NtfsVolumeDasdIo.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C00401D8 (NtfsAllocateDiskFullContext.c)
 *     WPP_SF_q @ 0x1C0041CF8 (WPP_SF_q.c)
 *     NtfsNonCachedNonAlignedIo @ 0x1C00449C4 (NtfsNonCachedNonAlignedIo.c)
 *     NtfsDetermineTransactionType @ 0x1C004B7A0 (NtfsDetermineTransactionType.c)
 *     NtfsHeatLogIo @ 0x1C004BACC (NtfsHeatLogIo.c)
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x1C004BC08 (TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00B39F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1C00FF7B0 (NtfsUpdateFileTimestampsForAccess.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C011B430 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsCacheCoherencyFlush @ 0x1C014306C (NtfsCacheCoherencyFlush.c)
 *     TxfDereferenceTxfVscb @ 0x1C01474A8 (TxfDereferenceTxfVscb.c)
 *     TxfReadVersion @ 0x1C023C2D4 (TxfReadVersion.c)
 */

__int64 __fastcall NtfsCommonRead(__int64 a1, PIRP Irp)
{
  PIRP v2; // r15
  __int64 v3; // r13
  __int64 v4; // r12
  __int64 v5; // rsi
  NTSTATUS v6; // edx
  __int64 v7; // r9
  int v8; // r8d
  int v9; // r14d
  int v10; // edi
  unsigned __int8 v11; // bl
  unsigned __int8 v12; // r14
  _SLIST_ENTRY *v13; // rdx
  __int64 v14; // rsi
  int v15; // eax
  int v16; // r9d
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // r8
  char v20; // al
  unsigned __int8 v21; // r10
  NTSTATUS v22; // ebx
  __int16 v23; // si
  __int64 v24; // r10
  PIRP TopLevelIrp; // rax
  __int64 v26; // rdx
  int v27; // ebx
  IO_PRIORITY_HINT IoPriorityHint; // eax
  __int64 v29; // rax
  unsigned __int8 v30; // al
  int v31; // ecx
  __int64 v32; // rax
  __int16 v33; // cx
  __int64 v34; // rax
  int v35; // eax
  NTSTATUS v36; // ebx
  unsigned __int32 v37; // ebx
  FILE_LOCK *v38; // rcx
  PIRP v39; // rbx
  _DWORD *v40; // rcx
  __int64 v41; // rbx
  __int64 v42; // rdi
  int v43; // r8d
  __int64 v44; // rdx
  ULONG v45; // ebx
  __int64 v46; // r8
  ULONG v47; // ebx
  int v48; // ecx
  ULONG v49; // ebx
  ULONG v50; // ebx
  PIRP v51; // rsi
  unsigned int v52; // ecx
  NTSTATUS v53; // eax
  __int64 v54; // rax
  PIRP v55; // rax
  __int64 v56; // r8
  __int64 v57; // r8
  __int64 v58; // rax
  unsigned int v59; // ecx
  int v60; // eax
  __int64 v61; // r9
  int v62; // ebx
  struct _ERESOURCE *v63; // rcx
  int v64; // ebx
  BOOLEAN IsFastIoPossible; // al
  char v66; // al
  __int64 v67; // rax
  struct _ERESOURCE *v68; // rcx
  int v69; // ebx
  int v70; // ebx
  ULONG v71; // edi
  struct _ERESOURCE *v72; // rcx
  __int64 v73; // rcx
  struct _ERESOURCE *v74; // rcx
  unsigned int v75; // ebx
  int v76; // ebx
  NTSTATUS v77; // ebx
  int v78; // edi
  int v79; // ebx
  int v80; // edi
  int v81; // ebx
  int v82; // ebx
  __int64 v83; // rax
  __int64 v84; // rcx
  __int64 v85; // r8
  __int64 v86; // rcx
  signed __int64 v87; // rbx
  IO_PRIORITY_HINT v88; // eax
  int v89; // eax
  NTSTATUS v90; // ebx
  NTSTATUS v91; // eax
  _QWORD *v93; // rdx
  struct _ERESOURCE *v94; // rcx
  int v95; // eax
  __int64 v96; // rcx
  bool v97; // zf
  __int64 v98; // rcx
  int v99; // r9d
  int v100; // eax
  __int64 v101; // r8
  __int64 v102; // rbx
  __int16 v103; // ax
  __int64 v104; // rbx
  __int64 v105; // rbx
  char v106; // al
  NTSTATUS v107; // eax
  unsigned __int32 v108; // edi
  __int64 v109; // rdx
  char v110; // cl
  __int64 v111; // r9
  __int64 v112; // r10
  __int64 v113; // rbx
  __int64 v114; // rdx
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-198h]
  unsigned __int8 v116; // [rsp+40h] [rbp-178h]
  int v117; // [rsp+44h] [rbp-174h] BYREF
  unsigned __int8 v118; // [rsp+48h] [rbp-170h]
  char v119; // [rsp+49h] [rbp-16Fh]
  int v120[2]; // [rsp+50h] [rbp-168h] BYREF
  __int64 v121; // [rsp+58h] [rbp-160h]
  ULONG v122; // [rsp+60h] [rbp-158h]
  NTSTATUS Exception; // [rsp+64h] [rbp-154h]
  int v124; // [rsp+68h] [rbp-150h]
  int v125[2]; // [rsp+70h] [rbp-148h] BYREF
  PIRP Irpa; // [rsp+78h] [rbp-140h]
  ULONG v127; // [rsp+80h] [rbp-138h]
  unsigned int v128; // [rsp+84h] [rbp-134h]
  _IRP *v129; // [rsp+88h] [rbp-130h]
  _DWORD *v130; // [rsp+90h] [rbp-128h] BYREF
  int v131; // [rsp+98h] [rbp-120h]
  __int64 v132; // [rsp+A0h] [rbp-118h]
  _QWORD *v133; // [rsp+A8h] [rbp-110h] BYREF
  _DWORD *v134; // [rsp+B0h] [rbp-108h]
  __int64 v135; // [rsp+B8h] [rbp-100h] BYREF
  char *v136; // [rsp+C8h] [rbp-F0h]
  __int64 v137; // [rsp+D0h] [rbp-E8h] BYREF
  _FILE_OBJECT *v138; // [rsp+D8h] [rbp-E0h]
  int v139; // [rsp+E0h] [rbp-D8h]
  int v140; // [rsp+E4h] [rbp-D4h]
  NTSTATUS v141; // [rsp+E8h] [rbp-D0h]
  __int64 v142; // [rsp+F0h] [rbp-C8h]
  __int64 v143; // [rsp+F8h] [rbp-C0h]
  __int64 v144; // [rsp+100h] [rbp-B8h]
  PIRP v145; // [rsp+108h] [rbp-B0h]
  _BYTE v146[96]; // [rsp+110h] [rbp-A8h] BYREF
  __int64 v147; // [rsp+170h] [rbp-48h] BYREF
  __int64 v148; // [rsp+178h] [rbp-40h]
  __int64 v149; // [rsp+180h] [rbp-38h]

  v2 = Irp;
  Irpa = Irp;
  v3 = a1;
  v121 = a1;
  v129 = Irp;
  v4 = 0LL;
  v135 = 0LL;
  v137 = 0LL;
  *(_QWORD *)v120 = 0LL;
  v130 = 0LL;
  v133 = 0LL;
  memset(v146, 0, 0x58uLL);
  v147 = 0LL;
  v148 = 0LL;
  v149 = 0LL;
  v117 = 0;
  if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(v2) )
    IoClearFsTrackOffsetState(v2);
  v5 = *((_QWORD *)v2 + 23);
  v142 = v5;
  v138 = *(_FILE_OBJECT **)(v5 + 48);
  v6 = NtfsDecodeFileObject(
         v3,
         (_DWORD)v138,
         (unsigned int)&v135,
         (unsigned int)&v137,
         (__int64)v120,
         (__int64)&v130,
         1);
  v141 = v6;
  v7 = *(_QWORD *)v120;
  v8 = *(_DWORD *)(*(_QWORD *)v120 + 496LL);
  if ( (v8 & 0x1000000) != 0 )
  {
    v37 = -1073741816;
    NtfsCompleteReadRequest(v3, v2, 3221225480LL);
    if ( !NtfsStatusDebugFlags )
      return v37;
    v101 = 1835957LL;
    goto LABEL_455;
  }
  if ( (*(_DWORD *)(v135 + 4) & 1) == 0 && v6 != 4 )
  {
    v37 = -1073741202;
    NtfsCompleteReadRequest(v3, v2, 3221226094LL);
    if ( !NtfsStatusDebugFlags )
      return v37;
    v101 = 1835970LL;
LABEL_455:
    NtfsStatusTraceAndDebugInternal(0LL, v37, v101);
    return v37;
  }
  v134 = (_DWORD *)(v3 + 8);
  v116 = *(_BYTE *)(v3 + 8) & 1;
  v9 = *((_DWORD *)v2 + 4);
  v10 = v9 & 2;
  v124 = v10;
  v11 = v10 != 0;
  v12 = v9 & 1;
  v131 = *((_DWORD *)v138 + 20) & 2;
  if ( v12 && (*(_DWORD *)(*(_QWORD *)v120 + 184LL) & 0x1000000) != 0 )
  {
    NtfsCompleteReadRequest(v3, v2, 3221227536LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221227536LL, 1835993LL);
    return 3221227536LL;
  }
  if ( v130 && (v130[1] & 0x2000) != 0 && !v10 )
  {
    v37 = -1073741811;
    NtfsCompleteReadRequest(v3, v2, 3221225485LL);
    if ( !NtfsStatusDebugFlags )
      return v37;
    v101 = 1836005LL;
    goto LABEL_455;
  }
  if ( *(_DWORD *)(*(_QWORD *)v120 + 500LL) == 3 && *(_DWORD *)(*(_QWORD *)v120 + 240LL) == 128 )
  {
    v102 = v121;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v121, 3221226659LL, 1836014LL);
    LOBYTE(v7) = v2 != 0LL;
    NtfsExtendedCompleteRequestInternal(v102, v129, 3221226659LL, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226659LL, 1836015LL);
    return 3221226659LL;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v120 + 176LL) + 24LL) & 0x40000) != 0
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v120 + 168LL) + 4LL) & 0x100) == 0
    && (v8 & 0x20) == 0 )
  {
    v103 = *(_WORD *)(*(_QWORD *)v120 + 444LL);
    if ( ((v103 & 0x80FF) != 0 || (v103 & 0x4000) != 0 || (*(_DWORD *)(*(_QWORD *)v120 + 184LL) & 8) != 0)
      && *(_DWORD *)(*(_QWORD *)v120 + 240LL) == 128
      && !*(_DWORD *)(*(_QWORD *)v120 + 432LL) )
    {
      v104 = v121;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v121, 3221226650LL, 1836045LL);
      LOBYTE(v7) = v2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v104, v129, 3221226650LL, v7, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 1836046LL);
      return 3221226650LL;
    }
  }
  v119 = v12;
  if ( (*(_DWORD *)(*(_QWORD *)v120 + 184LL) & 0x20000) != 0 )
  {
    if ( v10 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*(_DWORD *)(v3 + 12) & 0x100000) == 0 )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10LL,
          &WPP_639fdbdd6181313088fa15d018370c62_Traceguids,
          *(_QWORD *)v120);
      }
      v105 = v121;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v121, 3221226650LL, 1836088LL);
      LOBYTE(v7) = v2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v105, v129, 3221226650LL, v7, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 1836089LL);
        return 3221226650LL;
      }
      return 3221226650LL;
    }
    v106 = v12;
    if ( v12 )
      v106 = 0;
    v12 = v106;
    v119 = v106;
  }
  NtfsUpdateFileTimestampsFromNonpagedFcb(v137, 0LL);
  v13 = *(_SLIST_ENTRY **)(v5 + 24);
  *(_QWORD *)v125 = v13;
  v14 = *(unsigned int *)(v5 + 8);
  v122 = v14;
  v127 = v14;
  if ( v12 )
  {
    v15 = *(_DWORD *)(*(_QWORD *)(v137 + 96) + 364LL) - 1;
    if ( ((unsigned int)v13 & v15) != 0 || (v15 & (unsigned int)v14) != 0 )
      BYTE1(v117) |= 2u;
  }
  v16 = (int)v130;
  if ( v130 && (v130[2] & 0x80u) != 0 )
  {
    *(_DWORD *)(v3 + 12) |= 0x40u;
    *(_DWORD *)(v3 + 452) = v130[30];
    v16 = (int)v130;
    v13 = *(_SLIST_ENTRY **)v125;
  }
  v132 = v14;
  if ( 0x7FFFFFFFFFFFFFFFLL - (__int64)v13 < v14 )
  {
    v37 = -1073741811;
    NtfsCompleteReadRequest(v3, v2, 3221225485LL);
    if ( !NtfsStatusDebugFlags )
      return v37;
    v101 = 1836167LL;
    goto LABEL_455;
  }
  v136 = (char *)v13 + v14;
  v128 = v14;
  if ( !(_DWORD)v14 )
  {
    NtfsCompleteReadRequest(v3, v2, 0LL);
    return 0LL;
  }
  if ( !v116 && v10 )
  {
    v17 = *(_QWORD *)v120;
    if ( (*(_DWORD *)(*(_QWORD *)v120 + 496LL) & 8) != 0 )
      goto LABEL_422;
    v95 = *(_DWORD *)(*(_QWORD *)v120 + 184LL);
    if ( (v95 & 0x20000) != 0
      || *(_DWORD *)(*(_QWORD *)v120 + 436LL)
      || *(_QWORD *)(*(_QWORD *)v120 + 488LL) && v95 >= 0 )
    {
      goto LABEL_422;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v3 + 136) + 8LL) & 0x40) != 0 )
      goto LABEL_422;
  }
  else
  {
    v17 = *(_QWORD *)v120;
  }
  v118 = v116;
  if ( (*(_DWORD *)(v17 + 184) & 0x20) == 0 )
  {
LABEL_422:
    v116 = 1;
    v118 = 1;
    *v134 |= 1u;
    v17 = *(_QWORD *)v120;
    v16 = (int)v130;
  }
  v18 = *(_QWORD *)(v17 + 512);
  if ( v18 && *(_DWORD *)(v18 + 4) == 128 )
  {
    v107 = NtfsDetermineTransactionType(v3, (_DWORD)v138, v17, v16, v11, (__int64)&v133, (__int64)&v117);
    v108 = v107;
    Exception = v107;
    if ( v107 < 0 )
    {
      NtfsCompleteReadRequest(v3, v2, (unsigned int)v107);
      return v108;
    }
    v10 = v124;
  }
  NtfsInitializeIoContext(v3, v146, v11);
  v19 = v135;
  if ( *(_QWORD *)(v135 + 8376) )
  {
    *(LARGE_INTEGER *)(*(_QWORD *)(v3 + 200) + 80LL) = KeQueryPerformanceCounter(0LL);
    v139 = 0;
    if ( v10 || v12 )
      v20 = 0;
    else
      v20 = 2;
    v21 = v116;
    HIBYTE(v139) = v116 | v20 | (4 * (v11 | 4));
    **(_DWORD **)(v3 + 200) |= v139;
    v19 = v135;
  }
  else
  {
    v21 = v116;
  }
  v22 = v141;
  if ( v141 == 4 )
  {
    if ( (*(_DWORD *)(v19 + 4) & 2) != 0 || (*(_DWORD *)(v19 + 24) & 0x40000) == 0 )
    {
      v98 = *(_QWORD *)v125;
      goto LABEL_442;
    }
    v109 = 3LL << *(_BYTE *)(v19 + 492);
    v110 = *(_BYTE *)(v19 + 488);
    v111 = v109 + (*(_QWORD *)(v19 + 408) << v110);
    v112 = v109 + (*(_QWORD *)(v19 + 416) << v110);
    v98 = *(_QWORD *)v125;
    if ( (!*(_QWORD *)v125
       || *(_QWORD *)v125 == *(_QWORD *)(v19 + 424) * *(unsigned int *)(v19 + 364)
       || *(_QWORD *)v125 == v111
       || *(_QWORD *)v125 == v112)
      && (unsigned int)v14 <= *(_DWORD *)(v19 + 360) )
    {
      v21 = v116;
LABEL_442:
      v99 = (int)v130;
      v100 = v120[0];
      if ( (v130[1] & 0x100) == 0 )
      {
        v114 = *(_QWORD *)(*(_QWORD *)v120 + 32LL);
        if ( v114 <= v98 )
        {
          v37 = -1073741807;
          NtfsCompleteReadRequest(v3, v2, 3221225489LL);
          if ( !NtfsStatusDebugFlags )
            return v37;
          v101 = 1836347LL;
          goto LABEL_455;
        }
        if ( v114 < (__int64)v136 )
          LODWORD(v14) = v114 - v98;
      }
      if ( !v21 )
      {
        NtfsSetIoContextAsync(v3, *(__int64 *)v120, v14, (__int64)v130, 0LL);
        v100 = v120[0];
        v99 = (int)v130;
        v98 = *(_QWORD *)v125;
      }
      v37 = NtfsVolumeDasdIo(v3, (_DWORD)v2, v100, v99, v98, v14);
      if ( (v37 & 0x80000000) == 0 )
        NtfsUpdateFileTimestampsForAccess(v138, v137, v130);
      if ( v131 && !v10 && (v37 & 0x80000000) == 0 )
        *(_QWORD *)(*(_QWORD *)(v142 + 48) + 104LL) = *((_QWORD *)v2 + 7) + *(_QWORD *)v125;
      if ( v116 )
        NtfsCompleteReadRequest(v3, v2, v37);
      return v37;
    }
    v113 = v121;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v121, 3221226650LL, 1836328LL);
    LOBYTE(v111) = v2 != 0LL;
    NtfsExtendedCompleteRequestInternal(v113, v129, 3221226650LL, v111, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 1836329LL);
      return 3221226650LL;
    }
    return 3221226650LL;
  }
  if ( !v10 )
  {
    v23 = v116;
    goto LABEL_33;
  }
  v93 = (_QWORD *)(*(_QWORD *)(v135 + 800) + 640LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors));
  if ( (*(_DWORD *)(v137 + 4) & 0x100) == 0 )
  {
    v23 = v118;
    v12 = v119;
    v3 = v121;
    v2 = v129;
    v116 = v118;
    Irpa = v129;
    if ( *(_DWORD *)(*(_QWORD *)v120 + 240LL) == 128 )
    {
      ++v93[1];
      v93[2] += v132;
    }
    else
    {
      ++v93[48];
      v93[49] += v132;
    }
    v122 = v127;
    goto LABEL_33;
  }
  v96 = v132;
  if ( *(_QWORD *)v120 == *(_QWORD *)(v135 + 64) )
  {
    ++v93[52];
    v93[53] += v96;
  }
  else
  {
    ++v93[7];
    v93[8] += v96;
  }
  v24 = *(_QWORD *)v120;
  if ( *(_QWORD *)v120 == *(_QWORD *)(v135 + 48) )
  {
    ++v93[14];
    v93[15] += v96;
LABEL_427:
    v23 = v118;
    v116 = v118;
    v12 = v119;
    v122 = v127;
    v3 = v121;
    v2 = v129;
    Irpa = v129;
    goto LABEL_33;
  }
  if ( *(_QWORD *)v120 == *(_QWORD *)(v135 + 32) )
  {
    ++v93[28];
    v93[29] += v96;
    goto LABEL_427;
  }
  if ( *(_QWORD *)v120 == *(_QWORD *)(v135 + 72) )
  {
    ++v93[32];
    v93[33] += v96;
    goto LABEL_427;
  }
  v23 = v118;
  v12 = v119;
  v3 = v121;
  v2 = v129;
  v116 = v118;
  Irpa = v129;
  v97 = *(_QWORD *)v120 == *(_QWORD *)(v135 + 208);
  v122 = v127;
  if ( !v97 )
    goto LABEL_34;
  ++v93[40];
  v93[41] += v96;
LABEL_33:
  v24 = *(_QWORD *)v120;
LABEL_34:
  if ( v10 || !v12 )
  {
    *(_DWORD *)(v24 + 208) = 0;
    v24 = *(_QWORD *)v120;
  }
  if ( !v12 || *(_DWORD *)(v137 + 8) > 3u )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    v145 = TopLevelIrp;
    if ( *((_BYTE *)TopLevelIrp + 1)
      && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL) + 4LL) & 0x200) == 0 )
    {
      *(_BYTE *)TopLevelIrp = 0;
    }
    if ( !v10 )
    {
      v26 = *(_QWORD *)v120;
      if ( *(_BYTE *)(*(_QWORD *)v120 + 444LL) || (v117 & 0x100) != 0 )
        LOBYTE(v10) = 1;
      LOBYTE(v27) = !v12 || (_BYTE)v10;
      LOBYTE(v23) = (_BYTE)v23
                 || !v131
                 && v12
                 && (IoPriorityHint = IoGetIoPriorityHint(v2), v26 = *(_QWORD *)v120, IoPriorityHint < IoPriorityNormal);
      if ( (_BYTE)v27 && !*(_QWORD *)(*(_QWORD *)(v26 + 272) + 24LL)
        || v12 && *(_QWORD *)(*(_QWORD *)(v26 + 272) + 16LL) && !*(_DWORD *)(v26 + 528) )
      {
        goto LABEL_193;
      }
      v29 = *(_QWORD *)(v26 + 512);
      if ( !v29 )
        goto LABEL_54;
      goto LABEL_294;
    }
    v24 = *(_QWORD *)v120;
    if ( *(_QWORD *)(*(_QWORD *)v120 + 16LL) )
    {
      if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v120 + 168LL) + 112LL)) )
        goto LABEL_148;
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v120 + 168LL) + 4LL) & 0x100) != 0 )
      {
        if ( NtfsAcquireResourceShared(v3, *(__int64 *)v120, 1u) )
        {
          LOBYTE(v117) = v117 | 8;
          v23 = 0x8000;
          v24 = *(_QWORD *)v120;
          goto LABEL_77;
        }
        goto LABEL_321;
      }
      if ( *((_QWORD *)IoGetTopLevelIrp() + 3) != 7LL )
      {
        if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v120 + 168LL) + 104LL)
                                                        + 64LL)) )
        {
          LOBYTE(v57) = 1;
          if ( (unsigned __int8)NtfsAcquirePagingResourceShared(v3, *(_QWORD *)v120, v57) )
          {
LABEL_147:
            LOBYTE(v117) = v117 | 1;
            goto LABEL_148;
          }
          v81 = v121;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v121, 3221225688LL, 1836810LL);
          NtfsRaiseStatusInternal(v81, -1073741608, 0, 0, 1836810LL);
LABEL_321:
          v82 = v121;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v121, 3221225688LL, 1836819LL);
          LOBYTE(v35) = NtfsRaiseStatusInternal(v82, -1073741608, 0, 0, 1836819LL);
          goto LABEL_324;
        }
LABEL_148:
        v23 = 0x8000;
        v24 = *(_QWORD *)v120;
        goto LABEL_77;
      }
      LOBYTE(v56) = 1;
      if ( (unsigned __int8)NtfsAcquirePagingResourceSharedStarveExclusive(v3, *(_QWORD *)v120, v56) )
        goto LABEL_147;
      v62 = v121;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v121, 3221225688LL, 1836797LL);
      NtfsRaiseStatusInternal(v62, -1073741608, 0, 0, 1836797LL);
    }
    v23 = 0x8000;
    goto LABEL_77;
  }
  if ( v3 != *(_QWORD *)(v3 + 136) )
  {
    v23 = 0x8000;
    goto LABEL_83;
  }
  v27 = v121;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(v121, 3221225488LL, 1836883LL);
  v29 = NtfsRaiseStatusInternal(v27, -1073741808, 0, 0, 1836883LL);
LABEL_294:
  if ( (*(_DWORD *)(v29 + 24) & 0x1000) != 0 )
  {
LABEL_193:
    v31 = (unsigned __int8)NtfsAcquirePagingResourceExclusive(v3, v26, (unsigned __int8)v23);
    LOBYTE(v117) = v117 | 2;
    v140 = v31;
    goto LABEL_194;
  }
LABEL_54:
  if ( (v12 && (_BYTE)v10 || v133) && !*(_QWORD *)(v26 + 264) )
    goto LABEL_193;
  v30 = NtfsAcquirePagingResourceShared(v3, v26, (unsigned __int8)v23);
  v31 = v30;
  v140 = v30;
  if ( v30 )
  {
    v24 = *(_QWORD *)v120;
    if ( (!(_BYTE)v27 || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v120 + 272LL) + 24LL))
      && (!v12 || !*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v120 + 272LL) + 16LL) || *(_DWORD *)(*(_QWORD *)v120 + 528LL)) )
    {
      v32 = *(_QWORD *)(*(_QWORD *)v120 + 512LL);
      if ( (!v32 || (*(_DWORD *)(v32 + 24) & 0x1000) == 0)
        && ((!v12 || !(_BYTE)v10) && !v133 || *(_QWORD *)(*(_QWORD *)v120 + 264LL)) )
      {
        goto LABEL_65;
      }
    }
    NtfsReleasePagingResourcePriv(v3, *(__int64 *)v120);
    v26 = *(_QWORD *)v120;
    goto LABEL_193;
  }
LABEL_194:
  v24 = *(_QWORD *)v120;
LABEL_65:
  if ( !v31 )
  {
    v64 = v121;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v121, 3221225688LL, 1836569LL);
    NtfsRaiseStatusInternal(v64, -1073741608, 0, 0, 1836569LL);
    goto LABEL_224;
  }
  LOBYTE(v117) = v117 | 1;
  v33 = (unsigned __int8)*(_WORD *)(v24 + 444);
  if ( !(unsigned __int8)*(_WORD *)(v24 + 444) || (*(_DWORD *)(v3 + 12) & 0x40) == 0 )
  {
    if ( v12 && *(_QWORD *)(*(_QWORD *)(v24 + 272) + 16LL) )
      goto LABEL_250;
    goto LABEL_69;
  }
  v69 = v121;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(v121, 3221226619LL, 1836586LL);
  NtfsRaiseStatusInternal(v69, -1073740677, 0, 0, 1836586LL);
  while ( 1 )
  {
    if ( (*(_WORD *)(v44 + 444) & 0x80FF) != v23 )
      goto LABEL_216;
    if ( (unsigned __int8)NtfsReserveClusters(v3, v44, v125[0], v46, 0) )
    {
      v46 = v122;
LABEL_216:
      *(_QWORD *)(*(_QWORD *)(v3 + 200) + 80LL) = 1LL;
      LOBYTE(PostIrpRoutine) = 0;
      v51 = Irpa;
      NtfsFillIrpBuffer(v3, Irpa, v46, 0LL, (_DWORD)PostIrpRoutine);
      *((_QWORD *)v51 + 7) = v122;
      v37 = 0;
      Exception = 0;
      goto LABEL_164;
    }
    NtfsAllocateDiskFullContext(v3, v122);
    v70 = v121;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v121, 3221225599LL, 1837526LL);
    NtfsRaiseStatusInternal(v70, -1073741697, 0, 0, 1837526LL);
LABEL_250:
    if ( *(_DWORD *)(v24 + 528) || v33 )
      goto LABEL_69;
    Exception = NtfsCacheCoherencyFlush(v3, (_DWORD)v2, v24, v125[0], v132, 0, *(_DWORD *)(v24 + 204) == 0);
    if ( Exception >= 0 )
    {
      v24 = *(_QWORD *)v120;
LABEL_69:
      v34 = *(_QWORD *)(v24 + 512);
      if ( !v34 )
        goto LABEL_70;
      goto LABEL_305;
    }
    v77 = Exception;
    v78 = v121;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v121, (unsigned int)Exception, 1836620LL);
    v34 = NtfsRaiseStatusInternal(v78, v77, 0, 0, 1836620LL);
LABEL_305:
    if ( (*(_DWORD *)(v34 + 24) & 0x1000) != 0 )
    {
      TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept(v3, v24, v12);
      v24 = *(_QWORD *)v120;
    }
LABEL_70:
    v23 = 0x8000;
    if ( v130 && (v130[1] & 0x8000) != 0 )
    {
      v79 = v121;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v121, 3221225768LL, 1836663LL);
      NtfsRaiseStatusInternal(v79, -1073741528, 0, 0, 1836663LL);
LABEL_310:
      v80 = v121;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v121, 3221225480LL, 1836671LL);
      NtfsRaiseStatusInternal(v80, -1073741816, 0, 0, 1836671LL);
      goto LABEL_313;
    }
    if ( (*(_DWORD *)(v24 + 496) & 0x1000000) != 0 )
      goto LABEL_310;
    if ( !v12 || !*(_BYTE *)(v24 + 444) && (v117 & 0x100) == 0 )
      goto LABEL_76;
LABEL_313:
    v12 = 0;
    v119 = 0;
    *(_BYTE *)(*(_QWORD *)(v3 + 200) + 3LL) |= 2u;
    v24 = *(_QWORD *)v120;
    if ( !*(_QWORD *)(*(_QWORD *)v120 + 264LL) )
    {
      NtfsLockFsRtlHeader(v3, *(_QWORD *)v120);
      NtfsCreateInternalAttributeStream(v3, 0LL, 0LL);
      NtfsUnlockFsRtlHeader(v3, *(_QWORD *)v120);
      v24 = *(_QWORD *)v120;
    }
    if ( (v117 & 0x80u) != 0 )
    {
LABEL_76:
      v10 = v124;
      goto LABEL_77;
    }
    v10 = v124;
    if ( (v117 & 0x100) == 0 )
      v138 = *(_FILE_OBJECT **)(v24 + 264);
LABEL_77:
    v35 = *(_DWORD *)(v24 + 496);
    if ( (v35 & 0x10000) != 0 )
    {
LABEL_324:
      v36 = -1073741202;
    }
    else if ( (v35 & 0x1000000) != 0 )
    {
      v36 = -1073741816;
    }
    else
    {
      v36 = 0;
    }
    Exception = v36;
    if ( (v35 & 0x40) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1836861LL);
      Exception = -1073741533;
LABEL_329:
      v22 = Exception;
      v10 = v121;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v121, (unsigned int)Exception, 1836869LL);
      NtfsRaiseStatusInternal(v10, v22, 0, 0, 1836869LL);
      goto LABEL_332;
    }
    if ( v36 < 0 )
      goto LABEL_329;
    v22 = v141;
LABEL_83:
    if ( (*(_DWORD *)(v24 + 184) & 0x20) != 0 )
    {
      LODWORD(v2) = 1794;
      goto LABEL_85;
    }
    if ( (v117 & 8) == 0 )
    {
      NtfsAcquireResourceShared(v3, v24, 1u);
      LOBYTE(v117) = v117 | 0xC;
      v24 = *(_QWORD *)v120;
    }
    NtfsUpdateScbFromAttribute(v3, v24, 0LL);
    LODWORD(v2) = 1794;
    if ( (v117 & 4) != 0 )
    {
      v73 = *(_QWORD *)v120;
      if ( **(_WORD **)v120 != 1794 )
      {
        v74 = *(struct _ERESOURCE **)(*(_QWORD *)v120 + 8LL);
LABEL_273:
        ExReleaseResourceLite(v74);
        LOBYTE(v117) = v117 & 0xF3;
        goto LABEL_274;
      }
LABEL_332:
      v74 = (struct _ERESOURCE *)(*(_QWORD *)(v73 + 104) + 64LL);
      goto LABEL_273;
    }
LABEL_274:
    v24 = *(_QWORD *)v120;
LABEL_85:
    if ( *(_DWORD *)(v24 + 240) == 128 )
    {
      if ( !(unsigned __int8)NtfsIsCompressionFormatSupported(v24) )
      {
        v37 = v121;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v121, 3221225659LL, 1836913LL);
        NtfsRaiseStatusInternal(v37, -1073741637, 0, 0, 1836913LL);
LABEL_336:
        v51 = 0LL;
        v129 = 0LL;
        v3 = 0LL;
        v121 = 0LL;
        goto LABEL_164;
      }
      v24 = *(_QWORD *)v120;
    }
    if ( v22 != 2 || v10 )
      goto LABEL_134;
    if ( (v117 & 0x80u) == 0 )
    {
      v37 = FsRtlCheckOplock((POPLOCK)(v24 + 88), Irpa, (PVOID)v3, NtfsOplockComplete, NtfsPrePostIrp);
      Exception = v37;
      if ( v37 )
        goto LABEL_336;
      v24 = *(_QWORD *)v120;
      if ( !*(_BYTE *)(*(_QWORD *)v120 + 5LL) )
      {
LABEL_224:
        if ( (*(_DWORD *)(*(_QWORD *)(v24 + 176) + 4LL) & 0x4000005) == 1
          && *(_WORD *)v24 == 1797
          && (IsFastIoPossible = FsRtlOplockIsFastIoPossible((POPLOCK)(v24 + 88)),
              v24 = *(_QWORD *)v120,
              IsFastIoPossible) )
        {
          if ( *(_DWORD *)(*(_QWORD *)v120 + 436LL)
            || (v83 = *(_QWORD *)(*(_QWORD *)v120 + 552LL)) != 0 && *(_BYTE *)(v83 + 16)
            || (v84 = *(_QWORD *)(*(_QWORD *)v120 + 176LL), (*(_DWORD *)(v84 + 4) & 0x2000000) != 0)
            || (*(_DWORD *)(*(_QWORD *)v120 + 496LL) & 0x4000000) != 0
            || *(_QWORD *)(*(_QWORD *)v120 + 512LL)
            || *(_QWORD *)(v84 + 40) )
          {
            v66 = 2;
          }
          else
          {
            v66 = 1;
          }
        }
        else
        {
          v66 = 0;
        }
        *(_BYTE *)(v24 + 5) = v66;
        v24 = *(_QWORD *)v120;
      }
    }
    if ( v10 )
    {
LABEL_134:
      v39 = Irpa;
    }
    else
    {
      v38 = *(FILE_LOCK **)(v24 + 552);
      v39 = Irpa;
      if ( v38 )
      {
        if ( !FsRtlCheckLockForReadAccess(v38, Irpa) )
        {
          v37 = -1073741740;
          if ( NtfsStatusDebugFlags )
          {
            v85 = 1836962LL;
            goto LABEL_348;
          }
LABEL_349:
          Exception = v37;
          v12 = v119;
          v3 = v121;
          v51 = v129;
          goto LABEL_164;
        }
        v24 = *(_QWORD *)v120;
      }
    }
    if ( (v117 & 0x80u) != 0 || (v117 & 0x100) != 0 )
    {
      v40 = v134;
      if ( !v116 )
      {
        v116 = 1;
        v118 = 1;
        *v134 |= 1u;
        *(_BYTE *)(*(_QWORD *)(v3 + 200) + 3LL) |= 1u;
        v24 = *(_QWORD *)v120;
      }
    }
    else
    {
      v40 = v134;
    }
    if ( (*(_DWORD *)(v24 + 496) & 0x10000000) != 0 )
    {
      *v40 |= 0x10000000u;
      NtfsLockUserBuffer(v3, (__int64)v39, IoWriteAccess, v122);
      v24 = *(_QWORD *)v120;
    }
    if ( (v117 & 0x80u) != 0 )
    {
      FsRtlAcquireHeaderMutex(v24 + 104, v24 + 144);
      v86 = v133[33];
      v41 = *(_QWORD *)(v86 + 8);
      v143 = v41;
      v42 = *(_QWORD *)(v86 + 16);
      v144 = v42;
      FsRtlReleaseHeaderMutex(*(_QWORD *)v120 + 104LL, *(_QWORD *)v120 + 144LL);
    }
    else
    {
      NtfsGetScbFileSizes(v24, &v147, 0LL);
      v41 = v148;
      v143 = v148;
      v42 = v149;
      v144 = v149;
    }
    v43 = v124;
    if ( v124 )
    {
      if ( *(_DWORD *)(*(_QWORD *)v120 + 240LL) == 128
        && *(_BYTE *)(*(_QWORD *)v120 + 444LL)
        && (*(_DWORD *)(*(_QWORD *)v120 + 184LL) & 8) == 0
        && (v117 & 0x80u) == 0 )
      {
        v41 = -*(_DWORD *)(*(_QWORD *)v120 + 436LL) & (unsigned __int64)(v41 + *(_DWORD *)(*(_QWORD *)v120 + 436LL) - 1);
        v143 = v41;
      }
      if ( (*(_DWORD *)(*(_QWORD *)v120 + 496LL) & 1) != 0 )
      {
        *(_QWORD *)v125 += *(_QWORD *)(v135 + 1944);
        v136 = (char *)(*(_QWORD *)v125 + v132);
      }
      v55 = IoGetTopLevelIrp();
      v43 = v124;
      if ( *((_QWORD *)v55 + 3) == 2LL )
        *v134 |= 0x800u;
    }
    if ( *(__int64 *)v125 >= v41 )
    {
      v37 = -1073741807;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 1837109LL);
      Exception = -1073741807;
      v12 = v119;
      v3 = v121;
      v51 = v129;
      goto LABEL_163;
    }
    v44 = *(_QWORD *)v120;
    if ( (__int64)v136 > v41 )
    {
      v54 = *(_QWORD *)(*(_QWORD *)v120 + 512LL);
      if ( v54 && (*(_DWORD *)(v54 + 24) & 0x40) != 0 && v43 )
      {
        LOBYTE(PostIrpRoutine) = 0;
        NtfsFillIrpBuffer(
          v3,
          Irpa,
          (unsigned int)((_DWORD)v136 - v41),
          (unsigned int)(v41 - v125[0]),
          (_DWORD)PostIrpRoutine);
        v44 = *(_QWORD *)v120;
      }
      v122 = v41 - v125[0];
      v127 = v41 - v125[0];
      v132 = (unsigned int)(v41 - v125[0]);
      v136 = (char *)(*(_QWORD *)v125 + v132);
      v128 = v41 - v125[0];
    }
    if ( (*(_DWORD *)(v44 + 184) & 8) != 0 || (*(_DWORD *)(v44 + 496) & 0x4000) != 0 )
      break;
LABEL_107:
    if ( !v12 )
      goto LABEL_182;
    if ( (v117 & 0x80u) != 0 || (*(_BYTE *)(v44 + 4) & 0x20) == 0 )
    {
      v45 = v122;
      goto LABEL_111;
    }
    v45 = v122;
    if ( !*(_BYTE *)(v44 + 444) )
      goto LABEL_111;
    if ( (unsigned __int8)NtfsReserveClusters(v3, v44, v125[0], v122, 0) )
    {
      v44 = *(_QWORD *)v120;
LABEL_111:
      if ( !*(_QWORD *)(v44 + 488) )
        goto LABEL_112;
      goto LABEL_362;
    }
    NtfsAllocateDiskFullContext(v3, v132);
    v45 = v121;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v121, 3221225599LL, 1837253LL);
    NtfsRaiseStatusInternal(v45, -1073741697, 0, 0, 1837253LL);
LABEL_362:
    if ( *(int *)(v44 + 184) >= 0 && !v116 && qword_1C008F2D0 && *(_DWORD *)(v44 + 240) == 128 )
    {
      v116 = 1;
      v118 = 1;
      *v134 |= 1u;
      *(_BYTE *)(*(_QWORD *)(v3 + 200) + 3LL) |= 1u;
      v44 = *(_QWORD *)v120;
    }
LABEL_112:
    if ( (v117 & 0x80u) == 0
      && (*(_DWORD *)(v44 + 496) & 0x40000) == 0
      && *(_BYTE *)(v44 + 444)
      && *(_DWORD *)(v44 + 240) == 128 )
    {
      if ( (v117 & 8) == 0 )
      {
        NtfsAcquireResourceShared(v3, v44, 1u);
        LOBYTE(v117) = v117 | 0xC;
        v44 = *(_QWORD *)v120;
      }
      v67 = *(_QWORD *)(v44 + 448);
      if ( (__int64)v136 > v67 )
      {
        if ( v67 <= *(__int64 *)v125 )
        {
          *(_QWORD *)(*(_QWORD *)(v3 + 200) + 80LL) = 1LL;
          LOBYTE(PostIrpRoutine) = 0;
          v51 = Irpa;
          NtfsFillIrpBuffer(v3, Irpa, v45, 0LL, (_DWORD)PostIrpRoutine);
          *((_QWORD *)v51 + 7) = v132;
          v37 = 0;
          Exception = 0;
          goto LABEL_163;
        }
        v122 = v67 - v125[0];
        v127 = v67 - v125[0];
        if ( !v116 )
        {
          v116 = 1;
          v118 = 1;
          *v134 |= 1u;
          v44 = *(_QWORD *)v120;
        }
      }
      if ( (v117 & 4) != 0 )
      {
        if ( (_WORD)v2 == *(_WORD *)v44 )
          v68 = (struct _ERESOURCE *)(*(_QWORD *)(v44 + 104) + 64LL);
        else
          v68 = *(struct _ERESOURCE **)(v44 + 8);
        ExReleaseResourceLite(v68);
        LOBYTE(v117) = v117 & 0xF3;
        v44 = *(_QWORD *)v120;
      }
    }
    v46 = v122;
    v47 = v122;
    if ( (__int64)v136 <= v42 )
      goto LABEL_116;
    if ( (v117 & 0x80u) == 0 && *(_BYTE *)(v44 + 444) )
    {
      if ( (v117 & 8) == 0 )
      {
        NtfsAcquireResourceShared(v3, v44, 1u);
        LOBYTE(v117) = v117 | 0xC;
        v44 = *(_QWORD *)v120;
        v46 = v122;
      }
      if ( v42 < *(_QWORD *)(v44 + 448) )
      {
        v42 = *(_QWORD *)(v44 + 448);
        v144 = v42;
      }
    }
    if ( (__int64)v136 <= v42 )
      goto LABEL_264;
    if ( *(__int64 *)v125 < v42 )
    {
      v71 = v42 - v125[0];
      LODWORD(v46) = v47;
      if ( v47 >= v71 )
        LODWORD(v46) = v71;
      v122 = v46;
      v127 = v46;
      if ( !v116 )
        goto LABEL_284;
      while ( (v117 & 0x80u) == 0
           && v124
           && (*(_BYTE *)(v44 + 4) & 0x20) != 0
           && (*(_WORD *)(v44 + 444) & 0x80FF) == v23 )
      {
        v75 = v128 - v46;
        if ( (unsigned __int8)NtfsReserveClusters(v3, v44, v125[0] + (int)v46, v128 - (unsigned int)v46, 0) )
        {
          v44 = *(_QWORD *)v120;
          LODWORD(v46) = v122;
          break;
        }
        NtfsAllocateDiskFullContext(v3, v75);
        v76 = v121;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v121, 3221225599LL, 1837501LL);
        NtfsRaiseStatusInternal(v76, -1073741697, 0, 0, 1837501LL);
LABEL_284:
        v116 = 1;
        v118 = 1;
        *v134 |= 1u;
        v44 = *(_QWORD *)v120;
      }
LABEL_264:
      if ( (v117 & 4) != 0 )
      {
        if ( (_WORD)v2 == *(_WORD *)v44 )
          v72 = (struct _ERESOURCE *)(*(_QWORD *)(v44 + 104) + 64LL);
        else
          v72 = *(struct _ERESOURCE **)(v44 + 8);
        ExReleaseResourceLite(v72);
        LOBYTE(v117) = v117 & 0xF3;
        v44 = *(_QWORD *)v120;
        LODWORD(v46) = v122;
      }
LABEL_116:
      if ( (v117 & 0x80u) == 0 )
      {
        v48 = *(_DWORD *)(*(_QWORD *)(v3 + 96) + 364LL);
        v49 = v46 - 1;
        goto LABEL_118;
      }
      v87 = *(_QWORD *)(v44 + 40);
      if ( *(__int64 *)v125 < v87 )
      {
        if ( *(_QWORD *)v125 + (unsigned int)v46 <= v87 )
          v50 = v46;
        else
          v50 = v87 - v125[0];
      }
      else
      {
        v50 = 0;
      }
      v48 = *(_DWORD *)(*(_QWORD *)(v3 + 96) + 364LL);
      if ( ((v48 - 1) & v125[0]) == 0 )
      {
        v49 = v50 - 1;
LABEL_118:
        v50 = -v48 & (v48 + v49);
      }
      v51 = Irpa;
      if ( v50 )
      {
        if ( (*(_DWORD *)(v135 + 8124) & 1) != 0 && (*(_DWORD *)(v44 + 184) & 0x20000) == 0 )
        {
          v88 = IoGetIoPriorityHint(Irpa);
          v44 = *(_QWORD *)v120;
          if ( v88 > IoPriorityLow )
          {
            if ( (v89 = *(_DWORD *)(*(_QWORD *)v120 + 240LL), v89 == 128) && !*(_WORD *)(*(_QWORD *)v120 + 248LL)
              || v89 == 160 )
            {
              if ( ((*(_DWORD *)(v137 + 8) - 2) & 0xFFFFFFFB) != 0 )
              {
                NtfsHeatLogIo(v51, v137);
                v44 = *(_QWORD *)v120;
              }
            }
          }
        }
        v10 = v124;
        if ( !v116 )
        {
          if ( v124 && (v117 & 1) == 0 )
          {
            if ( (v117 & 8) != 0 )
              NtfsSetIoContextAsync(v3, v44, v128, (__int64)v130, *(_QWORD *)(v44 + 8));
            else
              NtfsSetIoContextAsync(v3, v44, v128, (__int64)v130, 0LL);
          }
          else
          {
            NtfsSetIoContextAsync(v3, v44, v128, (__int64)v130, *(_QWORD *)(v44 + 16));
          }
          v44 = *(_QWORD *)v120;
        }
        if ( (v117 & 0x200) == 0 || *(_BYTE *)(v44 + 444) )
        {
          v52 = v122;
          if ( !*(_BYTE *)(v44 + 444) )
            v52 = v50;
          v53 = NtfsNonCachedIo(v3, v51, v44, *(_SLIST_ENTRY **)v125, v52, 0);
        }
        else
        {
          if ( (*(_DWORD *)(v3 + 12) & 0x40) != 0 )
          {
            v37 = -1073741811;
            if ( NtfsStatusDebugFlags )
            {
              v85 = 1837742LL;
LABEL_348:
              NtfsStatusTraceAndDebugInternal(0LL, v37, v85);
            }
            goto LABEL_349;
          }
          if ( (v117 & 0x80u) == 0 || v50 > v128 )
            v50 = v122;
          v53 = NtfsNonCachedNonAlignedIo(v3, v50);
        }
        Exception = v53;
        v37 = v53;
        if ( v53 == 259 )
        {
          LOBYTE(v117) = v117 & 0xF6;
          *(_QWORD *)(v3 + 200) = 0LL;
          v51 = 0LL;
          v129 = 0LL;
LABEL_131:
          v44 = *(_QWORD *)v120;
          goto LABEL_399;
        }
        if ( v53 >= 0 )
          *(_BYTE *)(*(_QWORD *)(v3 + 200) + 3LL) |= 1u;
      }
      v37 = *((_DWORD *)v51 + 12);
      Exception = v37;
      if ( (v37 & 0x80000000) != 0 )
      {
        *(_DWORD *)(v3 + 16) = v37;
        v90 = Exception;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v121, (unsigned int)Exception, 1837880LL);
        v91 = FsRtlNormalizeNtstatus(v90, -1073741591);
        ExRaiseStatus(v91);
      }
      v59 = v128;
      *((_QWORD *)v51 + 7) = v128;
      if ( v59 > v122 )
      {
        LOBYTE(PostIrpRoutine) = 0;
        NtfsFillIrpBuffer(v3, v51, v59 - v122, v122, (_DWORD)PostIrpRoutine);
      }
LABEL_163:
      v10 = v124;
LABEL_164:
      v44 = *(_QWORD *)v120;
      goto LABEL_165;
    }
    v10 = v124;
    if ( (v117 & 0x80u) != 0 || !v124 || (*(_BYTE *)(v44 + 4) & 0x20) == 0 )
      goto LABEL_216;
  }
  if ( !v12 )
  {
LABEL_182:
    v51 = Irpa;
    v37 = NtfsCachedRead(v3, v138, (_IO_STATUS_BLOCK *)Irpa, v44, *(LARGE_INTEGER *)v125, v122, &v117, (__int64)v133);
    Exception = v37;
    if ( v37 == 259 )
    {
      v51 = 0LL;
      v129 = 0LL;
      v3 = 0LL;
      v121 = 0LL;
    }
    goto LABEL_163;
  }
  if ( (v117 & 8) == 0 )
  {
    NtfsAcquireResourceShared(v3, v44, 1u);
    LOBYTE(v117) = v117 | 0xC;
    v44 = *(_QWORD *)v120;
  }
  if ( (*(_DWORD *)(v44 + 184) & 8) == 0 )
  {
    if ( (v117 & 4) != 0 )
    {
      if ( (_WORD)v2 == *(_WORD *)v44 )
        v63 = (struct _ERESOURCE *)(*(_QWORD *)(v44 + 104) + 64LL);
      else
        v63 = *(struct _ERESOURCE **)(v44 + 8);
      ExReleaseResourceLite(v63);
      LOBYTE(v117) = v117 & 0xF3;
      v44 = *(_QWORD *)v120;
    }
    goto LABEL_107;
  }
  if ( (v117 & 0x80u) == 0 || *(_QWORD *)(v44 + 32) >= v41 )
  {
    *(_QWORD *)(*(_QWORD *)(v3 + 200) + 80LL) = 15LL;
    v58 = *(_QWORD *)(*(_QWORD *)v120 + 32LL) - *(_QWORD *)v125;
    if ( v132 < v58 )
      LODWORD(v58) = v132;
    LODWORD(PostIrpRoutine) = v58;
    v51 = Irpa;
    NtfsNonCachedResidentRead(v3, (__int64)Irpa, *(__int64 *)v120, v125[0], (size_t)PostIrpRoutine);
    v44 = *(_QWORD *)v120;
  }
  else
  {
    v51 = Irpa;
  }
  v37 = 0;
  Exception = 0;
  v10 = v124;
LABEL_165:
  if ( v51 )
  {
    if ( (v37 & 0x80000000) == 0 && (v117 & 0x80u) != 0 && (v117 & 0x20) == 0 )
    {
      TxfReadVersion(v3, (_DWORD)v51, (_DWORD)v138, (_DWORD)v133, (__int64)v125, v128, v12);
      v37 = *((_DWORD *)v51 + 12);
      Exception = v37;
      v44 = *(_QWORD *)v120;
    }
    v60 = v131;
    if ( !v10 && v131 )
    {
      if ( (v37 & 0xC0000000) != 0xC0000000 )
        v4 = *((_QWORD *)v51 + 7);
      v61 = v142;
      *(_QWORD *)(*(_QWORD *)(v142 + 48) + 104LL) = v4 + *(_QWORD *)v125;
      v44 = *(_QWORD *)v120;
      v60 = v131;
    }
    else
    {
      v61 = v142;
    }
    if ( (v37 & 0x80000000) == 0 && v60 && !v10 )
      NtfsUpdateFileTimestampsForAccess(*(_QWORD *)(v61 + 48), *(_QWORD *)(v44 + 168), v130);
    NtfsCleanupTransaction(v3, v37, 0);
    goto LABEL_131;
  }
LABEL_399:
  if ( (v117 & 0x80u) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v133[2] + 44LL));
    v44 = *(_QWORD *)v120;
    v37 = Exception;
    v3 = v121;
    v51 = v129;
  }
  if ( (v117 & 0x10) != 0 )
  {
    TxfDereferenceTxfVscb(v133);
    v44 = *(_QWORD *)v120;
  }
  if ( (v117 & 1) != 0 )
  {
    NtfsReleasePagingResourcePriv(v3, v44);
    v44 = *(_QWORD *)v120;
  }
  if ( (v117 & 8) != 0 )
  {
    if ( (_WORD)v2 == *(_WORD *)v44 )
      v94 = (struct _ERESOURCE *)(*(_QWORD *)(v44 + 104) + 64LL);
    else
      v94 = *(struct _ERESOURCE **)(v44 + 8);
    ExReleaseResourceLite(v94);
  }
  NtfsCompleteReadRequest(v3, v51, v37);
  return v37;
}
