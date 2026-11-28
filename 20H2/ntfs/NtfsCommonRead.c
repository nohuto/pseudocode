/*
 * XREFs of NtfsCommonRead @ 0x1C000E060
 * Callers:
 *     NtfsFsdRead @ 0x1C000DC30 (NtfsFsdRead.c)
 *     NtfsFspDispatch @ 0x1C0024D00 (NtfsFspDispatch.c)
 *     NtfsCommonReadCallout @ 0x1C004ED40 (NtfsCommonReadCallout.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C0006398 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsAcquireResourceShared @ 0x1C000649C (NtfsAcquireResourceShared.c)
 *     NtfsLockFsRtlHeader @ 0x1C0006608 (NtfsLockFsRtlHeader.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsFillIrpBuffer @ 0x1C0007E68 (NtfsFillIrpBuffer.c)
 *     NtfsReserveClusters @ 0x1C000AC9C (NtfsReserveClusters.c)
 *     NtfsFreeIoContext @ 0x1C000BAC8 (NtfsFreeIoContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000CCE8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsCachedRead @ 0x1C000D29C (NtfsCachedRead.c)
 *     NtfsNonCachedResidentRead @ 0x1C000D534 (NtfsNonCachedResidentRead.c)
 *     NtfsNonCachedIo @ 0x1C0010770 (NtfsNonCachedIo.c)
 *     NtfsLockUserBuffer @ 0x1C0011EBC (NtfsLockUserBuffer.c)
 *     NtfsSetIoContextAsync @ 0x1C001755C (NtfsSetIoContextAsync.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C00289F4 (NtfsUnlockFsRtlHeader.c)
 *     NtfsCompleteReadRequest @ 0x1C0028CAC (NtfsCompleteReadRequest.c)
 *     NtfsVolumeDasdIo @ 0x1C002C318 (NtfsVolumeDasdIo.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0042190 (NtfsAllocateDiskFullContext.c)
 *     WPP_SF_q @ 0x1C0043EA4 (WPP_SF_q.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C0045D0C (NtfsCleanupAlignedMdlContext.c)
 *     NtfsNonCachedNonAlignedIo @ 0x1C0046BEC (NtfsNonCachedNonAlignedIo.c)
 *     NtfsDetermineTransactionType @ 0x1C004F0F0 (NtfsDetermineTransactionType.c)
 *     NtfsHeatLogIo @ 0x1C004F420 (NtfsHeatLogIo.c)
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x1C004F55C (TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00EDC80 (NtfsCommitCurrentTransaction.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00EE890 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C01045D0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011BA44 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1C011C170 (NtfsUpdateFileTimestampsForAccess.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0138520 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0148B30 (NtfsCacheCoherencyFlush.c)
 *     TxfDereferenceTxfVscb @ 0x1C016CF70 (TxfDereferenceTxfVscb.c)
 *     TxfReadVersion @ 0x1C026755C (TxfReadVersion.c)
 */

__int64 __fastcall NtfsCommonRead(void *a1, _IRP *a2)
{
  __int64 v2; // r13
  __int64 v3; // r14
  __int64 v4; // rsi
  _FILE_OBJECT *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // r9
  int v10; // eax
  int v11; // ecx
  int v12; // r8d
  _DWORD *v14; // r12
  unsigned int v15; // ebx
  __int64 v16; // r8
  int v17; // edx
  int v18; // r10d
  char v19; // si
  unsigned __int8 v20; // dl
  __int64 v21; // r8
  unsigned __int8 v22; // al
  char v23; // r11
  __int64 v24; // r10
  __int64 v25; // r15
  char v26; // al
  _DWORD *v27; // rdx
  __int64 v28; // rax
  unsigned int *v29; // r8
  int v30; // edx
  int v31; // ebx
  _QWORD *v32; // rcx
  LARGE_INTEGER **v33; // rcx
  int v34; // edx
  unsigned int LockArray_high; // eax
  _SLIST_ENTRY *v36; // rdi
  unsigned __int64 v37; // rbx
  PSLIST_ENTRY v38; // rax
  __int64 v39; // rbx
  LARGE_INTEGER *v40; // rax
  __int64 v41; // r9
  __int64 v42; // r10
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER **v44; // rdx
  int v45; // r8d
  char v46; // al
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // rdx
  unsigned int v51; // ecx
  __int64 v52; // rax
  _QWORD *v53; // r10
  _QWORD *v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rax
  char v57; // si
  struct _ERESOURCE *v58; // rcx
  PIRP TopLevelIrp; // rax
  __int64 v60; // rdx
  bool v61; // si
  bool v62; // bl
  BOOLEAN v63; // r12
  BOOLEAN v64; // bl
  __int64 v65; // rsi
  int v66; // ecx
  __int64 v67; // rcx
  BOOLEAN v68; // al
  char v69; // si
  __int64 v70; // rcx
  BOOLEAN v71; // bl
  __int64 v72; // rsi
  NTSTATUS v73; // ebx
  int v74; // eax
  NTSTATUS v75; // ebx
  __int64 v76; // rbx
  __int64 v77; // rax
  char v78; // al
  FILE_LOCK *v79; // rcx
  __int64 v80; // r8
  __int64 v81; // r15
  int *v82; // rcx
  int *v83; // rcx
  __int64 v84; // rdx
  __int64 v85; // r15
  __int64 v86; // r12
  char v87; // dl
  _QWORD *v88; // r12
  int v89; // ebx
  __int64 v90; // r8
  int v91; // ebx
  __int64 v92; // rax
  unsigned int v93; // ebx
  __int64 v94; // rcx
  __int64 v95; // rcx
  int v96; // eax
  struct _ERESOURCE *v97; // rcx
  __int64 v98; // rax
  struct _ERESOURCE *v99; // rcx
  unsigned int v100; // r12d
  unsigned int v101; // r15d
  struct _ERESOURCE *v102; // rcx
  char v103; // r12
  signed __int64 v104; // rbx
  unsigned int v105; // r15d
  int v106; // ecx
  int v107; // eax
  int v108; // eax
  __int64 v109; // rcx
  NTSTATUS v110; // eax
  int v111; // ecx
  NTSTATUS v112; // ebx
  NTSTATUS v113; // eax
  unsigned int v114; // r8d
  int v115; // eax
  int v116; // edx
  __int64 v117; // rcx
  __int64 v118; // rdx
  __int64 v119; // rcx
  __int64 v120; // r15
  int v121; // edx
  int v122; // edx
  __int64 v123; // rcx
  struct _ERESOURCE *v124; // rcx
  bool v125; // sf
  NTSTATUS v126; // ebx
  NTSTATUS v127; // ebx
  signed __int32 v128[8]; // [rsp+0h] [rbp-1F8h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-1D8h]
  unsigned __int8 v130; // [rsp+40h] [rbp-1B8h]
  char v131; // [rsp+41h] [rbp-1B7h]
  int v132; // [rsp+44h] [rbp-1B4h] BYREF
  NTSTATUS Exception; // [rsp+48h] [rbp-1B0h]
  unsigned int v134; // [rsp+4Ch] [rbp-1ACh]
  int v135; // [rsp+50h] [rbp-1A8h]
  unsigned int v136; // [rsp+54h] [rbp-1A4h]
  __int64 v137; // [rsp+58h] [rbp-1A0h]
  int v138[2]; // [rsp+60h] [rbp-198h] BYREF
  BOOLEAN v139; // [rsp+68h] [rbp-190h]
  BOOLEAN v140; // [rsp+69h] [rbp-18Fh]
  unsigned int v141; // [rsp+6Ch] [rbp-18Ch]
  __int64 v142; // [rsp+70h] [rbp-188h]
  char v143; // [rsp+78h] [rbp-180h]
  int v144[2]; // [rsp+80h] [rbp-178h]
  int v145; // [rsp+88h] [rbp-170h]
  _QWORD *v146; // [rsp+90h] [rbp-168h] BYREF
  int v147; // [rsp+98h] [rbp-160h]
  int *v148; // [rsp+A0h] [rbp-158h]
  int v149; // [rsp+ACh] [rbp-14Ch]
  __int64 v150; // [rsp+B0h] [rbp-148h]
  __int64 v151; // [rsp+B8h] [rbp-140h]
  __int64 v152; // [rsp+C0h] [rbp-138h]
  _FILE_OBJECT *v153; // [rsp+C8h] [rbp-130h]
  __int64 v154; // [rsp+D0h] [rbp-128h]
  _DWORD *v155; // [rsp+D8h] [rbp-120h]
  __int64 v156; // [rsp+E0h] [rbp-118h]
  _DWORD *v157; // [rsp+E8h] [rbp-110h]
  __int64 v158; // [rsp+F0h] [rbp-108h]
  LARGE_INTEGER **v159; // [rsp+F8h] [rbp-100h]
  __int64 v160; // [rsp+100h] [rbp-F8h]
  __int64 v161; // [rsp+108h] [rbp-F0h]
  __int64 v162; // [rsp+110h] [rbp-E8h]
  __int64 v163; // [rsp+118h] [rbp-E0h]
  __int64 v164; // [rsp+120h] [rbp-D8h]
  __int64 v165; // [rsp+128h] [rbp-D0h]
  __int64 v166; // [rsp+130h] [rbp-C8h]
  __int64 v167; // [rsp+138h] [rbp-C0h]
  __int64 v168; // [rsp+140h] [rbp-B8h]
  PIRP v169; // [rsp+148h] [rbp-B0h]
  struct _KTHREAD *CurrentThread; // [rsp+150h] [rbp-A8h]
  _OWORD v171[5]; // [rsp+160h] [rbp-98h] BYREF
  __int64 v172; // [rsp+1B0h] [rbp-48h]
  PVOID Context; // [rsp+200h] [rbp+8h]
  PIRP Irp; // [rsp+208h] [rbp+10h]
  int v175; // [rsp+210h] [rbp+18h]
  bool v176; // [rsp+210h] [rbp+18h]
  int *v177; // [rsp+210h] [rbp+18h]
  bool v178; // [rsp+218h] [rbp+20h]
  __int64 v179; // [rsp+218h] [rbp+20h]

  Irp = a2;
  Context = a1;
  v2 = (__int64)a2;
  v3 = (__int64)a1;
  v4 = 0LL;
  v152 = 0LL;
  v151 = 0LL;
  v146 = 0LL;
  memset(v171, 0, sizeof(v171));
  v172 = 0LL;
  v132 = 0;
  if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
    IoClearFsTrackOffsetState(v2);
  v156 = *(_QWORD *)(v2 + 184);
  v5 = *(_FILE_OBJECT **)(v156 + 48);
  v153 = v5;
  v6 = *((_QWORD *)v5 + 3);
  v165 = v6;
  v7 = v6;
  *(_QWORD *)v144 = v6;
  v160 = v6;
  if ( v6 )
  {
    v4 = *(_QWORD *)(v6 + 176);
    v152 = v4;
    v8 = *((_QWORD *)v5 + 4);
    v137 = v8;
    v142 = v8;
    v9 = *(_QWORD *)(v6 + 168);
    v151 = v9;
    v10 = *(_DWORD *)(v4 + 4);
    if ( (v10 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v10 & 2) == 0) )
      NtfsRaiseStatusInternal(v3, -1073741202, 0, 0, 0LL);
    if ( v8 )
      v11 = *(unsigned __int8 *)(v8 + 88);
    else
      v11 = 5;
  }
  else
  {
    v8 = 0LL;
    v137 = 0LL;
    v142 = 0LL;
    v11 = 1;
    v9 = v151;
  }
  v147 = v11;
  v163 = v8;
  v155 = (_DWORD *)(v7 + 496);
  v12 = *(_DWORD *)(v7 + 496);
  if ( (v12 & 0x1000000) != 0 )
  {
    NtfsCompleteReadRequest(v3, v2, 3221225480LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1835976LL);
    return 3221225480LL;
  }
  v14 = (_DWORD *)(v4 + 4);
  if ( (*(_DWORD *)(v4 + 4) & 1) == 0 && v11 != 4 )
  {
    v15 = -1073741202;
    NtfsCompleteReadRequest(v3, v2, 3221226094LL);
    if ( !NtfsStatusDebugFlags )
      return v15;
    v16 = 1835989LL;
    goto LABEL_20;
  }
  v148 = (int *)(v3 + 12);
  v17 = *(_DWORD *)(v2 + 16);
  v18 = v17 & 2;
  v135 = v18;
  v19 = v18 != 0;
  v145 = *((_DWORD *)v153 + 20) & 2;
  v20 = v17 & 1;
  if ( v20 && (*(_DWORD *)(v7 + 184) & 0x1000000) != 0 )
  {
    NtfsCompleteReadRequest(v3, v2, 3221227536LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221227536LL, 1836012LL);
    return 3221227536LL;
  }
  if ( v8 && (*(_DWORD *)(v8 + 4) & 0x2000) != 0 && !v18 )
  {
    v15 = -1073741811;
    NtfsCompleteReadRequest(v3, v2, 3221225485LL);
    if ( !NtfsStatusDebugFlags )
      return v15;
    v16 = 1836024LL;
    goto LABEL_20;
  }
  if ( *(_DWORD *)(v7 + 500) == 3 && *(_DWORD *)(v7 + 240) == 128 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226659LL, 1836033LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073740637, v9, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226659LL, 1836034LL);
    return 3221226659LL;
  }
  v164 = v7 + 176;
  if ( (*(_DWORD *)(*(_QWORD *)(v7 + 176) + 24LL) & 0x40000) != 0
    && (*(_DWORD *)(*(_QWORD *)(v7 + 168) + 4LL) & 0x100) == 0
    && (v12 & 0x20) == 0
    && ((*(_WORD *)(v7 + 444) & 0xC0FF) != 0 || (*(_DWORD *)(v7 + 184) & 8) != 0)
    && *(_DWORD *)(v7 + 240) == 128
    && !*(_DWORD *)(v7 + 432) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226650LL, 1836064LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073740646, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221226650LL;
    v21 = 1836065LL;
LABEL_133:
    NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, v21);
    return 3221226650LL;
  }
  v157 = (_DWORD *)(v7 + 184);
  v130 = v20;
  if ( (*(_DWORD *)(v7 + 184) & 0x20000) != 0 )
  {
    if ( v18 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*(_DWORD *)(v3 + 16) & 0x100000) == 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_32dc70c2999f34fcc5bce027f1215ed1_Traceguids, v7);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226650LL, 1836107LL);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073740646, v9, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221226650LL;
      v21 = 1836108LL;
      goto LABEL_133;
    }
    v22 = v20;
    if ( v20 )
      v22 = 0;
    v130 = v22;
  }
  NtfsUpdateFileTimestampsFromNonpagedFcb(v9);
  v24 = *(_QWORD *)(v156 + 24);
  *(_QWORD *)v138 = v24;
  v25 = *(unsigned int *)(v156 + 8);
  v134 = v25;
  v136 = v25;
  if ( v130 )
  {
    v26 = BYTE1(v132);
    if ( ((*(_DWORD *)(*(_QWORD *)(v151 + 96) + 364LL) - 1) & ((unsigned int)v25 | (unsigned int)v24)) != 0 )
      v26 = 2;
    BYTE1(v132) = v26;
  }
  if ( v8 && (*(_DWORD *)(v8 + 8) & 0x80u) != 0 )
  {
    *(_DWORD *)(v3 + 16) |= 0x40u;
    *(_DWORD *)(v3 + 452) = *(_DWORD *)(v8 + 120);
    v24 = *(_QWORD *)v138;
  }
  v154 = v25;
  if ( 0x7FFFFFFFFFFFFFFFLL - v24 < v25 )
  {
    v15 = -1073741811;
    NtfsCompleteReadRequest(v3, v2, 3221225485LL);
    if ( !NtfsStatusDebugFlags )
      return v15;
    v16 = 1836186LL;
    goto LABEL_20;
  }
  v150 = v25 + v24;
  v141 = v25;
  if ( !(_DWORD)v25 )
  {
    NtfsCompleteReadRequest(v3, v2, 0LL);
    return 0LL;
  }
  if ( v23 || !v135 )
  {
    v27 = v157;
  }
  else
  {
    if ( (*v155 & 8) != 0 )
      goto LABEL_87;
    v27 = v157;
    if ( (*v157 & 0x20000) != 0 || *(_DWORD *)(v7 + 436) || *(_QWORD *)(v7 + 488) && (int)*v157 >= 0 )
      goto LABEL_87;
    if ( (*(_DWORD *)(*(_QWORD *)(v3 + 136) + 12LL) & 0x40) != 0 )
      goto LABEL_87;
  }
  if ( (*v27 & 0x20) != 0 )
  {
    v131 = v23;
    goto LABEL_89;
  }
LABEL_87:
  v131 = 1;
  *v148 |= 1u;
LABEL_89:
  v158 = v7 + 512;
  v28 = *(_QWORD *)(v7 + 512);
  if ( v28 )
  {
    if ( *(_DWORD *)(v28 + 4) == 128 )
    {
      v15 = NtfsDetermineTransactionType(v3, (_DWORD)v153, v7, v8, v19, (__int64)&v146, (__int64)&v132);
      Exception = v15;
      if ( (v15 & 0x80000000) != 0 )
        goto LABEL_151;
    }
  }
  v29 = (unsigned int *)v148;
  v30 = *v148;
  v31 = *v148 & 1;
  if ( (*v148 & 0x80000010) != 0 )
  {
    v32 = (_QWORD *)(*(_QWORD *)(v3 + 200) + 32LL);
    if ( *v32 )
    {
      NtfsCleanupAlignedMdlContext(v32);
      v29 = (unsigned int *)v148;
      v30 = *v148;
    }
  }
  v33 = (LARGE_INTEGER **)(v3 + 200);
  v159 = (LARGE_INTEGER **)(v3 + 200);
  if ( *(_QWORD *)(v3 + 200) && (v30 & 0x10) != 0 )
  {
    v34 = v135;
    goto LABEL_107;
  }
  if ( v31 )
  {
    v34 = v135;
    if ( v135 )
    {
      *v33 = (LARGE_INTEGER *)v171;
      *v29 = *v29 & 0x7FFFFFEF | 0x80000000;
LABEL_107:
      v39 = v137;
      goto LABEL_108;
    }
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( LockArray_high >= NtfsNumberProcessors )
    LockArray_high %= (unsigned int)NtfsNumberProcessors;
  v36 = (_SLIST_ENTRY *)LockArray_high;
  v37 = NtfsIoContextLookasideList + ((unsigned __int64)LockArray_high << 7);
  ++*(_DWORD *)(v37 + 20);
  v38 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v37);
  if ( v38
    || (++*(_DWORD *)(v37 + 24),
        (v38 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v37 + 48))(
                               *(unsigned int *)(v37 + 36),
                               *(unsigned int *)(v37 + 44),
                               *(unsigned int *)(v37 + 40))) != 0LL) )
  {
    v38->Next = v36;
    v38 = (PSLIST_ENTRY)((char *)v38 + 8);
  }
  v33 = v159;
  *v159 = (LARGE_INTEGER *)v38;
  v29 = (unsigned int *)v148;
  *v148 = *v148 & 0x7FFFFFEF | 0x10;
  v2 = (__int64)Irp;
  v3 = (__int64)Context;
  v7 = *(_QWORD *)v144;
  v39 = v142;
  v137 = v142;
  LODWORD(v25) = v136;
  v134 = v136;
  v34 = v135;
LABEL_108:
  v40 = *v33;
  *(_OWORD *)&v40->LowPart = 0LL;
  *(_OWORD *)&v40[2].LowPart = 0LL;
  *(_OWORD *)&v40[4].LowPart = 0LL;
  *(_OWORD *)&v40[6].LowPart = 0LL;
  *(_OWORD *)&v40[8].LowPart = 0LL;
  v40[10].QuadPart = 0LL;
  if ( (*v29 & 0x10) != 0 )
    (*v33)->LowPart |= 1u;
  if ( v34 )
    (*v33)->LowPart |= 2u;
  KeInitializeEvent((PRKEVENT)&(*v33)[1], NotificationEvent, 0);
  v42 = v152;
  if ( *(_QWORD *)(v152 + 8496) )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v44 = v159;
    (*v159)[10] = PerformanceCounter;
    v175 = 0;
    v45 = v135;
    if ( v135 || v130 )
      v46 = 0;
    else
      v46 = 2;
    HIBYTE(v175) = v131 | v46 | (4 * (v19 | 4));
    (*v44)->LowPart |= v175;
    v42 = v152;
  }
  else
  {
    v45 = v135;
  }
  if ( v147 == 4 )
  {
    if ( (*v14 & 2) != 0 || (*(_DWORD *)(v42 + 24) & 0x40000) == 0 )
    {
      v50 = *(_QWORD *)v138;
    }
    else
    {
      v47 = 3LL << *(_BYTE *)(v42 + 492);
      v48 = v47 + (*(_QWORD *)(v42 + 408) << *(_BYTE *)(v42 + 488));
      v49 = v47 + (*(_QWORD *)(v42 + 416) << *(_BYTE *)(v42 + 488));
      v50 = *(_QWORD *)v138;
      if ( *(_QWORD *)v138
        && *(_QWORD *)v138 != *(_QWORD *)(v42 + 424) * *(unsigned int *)(v42 + 364)
        && *(_QWORD *)v138 != v48
        && *(_QWORD *)v138 != v49 )
      {
        goto LABEL_129;
      }
      v51 = *(_DWORD *)(v42 + 360);
      if ( v51 <= *(_DWORD *)(v42 + 364) )
        v51 = *(_DWORD *)(v42 + 364);
      if ( (unsigned int)v25 > v51 )
      {
LABEL_129:
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226650LL, 1836347LL);
        LOBYTE(v49) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073740646, v49, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221226650LL;
        v21 = 1836348LL;
        goto LABEL_133;
      }
    }
    if ( (*(_DWORD *)(v39 + 4) & 0x100) == 0 )
    {
      v52 = *(_QWORD *)(v7 + 32);
      if ( v52 <= v50 )
      {
        v15 = -1073741807;
        NtfsCompleteReadRequest(v3, v2, 3221225489LL);
        if ( !NtfsStatusDebugFlags )
          return v15;
        v16 = 1836366LL;
LABEL_20:
        NtfsStatusTraceAndDebugInternal(0LL, v15, v16);
        return v15;
      }
      if ( v52 < v150 )
        LODWORD(v25) = v52 - v50;
    }
    if ( !v131 )
    {
      NtfsSetIoContextAsync(v3, v7, v25, v39, 0LL);
      v50 = *(_QWORD *)v138;
    }
    v15 = NtfsVolumeDasdIo(v3, v2, v7, v39, v50, v25);
    if ( (v15 & 0x80000000) == 0 )
      NtfsUpdateFileTimestampsForAccess(v153, v151, v137);
    if ( v145 && !v135 && (v15 & 0x80000000) == 0 )
      *(_QWORD *)(*(_QWORD *)(v156 + 48) + 104LL) = *(_QWORD *)(v2 + 56) + *(_QWORD *)v138;
    if ( !v131 )
      return v15;
LABEL_151:
    NtfsCompleteReadRequest(v3, v2, v15);
    return v15;
  }
  if ( v45 )
  {
    v53 = (_QWORD *)v152;
    v54 = (_QWORD *)(*(_QWORD *)(v152 + 808) + 640LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors));
    v55 = v151;
    v7 = *(_QWORD *)v144;
    v56 = v154;
    if ( (*(_DWORD *)(v151 + 4) & 0x100) == 0 )
    {
      v2 = (__int64)Irp;
      v3 = (__int64)Context;
      LODWORD(v25) = v136;
      v134 = v136;
      if ( *(_DWORD *)(*(_QWORD *)v144 + 240LL) == 128 )
      {
        ++v54[1];
        v54[2] += v56;
        v137 = v142;
        goto LABEL_170;
      }
      ++v54[48];
      v54[49] += v56;
      goto LABEL_157;
    }
    if ( *(_QWORD *)v144 == *(_QWORD *)(v152 + 64) )
    {
      ++v54[52];
      v54[53] += v56;
    }
    else
    {
      ++v54[7];
      v54[8] += v56;
    }
    v2 = (__int64)Irp;
    v3 = (__int64)Context;
    LODWORD(v25) = v136;
    v134 = v136;
    if ( v7 == v53[6] )
    {
      ++v54[14];
      v54[15] += v56;
      v137 = v142;
    }
    else if ( v7 == v53[4] )
    {
      ++v54[28];
      v54[29] += v56;
      v137 = v142;
    }
    else if ( v7 == v53[9] )
    {
      ++v54[32];
      v54[33] += v56;
      v137 = v142;
    }
    else
    {
      if ( v7 != v53[26] )
      {
LABEL_157:
        v137 = v142;
        goto LABEL_170;
      }
      ++v54[40];
      v54[41] += v56;
      v137 = v142;
    }
  }
  else
  {
    v55 = v151;
  }
LABEL_170:
  if ( v45 || !v130 )
    *(_DWORD *)(v7 + 208) = 0;
  if ( v130 && *(_DWORD *)(v55 + 8) <= 3u )
  {
    if ( v3 == *(_QWORD *)(v3 + 136) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225488LL, 1836915LL);
      NtfsRaiseStatusInternal((__int64)Context, -1073741808, 0, 0, 1836915LL);
    }
    v57 = v132;
    goto LABEL_177;
  }
  TopLevelIrp = IoGetTopLevelIrp();
  v169 = TopLevelIrp;
  if ( *((_BYTE *)TopLevelIrp + 1) )
  {
    v60 = *(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL);
    if ( (*(_DWORD *)(v60 + 4) & 0x200) == 0 )
      *(_BYTE *)TopLevelIrp = 0;
  }
  if ( v135 )
  {
    if ( *(_QWORD *)(v7 + 16) && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(v7 + 168) + 112LL)) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v7 + 168) + 4LL) & 0x100) != 0 )
      {
        if ( !NtfsAcquireResourceShared(v70, v7, 1u) )
          NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1836851LL);
        v57 = v132 | 8;
        LOBYTE(v132) = v132 | 8;
        goto LABEL_291;
      }
      if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 7LL )
      {
        if ( !NtfsAcquirePagingResourceSharedStarveExclusive(v3, v7, 1u) )
          NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1836829LL);
LABEL_272:
        v57 = v132 | 1;
        LOBYTE(v132) = v132 | 1;
        goto LABEL_291;
      }
      if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 104LL) + 64LL)) )
      {
        v71 = 0;
        v140 = 0;
        v72 = 0LL;
        if ( *(_WORD *)v7 == 1794 )
        {
          v72 = v7;
        }
        else if ( *(_QWORD *)(v7 + 16) )
        {
          v72 = *(_QWORD *)(v7 + 168);
        }
        while ( 1 )
        {
          if ( (*(_DWORD *)(v72 + 16) & 0x200) == 0
            || (*(_DWORD *)(v3 + 16) & 0x40000000) != 0
            || (*(_DWORD *)(*(_QWORD *)(v3 + 136) + 16LL) & 0x40000000) != 0
            || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v72 + 96) + 2168LL)) )
          {
            if ( v71 )
              goto LABEL_272;
          }
          else
          {
            if ( v71 )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v72 + 112));
              v140 = 0;
            }
            KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v72 + 96) + 9712LL), Executive, 0, 0, 0LL);
          }
          v71 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v72 + 112), 1u);
          v140 = v71;
          if ( !v71 )
            NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1836842LL);
        }
      }
    }
    v57 = v132;
    goto LABEL_291;
  }
  v149 = 0;
  v61 = *(_BYTE *)(v7 + 444) || (v132 & 0x100) != 0;
  v178 = v61;
  v62 = !v130 || v61;
  v176 = v62;
  v63 = v131 || !v145 && v130 && IoGetIoPriorityHint((PIRP)v2) < IoPriorityNormal;
  if ( (*v148 & 0x100) != 0
    || v62 && !*(_QWORD *)(*(_QWORD *)(v7 + 272) + 24LL)
    || v130 && *(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) && !*(_DWORD *)(v7 + 528)
    || *(_QWORD *)v158 && (*(_DWORD *)(*(_QWORD *)v158 + 24LL) & 0x1000) != 0
    || (v130 && v61 || v146) && !*(_QWORD *)(v7 + 264) )
  {
    goto LABEL_242;
  }
  v64 = 0;
  v139 = 0;
  v65 = 0LL;
  if ( *(_WORD *)v7 == 1794 )
  {
    v65 = v7;
  }
  else if ( *(_QWORD *)(v7 + 16) )
  {
    v65 = *(_QWORD *)(v7 + 168);
  }
  do
  {
    if ( (*(_DWORD *)(v65 + 16) & 0x200) == 0
      || (*(_DWORD *)(v3 + 16) & 0x40000000) != 0
      || (*(_DWORD *)(*(_QWORD *)(v3 + 136) + 16LL) & 0x40000000) != 0
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v65 + 96) + 2168LL)) )
    {
      if ( v64 )
        break;
      goto LABEL_226;
    }
    if ( v64 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v65 + 112));
      v64 = 0;
      v139 = 0;
    }
    if ( !v63 )
      break;
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v65 + 96) + 9712LL), Executive, 0, 0, 0LL);
LABEL_226:
    v64 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v65 + 112), v63);
    v139 = v64;
  }
  while ( v64 );
  v66 = v64;
  v149 = v64;
  if ( v64
    && (v176 && !*(_QWORD *)(*(_QWORD *)(v7 + 272) + 24LL)
     || v130 && *(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) && !*(_DWORD *)(v7 + 528)
     || *(_QWORD *)v158 && (*(_DWORD *)(*(_QWORD *)v158 + 24LL) & 0x1000) != 0
     || (v130 && v178 || v146) && !*(_QWORD *)(v7 + 264)) )
  {
    v67 = v7;
    if ( *(_WORD *)v7 != 1794 )
      v67 = *(_QWORD *)(v7 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v67 + 112));
LABEL_242:
    v68 = NtfsAcquirePagingResourceExclusive(v3, v7, v63);
    v69 = v132 | 2;
    v66 = v68;
    LOBYTE(v132) = v132 | 2;
    v149 = v68;
  }
  else
  {
    v69 = v132;
  }
  if ( !v66 )
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1836597LL);
  v57 = v69 | 1;
  LOBYTE(v132) = v57;
  if ( (unsigned __int8)*(_WORD *)(v7 + 444) && (*(_DWORD *)(v3 + 16) & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226619LL, 1836614LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073740677, 0, 0, 1836614LL);
  }
  if ( v130 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) )
    {
      if ( !*(_DWORD *)(v7 + 528) && !(unsigned __int8)*(_WORD *)(v7 + 444) )
      {
        Exception = NtfsCacheCoherencyFlush(v3, v60, v7, v138[0], v154, 0, *(_DWORD *)(v7 + 204) == 0);
        if ( Exception < 0 )
        {
          v126 = Exception;
          if ( NtfsStatusDebugFlags
            && (unsigned int)Exception < 0xFFFFFFED
            && Exception != -1073741802
            && (unsigned int)(Exception + 2147483643) > 1
            && Exception != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)Exception, 1836648LL);
          }
          NtfsRaiseStatusInternal((__int64)Context, v126, 0, 0, 1836648LL);
        }
      }
    }
  }
  if ( *(_QWORD *)v158 && (*(_DWORD *)(*(_QWORD *)v158 + 24LL) & 0x1000) != 0 )
    TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept(v3);
  if ( v137 && (*(_DWORD *)(v137 + 4) & 0x8000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225768LL, 1836691LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741528, 0, 0, 1836691LL);
  }
  if ( (*v155 & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225480LL, 1836699LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741816, 0, 0, 1836699LL);
  }
  if ( v130 && (*(_BYTE *)(v7 + 444) || (v132 & 0x100) != 0) )
  {
    v130 = 0;
    BYTE3((*v159)->QuadPart) |= 2u;
    if ( !*(_QWORD *)(v7 + 264) )
    {
      NtfsLockFsRtlHeader(v3, v7);
      NtfsCreateInternalAttributeStream(v3, 0LL, 0LL);
      NtfsUnlockFsRtlHeader(v3, v7);
    }
    if ( v57 >= 0 && (v132 & 0x100) == 0 )
      v153 = *(_FILE_OBJECT **)(v7 + 264);
  }
LABEL_291:
  v55 = (unsigned int)*v155;
  if ( (v55 & 0x10000) != 0 )
    v73 = -1073741202;
  else
    v73 = (v55 & 0x1000000) != 0 ? 0xC0000008 : 0;
  Exception = v73;
  if ( (v55 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1836893LL);
    Exception = -1073741533;
LABEL_588:
    v127 = Exception;
    if ( NtfsStatusDebugFlags && (unsigned int)(Exception + 2147483643) > 1 )
      NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)Exception, 1836901LL);
    NtfsRaiseStatusInternal((__int64)Context, v127, 0, 0, 1836901LL);
  }
  if ( v73 < 0 )
    goto LABEL_588;
LABEL_177:
  if ( (*v157 & 0x20) == 0 )
  {
    if ( (v57 & 8) == 0 )
    {
      NtfsAcquireResourceShared(v55, v7, 1u);
      v57 |= 0xCu;
      LOBYTE(v132) = v57;
    }
    NtfsUpdateScbFromAttribute(v3, v7, 0LL);
    if ( (v57 & 4) != 0 )
    {
      if ( *(_WORD *)v7 == 1794 )
        v58 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 104) + 64LL);
      else
        v58 = *(struct _ERESOURCE **)(v7 + 8);
      ExReleaseResourceLite(v58);
      v57 &= 0xF3u;
      LOBYTE(v132) = v57;
    }
  }
  if ( *(_DWORD *)(v7 + 240) == 128 && (unsigned __int8)*(_WORD *)(v7 + 444) >= 2u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225659LL, 1836945LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741637, 0, 0, 1836945LL);
  }
  if ( v147 != 2 )
    goto LABEL_333;
  v74 = v135;
  if ( v135 )
    goto LABEL_333;
  if ( v57 >= 0 )
  {
    v75 = FsRtlCheckOplock((POPLOCK)(v7 + 88), (PIRP)v2, (PVOID)v3, NtfsOplockComplete, NtfsPrePostIrp);
    Exception = v75;
    if ( v75 )
    {
      v2 = 0LL;
      Irp = 0LL;
      v3 = 0LL;
      Context = 0LL;
      goto LABEL_514;
    }
    if ( !*(_BYTE *)(v7 + 5) )
    {
      v76 = v164;
      if ( (*(_DWORD *)(*(_QWORD *)v164 + 4LL) & 0x4000005) == 1
        && *(_WORD *)v7 == 1797
        && FsRtlOplockIsFastIoPossible((POPLOCK)(v7 + 88)) )
      {
        if ( *(_DWORD *)(v7 + 436)
          || (v77 = *(_QWORD *)(v7 + 552)) != 0 && *(_BYTE *)(v77 + 16)
          || (*(_DWORD *)(*(_QWORD *)v76 + 4LL) & 0x2000000) != 0
          || (*v155 & 0x4000000) != 0
          || *(_QWORD *)v158
          || *(_QWORD *)(*(_QWORD *)v76 + 40LL) )
        {
          v78 = 2;
        }
        else
        {
          v78 = 1;
        }
      }
      else
      {
        v78 = 0;
      }
      *(_BYTE *)(v7 + 5) = v78;
    }
    v74 = v135;
  }
  if ( v74 || (v79 = *(FILE_LOCK **)(v7 + 552)) == 0LL || FsRtlCheckLockForReadAccess(v79, (PIRP)v2) )
  {
LABEL_333:
    if ( v57 < 0 || (v132 & 0x100) != 0 )
    {
      v82 = v148;
      if ( !v131 )
      {
        v131 = 1;
        *v148 |= 1u;
        BYTE3((*v159)->QuadPart) |= 1u;
      }
    }
    else
    {
      v82 = v148;
    }
    if ( (*v155 & 0x10000000) != 0 )
    {
      *v82 |= 0x10000000u;
      NtfsLockUserBuffer(v3, v2, 1LL, (unsigned int)v25);
    }
    v83 = (int *)(v160 + 144);
    v177 = (int *)(v160 + 144);
    if ( v57 >= 0 )
    {
      v87 = 0;
      v143 = 0;
      v88 = (_QWORD *)v7;
      v160 = v7;
      v89 = *v83;
      v90 = v7 + 104;
      while ( 1 )
      {
        v179 = v90;
        if ( (v89 & 1) != 0 )
        {
          FsRtlAcquireHeaderMutex(v90, v83);
          v87 = 1;
          v143 = 1;
          v83 = v177;
          v90 = v179;
        }
        else
        {
          _InterlockedOr(v128, 0);
          v2 = (__int64)Irp;
          v3 = (__int64)Context;
          v7 = *(_QWORD *)v144;
          v137 = v142;
          v134 = v136;
          v57 = v132;
        }
        v166 = v88[57];
        v85 = v88[4];
        v167 = v85;
        v86 = v88[5];
        v168 = v86;
        if ( v87 )
          break;
        _InterlockedOr(v128, 0);
        if ( v89 == *v83 )
        {
          v2 = (__int64)Irp;
          v3 = (__int64)Context;
          v7 = *(_QWORD *)v144;
          v137 = v142;
          v134 = v136;
          v57 = v132;
          v86 = v168;
          v85 = v167;
          goto LABEL_350;
        }
        v89 = 1;
        v2 = (__int64)Irp;
        v3 = (__int64)Context;
        v7 = *(_QWORD *)v144;
        v137 = v142;
        v134 = v136;
        v57 = v132;
        v88 = (_QWORD *)v160;
      }
      FsRtlReleaseHeaderMutex(v90, v83);
LABEL_350:
      v161 = v85;
      v162 = v86;
    }
    else
    {
      FsRtlAcquireHeaderMutex(v7 + 104, v160 + 144);
      v84 = v146[33];
      v85 = *(_QWORD *)(v84 + 8);
      v161 = v85;
      v86 = *(_QWORD *)(v84 + 16);
      v162 = v86;
      FsRtlReleaseHeaderMutex(v7 + 104, v177);
    }
    v91 = v135;
    if ( v135 )
    {
      if ( *(_DWORD *)(v7 + 240) == 128 && *(_BYTE *)(v7 + 444) && (*(_DWORD *)(v7 + 184) & 8) == 0 && v57 >= 0 )
      {
        v85 = -*(_DWORD *)(v7 + 436) & (unsigned __int64)(*(_DWORD *)(v7 + 436) - 1 + v85);
        v161 = v85;
      }
      if ( (*(_DWORD *)(v7 + 496) & 1) != 0 )
      {
        *(_QWORD *)v138 += *(_QWORD *)(v152 + 1952);
        v150 = *(_QWORD *)v138 + v141;
      }
      if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 2LL )
        *(_DWORD *)(v3 + 12) |= 0x800u;
    }
    if ( *(__int64 *)v138 >= v85 )
    {
      v75 = -1073741807;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_331;
      v80 = 1837141LL;
      goto LABEL_330;
    }
    if ( v150 <= v85 )
    {
      v93 = v134;
    }
    else
    {
      v92 = *(_QWORD *)(v7 + 512);
      if ( v92 && (*(_DWORD *)(v92 + 24) & 0x40) != 0 && v91 )
        NtfsFillIrpBuffer(v3, v2, v150 - v85, v85 - v138[0], 0);
      v93 = v85 - v138[0];
      v134 = v85 - v138[0];
      v136 = v85 - v138[0];
      v150 = *(_QWORD *)v138 + (unsigned int)(v85 - v138[0]);
      v141 = v85 - v138[0];
    }
    v94 = *(unsigned int *)(v7 + 184);
    if ( (v94 & 8) != 0 || (*(_DWORD *)(v7 + 496) & 0x4000) != 0 )
    {
      if ( !v130 )
        goto LABEL_511;
      if ( (v57 & 8) == 0 )
      {
        v95 = v7;
        if ( *(_WORD *)v7 != 1794 )
          v95 = *(_QWORD *)(v7 + 168);
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v95 + 104) + 64LL), 1u);
        v57 |= 0xCu;
        LOBYTE(v132) = v57;
        v94 = *(unsigned int *)(v165 + 184);
      }
      if ( (v94 & 8) != 0 )
      {
        if ( v57 >= 0 || *(_QWORD *)(v7 + 32) >= v85 )
        {
          *(_QWORD *)(*(_QWORD *)(v3 + 200) + 80LL) = 15LL;
          v96 = v93;
          if ( v93 >= (__int64)(*(_QWORD *)(v7 + 32) - *(_QWORD *)v138) )
            v96 = *(_DWORD *)(v7 + 32) - v138[0];
          LODWORD(Timeout) = v96;
          NtfsNonCachedResidentRead(v3, v2, v7, v138[0], (size_t)Timeout);
        }
        v75 = 0;
        Exception = 0;
        goto LABEL_514;
      }
      if ( (v57 & 4) != 0 )
      {
        if ( *(_WORD *)v7 == 1794 )
          v97 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 104) + 64LL);
        else
          v97 = *(struct _ERESOURCE **)(v7 + 8);
        ExReleaseResourceLite(v97);
        v57 &= 0xF3u;
        LOBYTE(v132) = v57;
      }
    }
    if ( v130 )
    {
      if ( v57 >= 0
        && (*(_BYTE *)(v7 + 4) & 0x20) != 0
        && *(_BYTE *)(v7 + 444) != (unsigned __int8)v57 >> 7
        && !NtfsReserveClusters(v3, v7, *(__int64 *)v138, v93, (unsigned __int8)v57 >> 7) )
      {
        NtfsAllocateDiskFullContext(v3, v93);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225599LL, 1837290LL);
        NtfsRaiseStatusInternal((__int64)Context, -1073741697, 0, 0, 1837290LL);
      }
      if ( *(_QWORD *)(v7 + 488) && *(int *)(v7 + 184) >= 0 && !v131 && qword_1C00963D0 && *(_DWORD *)(v7 + 240) == 128 )
      {
        v131 = 1;
        *(_DWORD *)(v3 + 12) |= 1u;
        *(_BYTE *)(*(_QWORD *)(v3 + 200) + 3LL) |= 1u;
      }
      if ( v57 >= 0 && (*(_DWORD *)(v7 + 496) & 0x40000) == 0 && *(_BYTE *)(v7 + 444) && *(_DWORD *)(v7 + 240) == 128 )
      {
        if ( (v57 & 8) == 0 )
        {
          NtfsAcquireResourceShared(v94, v7, 1u);
          v57 |= 0xCu;
          LOBYTE(v132) = v57;
        }
        v98 = *(_QWORD *)(v7 + 448);
        if ( v150 > v98 )
        {
          if ( v98 <= *(__int64 *)v138 )
          {
LABEL_409:
            *(_QWORD *)(*(_QWORD *)(v3 + 200) + 80LL) = 1LL;
            NtfsFillIrpBuffer(v3, v2, v93, 0, 0);
            *(_QWORD *)(v2 + 56) = v93;
            v75 = 0;
            Exception = 0;
            goto LABEL_514;
          }
          v93 = v98 - v138[0];
          v134 = v98 - v138[0];
          v136 = v98 - v138[0];
          if ( !v131 )
          {
            v131 = 1;
            *(_DWORD *)(v3 + 12) |= 1u;
          }
        }
        if ( (v57 & 4) != 0 )
        {
          if ( *(_WORD *)v7 == 1794 )
            v99 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 104) + 64LL);
          else
            v99 = *(struct _ERESOURCE **)(v7 + 8);
          ExReleaseResourceLite(v99);
          v57 &= 0xF3u;
          LOBYTE(v132) = v57;
        }
      }
      if ( v150 > v86 )
      {
        if ( v57 >= 0 && *(_BYTE *)(v7 + 444) )
        {
          if ( (v57 & 8) == 0 )
          {
            NtfsAcquireResourceShared(v94, v7, 1u);
            v57 |= 0xCu;
            LOBYTE(v132) = v57;
          }
          if ( v86 < *(_QWORD *)(v7 + 448) )
            v86 = *(_QWORD *)(v7 + 448);
          v162 = v86;
        }
        if ( v150 > v86 )
        {
          if ( *(__int64 *)v138 >= v86 )
          {
            if ( v57 >= 0
              && v135
              && (*(_BYTE *)(v7 + 4) & 0x20) != 0
              && (*(_WORD *)(v7 + 444) & 0x80FF) == 0x8000
              && !NtfsReserveClusters(v3, v7, *(__int64 *)v138, v93, 0) )
            {
              NtfsAllocateDiskFullContext(v3, v93);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225599LL, 1837563LL);
              NtfsRaiseStatusInternal((__int64)Context, -1073741697, 0, 0, 1837563LL);
            }
            goto LABEL_409;
          }
          v100 = v86 - v138[0];
          if ( v93 >= v100 )
            v93 = v100;
          v134 = v93;
          v136 = v93;
          if ( !v131 )
          {
            v131 = 1;
            *(_DWORD *)(v3 + 12) |= 1u;
          }
          if ( v57 >= 0 )
          {
            if ( v135 )
            {
              if ( (*(_BYTE *)(v7 + 4) & 0x20) != 0 && (*(_WORD *)(v7 + 444) & 0x80FF) == 0x8000 )
              {
                v101 = v141 - v93;
                if ( !NtfsReserveClusters(v3, v7, *(_QWORD *)v138 + v93, v141 - v93, 0) )
                {
                  NtfsAllocateDiskFullContext(v3, v101);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225599LL, 1837538LL);
                  NtfsRaiseStatusInternal((__int64)Context, -1073741697, 0, 0, 1837538LL);
                }
              }
            }
          }
        }
        if ( (v57 & 4) != 0 )
        {
          if ( *(_WORD *)v7 == 1794 )
            v102 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 104) + 64LL);
          else
            v102 = *(struct _ERESOURCE **)(v7 + 8);
          ExReleaseResourceLite(v102);
          v57 &= 0xF3u;
          LOBYTE(v132) = v57;
        }
      }
      v103 = (unsigned __int8)v57 >> 7;
      if ( v57 >= 0 )
      {
        v106 = *(_DWORD *)(*(_QWORD *)(v3 + 96) + 364LL);
        v105 = v134;
      }
      else
      {
        v104 = *(_QWORD *)(v7 + 40);
        if ( *(__int64 *)v138 < v104 )
        {
          v105 = v134;
          if ( *(_QWORD *)v138 + v134 <= v104 )
            v93 = v134;
          else
            v93 = v104 - v138[0];
        }
        else
        {
          v93 = 0;
          v105 = v134;
        }
        v106 = *(_DWORD *)(*(_QWORD *)(v3 + 96) + 364LL);
        if ( ((v106 - 1) & v138[0]) != 0 )
          goto LABEL_458;
      }
      v93 = -v106 & (v106 + v93 - 1);
LABEL_458:
      if ( v93 )
      {
        if ( (*(_DWORD *)(v152 + 8244) & 1) != 0
          && (*(_DWORD *)(v7 + 184) & 0x20000) == 0
          && IoGetIoPriorityHint((PIRP)v2) > IoPriorityLow )
        {
          if ( (v107 = *(_DWORD *)(v7 + 240), v107 == 128) && !*(_WORD *)(v7 + 248) || v107 == 160 )
          {
            if ( ((*(_DWORD *)(v151 + 8) - 2) & 0xFFFFFFFB) != 0 )
              NtfsHeatLogIo(v2, v151);
          }
        }
        if ( !v131 )
        {
          if ( v135 )
          {
            if ( (v57 & 1) != 0 )
            {
              Timeout = *(PLARGE_INTEGER *)(v7 + 16);
            }
            else if ( (v57 & 8) != 0 )
            {
              Timeout = *(PLARGE_INTEGER *)(v7 + 8);
            }
            else
            {
              Timeout = 0LL;
            }
            NtfsSetIoContextAsync(v3, v7, v141, v137, (__int64)Timeout);
          }
          else
          {
            *(_QWORD *)(*(_QWORD *)(v3 + 200) + 40LL) = *(_QWORD *)(v7 + 16);
            CurrentThread = KeGetCurrentThread();
            *(_QWORD *)(*(_QWORD *)(v3 + 200) + 48LL) = CurrentThread;
            *(_DWORD *)(*(_QWORD *)(v3 + 200) + 56LL) = v141;
            *(_QWORD *)(*(_QWORD *)(v3 + 200) + 64LL) = 0LL;
            v7 = *(_QWORD *)v144;
            *(_QWORD *)(*(_QWORD *)(v3 + 200) + 72LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v144 + 168LL) + 104LL);
            **(_DWORD **)(v3 + 200) |= 4u;
            if ( (*(_DWORD *)(v7 + 496) & 0x400000) != 0 )
              **(_DWORD **)(v3 + 200) |= 0x20u;
            v137 = v142;
            if ( v142 )
            {
              v108 = *(_DWORD *)(v142 + 4);
              v109 = v163;
              if ( (v108 & 0x10) == 0 )
              {
                **(_DWORD **)(v3 + 200) |= 0x200u;
                v108 = *(_DWORD *)(v109 + 4);
              }
              if ( (v108 & 0x20) == 0 )
              {
                **(_DWORD **)(v3 + 200) |= 0x400u;
                v108 = *(_DWORD *)(v109 + 4);
              }
              if ( (v108 & 0x40) == 0 )
                **(_DWORD **)(v3 + 200) |= 0x800u;
            }
            v2 = (__int64)Irp;
            v3 = (__int64)Context;
            v105 = v136;
            v57 = v132;
          }
        }
        if ( (v132 & 0x200) == 0 || *(_BYTE *)(v7 + 444) )
        {
          v111 = v105;
          if ( !*(_BYTE *)(v7 + 444) )
            v111 = v93;
          v110 = NtfsNonCachedIo(v3, v111, 0);
        }
        else
        {
          if ( (*(_DWORD *)(v3 + 16) & 0x40) != 0 )
          {
            v75 = -1073741811;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_331;
            v80 = 1837779LL;
LABEL_330:
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v75, v80);
            goto LABEL_331;
          }
          if ( !v103 || v93 > v141 )
            v93 = v105;
          v110 = NtfsNonCachedNonAlignedIo(v3, v93);
        }
        Exception = v110;
        if ( v110 == 259 )
        {
          v57 &= 0xF6u;
          LOBYTE(v132) = v57;
          *(_QWORD *)(v3 + 200) = 0LL;
          Irp = 0LL;
          goto LABEL_540;
        }
        if ( v110 >= 0 )
          *(_BYTE *)(*(_QWORD *)(v3 + 200) + 3LL) |= 1u;
      }
      v75 = *(_DWORD *)(v2 + 48);
      Exception = v75;
      if ( v75 < 0 )
      {
        *(_DWORD *)(v3 + 20) = v75;
        v112 = Exception;
        if ( NtfsStatusDebugFlags
          && (unsigned int)Exception < 0xFFFFFFED
          && Exception != -1073741802
          && (unsigned int)(Exception + 2147483643) > 1
          && Exception != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)Exception, 1837917LL);
        }
        v113 = FsRtlNormalizeNtstatus(v112, -1073741591);
        ExRaiseStatus(v113);
      }
      v114 = v141;
      *(_QWORD *)(v2 + 56) = v141;
      if ( v114 > v105 )
        NtfsFillIrpBuffer(v3, v2, v114 - v105, v105, 0);
LABEL_514:
      v81 = v137;
      goto LABEL_515;
    }
LABEL_511:
    v75 = NtfsCachedRead(v3, v153, v2, v7, *(LARGE_INTEGER *)v138, v93, &v132, (__int64)v146);
    Exception = v75;
    if ( v75 == 259 )
    {
      v2 = 0LL;
      Irp = 0LL;
      v3 = 0LL;
      Context = 0LL;
    }
    v57 = v132;
    goto LABEL_514;
  }
  v75 = -1073741740;
  if ( NtfsStatusDebugFlags )
  {
    v80 = 1836994LL;
    goto LABEL_330;
  }
LABEL_331:
  Exception = v75;
  v2 = (__int64)Irp;
  v3 = (__int64)Context;
  v7 = *(_QWORD *)v144;
  v81 = v142;
  v57 = v132;
LABEL_515:
  if ( v2 )
  {
    if ( v75 >= 0 && v57 < 0 && (v57 & 0x20) == 0 )
    {
      TxfReadVersion(v3, v2, (_DWORD)v153, (_DWORD)v146, (__int64)v138, v141, v130);
      v75 = *(_DWORD *)(v2 + 48);
      Exception = v75;
    }
    v115 = v135;
    v116 = v145;
    if ( v135 || !v145 )
    {
      v119 = v156;
    }
    else
    {
      if ( (v75 & 0xC0000000) == 0xC0000000 )
        v117 = 0LL;
      else
        v117 = *(_QWORD *)(v2 + 56);
      v118 = v117 + *(_QWORD *)v138;
      v119 = v156;
      *(_QWORD *)(*(_QWORD *)(v156 + 48) + 104LL) = v118;
      v115 = v135;
      v116 = v145;
    }
    if ( v75 >= 0 && v116 && !v115 )
      NtfsUpdateFileTimestampsForAccess(*(_QWORD *)(v119 + 48), *(_QWORD *)(v7 + 168), v81);
    v120 = *(_QWORD *)(v3 + 136);
    if ( v3 != v120 && *(_BYTE *)(v3 + 28) == 3 )
      v120 = v3;
    v121 = *(_DWORD *)(v120 + 20);
    if ( v121 < 0 )
      NtfsRaiseStatusInternal(v3, v121, 0, 0, 0LL);
    if ( v75 < 0 && *(_DWORD *)(v120 + 24) )
      NtfsRaiseStatusInternal(v3, v75, 0, 0, 0LL);
    if ( *(_DWORD *)(v3 + 248) || *(_DWORD *)(v3 + 252) )
    {
      NtfsWriteUsnJournalChanges(v3);
      NtfsCommitCurrentTransaction(v3);
      v122 = *(_DWORD *)(v120 + 20);
      if ( v122 < 0 )
        NtfsRaiseStatusInternal(v3, v122, 0, 0, 0LL);
    }
  }
LABEL_540:
  if ( v57 < 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v146[2] + 44LL));
    v7 = *(_QWORD *)v144;
    v57 = v132;
  }
  if ( (v57 & 0x10) != 0 )
    TxfDereferenceTxfVscb(v146);
  if ( (v57 & 1) != 0 )
  {
    v123 = v7;
    if ( *(_WORD *)v7 != 1794 )
      v123 = *(_QWORD *)(v7 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v123 + 112));
  }
  if ( (v57 & 8) != 0 )
  {
    if ( *(_WORD *)v7 == 1794 )
      v124 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 104) + 64LL);
    else
      v124 = *(struct _ERESOURCE **)(v7 + 8);
    ExReleaseResourceLite(v124);
  }
  v15 = Exception;
  if ( NtfsStatusDebugFlags )
  {
    v125 = Exception < 0;
    if ( Exception )
    {
      if ( Exception != 294
        && (unsigned int)(Exception - 298) > 1
        && (unsigned int)Exception < 0xFFFFFFED
        && Exception != -1073741802
        && (unsigned int)(Exception + 2147483643) > 1
        && Exception != 259
        && Exception != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)Exception, 1835205LL);
      }
      goto LABEL_563;
    }
  }
  else
  {
LABEL_563:
    v125 = (v15 & 0x80000000) != 0;
  }
  LOBYTE(v41) = Irp != 0LL;
  NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, v15, v41, !v125);
  return v15;
}
