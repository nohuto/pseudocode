/*
 * XREFs of NtfsCommonRead @ 0x1C001A4A0
 * Callers:
 *     NtfsFspDispatch @ 0x1C000EDB0 (NtfsFspDispatch.c)
 *     NtfsFsdRead @ 0x1C001A070 (NtfsFsdRead.c)
 *     NtfsCommonReadCallout @ 0x1C004EBB0 (NtfsCommonReadCallout.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C00070D8 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsAcquireResourceShared @ 0x1C00071DC (NtfsAcquireResourceShared.c)
 *     NtfsLockFsRtlHeader @ 0x1C00076A8 (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C00076EC (NtfsUnlockFsRtlHeader.c)
 *     NtfsCompleteReadRequest @ 0x1C0012D7C (NtfsCompleteReadRequest.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsFillIrpBuffer @ 0x1C00142F0 (NtfsFillIrpBuffer.c)
 *     NtfsReserveClusters @ 0x1C00170DC (NtfsReserveClusters.c)
 *     NtfsFreeIoContext @ 0x1C0017F08 (NtfsFreeIoContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0019128 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsCachedRead @ 0x1C00196DC (NtfsCachedRead.c)
 *     NtfsNonCachedResidentRead @ 0x1C0019974 (NtfsNonCachedResidentRead.c)
 *     NtfsNonCachedIo @ 0x1C001CBB0 (NtfsNonCachedIo.c)
 *     NtfsLockUserBuffer @ 0x1C001E2FC (NtfsLockUserBuffer.c)
 *     NtfsSetIoContextAsync @ 0x1C0023A0C (NtfsSetIoContextAsync.c)
 *     NtfsVolumeDasdIo @ 0x1C002C8A8 (NtfsVolumeDasdIo.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0042010 (NtfsAllocateDiskFullContext.c)
 *     WPP_SF_q @ 0x1C0043D14 (WPP_SF_q.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C0045B7C (NtfsCleanupAlignedMdlContext.c)
 *     NtfsNonCachedNonAlignedIo @ 0x1C0046A5C (NtfsNonCachedNonAlignedIo.c)
 *     NtfsDetermineTransactionType @ 0x1C004EF60 (NtfsDetermineTransactionType.c)
 *     NtfsHeatLogIo @ 0x1C004F290 (NtfsHeatLogIo.c)
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x1C004F3CC (TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00ED700 (NtfsCommitCurrentTransaction.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00EE300 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsCacheCoherencyFlush @ 0x1C00F7AD0 (NtfsCacheCoherencyFlush.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C011D7E0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C0134D24 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1C0135450 (NtfsUpdateFileTimestampsForAccess.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0151750 (NtfsUpdateScbFromAttribute.c)
 *     TxfDereferenceTxfVscb @ 0x1C0170F20 (TxfDereferenceTxfVscb.c)
 *     TxfReadVersion @ 0x1C02662DC (TxfReadVersion.c)
 */

__int64 __fastcall NtfsCommonRead(void *a1, _IRP *a2)
{
  unsigned __int64 v2; // r13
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
  unsigned __int32 v15; // ebx
  __int64 v16; // r8
  int v17; // edx
  int v18; // r10d
  char v19; // si
  unsigned __int8 v20; // dl
  __int64 v21; // r8
  unsigned __int8 v22; // al
  __int64 v23; // r9
  char v24; // r11
  __int64 v25; // r10
  __int64 v26; // r15
  char v27; // al
  _DWORD *v28; // rdx
  __int64 v29; // rax
  __int64 v30; // r9
  unsigned int *v31; // r8
  int v32; // edx
  int v33; // ebx
  _QWORD *v34; // rcx
  LARGE_INTEGER **v35; // rcx
  int v36; // edx
  unsigned int LockArray_high; // eax
  _SLIST_ENTRY *v38; // rdi
  unsigned __int64 v39; // rbx
  PSLIST_ENTRY v40; // rax
  __int64 v41; // rbx
  LARGE_INTEGER *v42; // rax
  __int64 v43; // r9
  __int64 v44; // r10
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER **v46; // rdx
  int v47; // r8d
  char v48; // al
  __int64 v49; // rdx
  __int64 v50; // r8
  __int64 v51; // rdx
  unsigned int v52; // ecx
  __int64 v53; // rax
  _QWORD *v54; // r10
  _QWORD *v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rax
  char v58; // si
  struct _ERESOURCE *v59; // rcx
  PIRP TopLevelIrp; // rax
  __int64 v61; // rdx
  bool v62; // si
  bool v63; // bl
  BOOLEAN v64; // r12
  BOOLEAN v65; // bl
  __int64 v66; // rsi
  int v67; // ecx
  __int64 v68; // rcx
  BOOLEAN v69; // al
  char v70; // si
  __int64 v71; // rcx
  BOOLEAN v72; // bl
  __int64 v73; // rsi
  NTSTATUS v74; // ebx
  int v75; // eax
  NTSTATUS v76; // ebx
  __int64 v77; // rbx
  __int64 v78; // rax
  char v79; // al
  FILE_LOCK *v80; // rcx
  __int64 v81; // r8
  __int64 v82; // r15
  int *v83; // rcx
  int *v84; // rcx
  __int64 v85; // rdx
  __int64 v86; // r15
  __int64 v87; // r12
  char v88; // dl
  _QWORD *v89; // r12
  int v90; // ebx
  __int64 v91; // r8
  int v92; // ebx
  __int64 v93; // rax
  unsigned int v94; // ebx
  __int64 v95; // rcx
  __int64 v96; // rcx
  int v97; // eax
  struct _ERESOURCE *v98; // rcx
  __int64 v99; // rax
  struct _ERESOURCE *v100; // rcx
  unsigned int v101; // r12d
  unsigned int v102; // r15d
  struct _ERESOURCE *v103; // rcx
  char v104; // r12
  signed __int64 v105; // rbx
  unsigned int v106; // r15d
  int v107; // ecx
  int v108; // eax
  int v109; // eax
  __int64 v110; // rcx
  NTSTATUS v111; // eax
  int v112; // ecx
  NTSTATUS v113; // ebx
  NTSTATUS v114; // eax
  unsigned int v115; // r8d
  int v116; // eax
  int v117; // edx
  __int64 v118; // rcx
  __int64 v119; // rdx
  __int64 v120; // rcx
  __int64 v121; // r15
  int v122; // edx
  int v123; // edx
  __int64 v124; // rcx
  struct _ERESOURCE *v125; // rcx
  bool v126; // sf
  NTSTATUS v127; // ebx
  NTSTATUS v128; // ebx
  signed __int32 v129[8]; // [rsp+0h] [rbp-1F8h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-1D8h]
  unsigned __int8 v131; // [rsp+40h] [rbp-1B8h]
  char v132; // [rsp+41h] [rbp-1B7h]
  int v133; // [rsp+44h] [rbp-1B4h] BYREF
  NTSTATUS Exception; // [rsp+48h] [rbp-1B0h]
  unsigned int v135; // [rsp+4Ch] [rbp-1ACh]
  int v136; // [rsp+50h] [rbp-1A8h]
  unsigned int v137; // [rsp+54h] [rbp-1A4h]
  __int64 v138; // [rsp+58h] [rbp-1A0h]
  int v139[2]; // [rsp+60h] [rbp-198h] BYREF
  BOOLEAN v140; // [rsp+68h] [rbp-190h]
  BOOLEAN v141; // [rsp+69h] [rbp-18Fh]
  unsigned int v142; // [rsp+6Ch] [rbp-18Ch]
  __int64 v143; // [rsp+70h] [rbp-188h]
  char v144; // [rsp+78h] [rbp-180h]
  int v145[2]; // [rsp+80h] [rbp-178h]
  int v146; // [rsp+88h] [rbp-170h]
  _QWORD *v147; // [rsp+90h] [rbp-168h] BYREF
  int v148; // [rsp+98h] [rbp-160h]
  int *v149; // [rsp+A0h] [rbp-158h]
  int v150; // [rsp+ACh] [rbp-14Ch]
  __int64 v151; // [rsp+B0h] [rbp-148h]
  __int64 v152; // [rsp+B8h] [rbp-140h]
  __int64 v153; // [rsp+C0h] [rbp-138h]
  _FILE_OBJECT *v154; // [rsp+C8h] [rbp-130h]
  __int64 v155; // [rsp+D0h] [rbp-128h]
  _DWORD *v156; // [rsp+D8h] [rbp-120h]
  __int64 v157; // [rsp+E0h] [rbp-118h]
  _DWORD *v158; // [rsp+E8h] [rbp-110h]
  __int64 v159; // [rsp+F0h] [rbp-108h]
  LARGE_INTEGER **v160; // [rsp+F8h] [rbp-100h]
  __int64 v161; // [rsp+100h] [rbp-F8h]
  __int64 v162; // [rsp+108h] [rbp-F0h]
  __int64 v163; // [rsp+110h] [rbp-E8h]
  __int64 v164; // [rsp+118h] [rbp-E0h]
  __int64 v165; // [rsp+120h] [rbp-D8h]
  __int64 v166; // [rsp+128h] [rbp-D0h]
  __int64 v167; // [rsp+130h] [rbp-C8h]
  __int64 v168; // [rsp+138h] [rbp-C0h]
  __int64 v169; // [rsp+140h] [rbp-B8h]
  PIRP v170; // [rsp+148h] [rbp-B0h]
  struct _KTHREAD *CurrentThread; // [rsp+150h] [rbp-A8h]
  _OWORD v172[5]; // [rsp+160h] [rbp-98h] BYREF
  __int64 v173; // [rsp+1B0h] [rbp-48h]
  PVOID Context; // [rsp+200h] [rbp+8h]
  PIRP Irp; // [rsp+208h] [rbp+10h]
  int v176; // [rsp+210h] [rbp+18h]
  bool v177; // [rsp+210h] [rbp+18h]
  int *v178; // [rsp+210h] [rbp+18h]
  bool v179; // [rsp+218h] [rbp+20h]
  __int64 v180; // [rsp+218h] [rbp+20h]

  Irp = a2;
  Context = a1;
  v2 = (unsigned __int64)a2;
  v3 = (__int64)a1;
  v4 = 0LL;
  v153 = 0LL;
  v152 = 0LL;
  v147 = 0LL;
  memset(v172, 0, sizeof(v172));
  v173 = 0LL;
  v133 = 0;
  if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
    IoClearFsTrackOffsetState(v2);
  v157 = *(_QWORD *)(v2 + 184);
  v5 = *(_FILE_OBJECT **)(v157 + 48);
  v154 = v5;
  v6 = *((_QWORD *)v5 + 3);
  v166 = v6;
  v7 = v6;
  *(_QWORD *)v145 = v6;
  v161 = v6;
  if ( v6 )
  {
    v4 = *(_QWORD *)(v6 + 176);
    v153 = v4;
    v8 = *((_QWORD *)v5 + 4);
    v138 = v8;
    v143 = v8;
    v9 = *(_QWORD *)(v6 + 168);
    v152 = v9;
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
    v138 = 0LL;
    v143 = 0LL;
    v11 = 1;
    v9 = v152;
  }
  v148 = v11;
  v164 = v8;
  v156 = (_DWORD *)(v7 + 496);
  v12 = *(_DWORD *)(v7 + 496);
  if ( (v12 & 0x1000000) != 0 )
  {
    NtfsCompleteReadRequest(v3, v2, 0xC0000008, v9);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1835976LL);
    return 3221225480LL;
  }
  v14 = (_DWORD *)(v4 + 4);
  if ( (*(_DWORD *)(v4 + 4) & 1) == 0 && v11 != 4 )
  {
    v15 = -1073741202;
    NtfsCompleteReadRequest(v3, v2, 0xC000026E, v9);
    if ( !NtfsStatusDebugFlags )
      return v15;
    v16 = 1835989LL;
    goto LABEL_20;
  }
  v149 = (int *)(v3 + 12);
  v17 = *(_DWORD *)(v2 + 16);
  v18 = v17 & 2;
  v136 = v18;
  v19 = v18 != 0;
  v146 = *((_DWORD *)v154 + 20) & 2;
  v20 = v17 & 1;
  if ( v20 && (*(_DWORD *)(v7 + 184) & 0x1000000) != 0 )
  {
    NtfsCompleteReadRequest(v3, v2, 0xC0000810, v9);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221227536LL, 1836012LL);
    return 3221227536LL;
  }
  if ( v8 && (*(_DWORD *)(v8 + 4) & 0x2000) != 0 && !v18 )
  {
    v15 = -1073741811;
    NtfsCompleteReadRequest(v3, v2, 0xC000000D, v9);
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
  v165 = v7 + 176;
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
  v158 = (_DWORD *)(v7 + 184);
  v131 = v20;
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
    v131 = v22;
  }
  NtfsUpdateFileTimestampsFromNonpagedFcb(v9);
  v25 = *(_QWORD *)(v157 + 24);
  *(_QWORD *)v139 = v25;
  v26 = *(unsigned int *)(v157 + 8);
  v135 = v26;
  v137 = v26;
  if ( v131 )
  {
    v27 = BYTE1(v133);
    if ( ((*(_DWORD *)(*(_QWORD *)(v152 + 96) + 364LL) - 1) & ((unsigned int)v26 | (unsigned int)v25)) != 0 )
      v27 = 2;
    BYTE1(v133) = v27;
  }
  if ( v8 && (*(_DWORD *)(v8 + 8) & 0x80u) != 0 )
  {
    *(_DWORD *)(v3 + 16) |= 0x40u;
    *(_DWORD *)(v3 + 452) = *(_DWORD *)(v8 + 120);
    v25 = *(_QWORD *)v139;
  }
  v155 = v26;
  if ( 0x7FFFFFFFFFFFFFFFLL - v25 < v26 )
  {
    v15 = -1073741811;
    NtfsCompleteReadRequest(v3, v2, 0xC000000D, v23);
    if ( !NtfsStatusDebugFlags )
      return v15;
    v16 = 1836186LL;
    goto LABEL_20;
  }
  v151 = v26 + v25;
  v142 = v26;
  if ( !(_DWORD)v26 )
  {
    NtfsCompleteReadRequest(v3, v2, 0, v23);
    return 0LL;
  }
  if ( v24 || !v136 )
  {
    v28 = v158;
  }
  else
  {
    if ( (*v156 & 8) != 0 )
      goto LABEL_87;
    v28 = v158;
    if ( (*v158 & 0x20000) != 0 || *(_DWORD *)(v7 + 436) || *(_QWORD *)(v7 + 488) && (int)*v158 >= 0 )
      goto LABEL_87;
    if ( (*(_DWORD *)(*(_QWORD *)(v3 + 136) + 12LL) & 0x40) != 0 )
      goto LABEL_87;
  }
  if ( (*v28 & 0x20) != 0 )
  {
    v132 = v24;
    goto LABEL_89;
  }
LABEL_87:
  v132 = 1;
  *v149 |= 1u;
LABEL_89:
  v159 = v7 + 512;
  v29 = *(_QWORD *)(v7 + 512);
  if ( v29 )
  {
    if ( *(_DWORD *)(v29 + 4) == 128 )
    {
      v15 = NtfsDetermineTransactionType(v3, (_DWORD)v154, v7, v8, v19, (__int64)&v147, (__int64)&v133);
      Exception = v15;
      if ( (v15 & 0x80000000) != 0 )
        goto LABEL_151;
    }
  }
  v31 = (unsigned int *)v149;
  v32 = *v149;
  v33 = *v149 & 1;
  if ( (*v149 & 0x80000010) != 0 )
  {
    v34 = (_QWORD *)(*(_QWORD *)(v3 + 200) + 32LL);
    if ( *v34 )
    {
      NtfsCleanupAlignedMdlContext(v34);
      v31 = (unsigned int *)v149;
      v32 = *v149;
    }
  }
  v35 = (LARGE_INTEGER **)(v3 + 200);
  v160 = (LARGE_INTEGER **)(v3 + 200);
  if ( *(_QWORD *)(v3 + 200) && (v32 & 0x10) != 0 )
  {
    v36 = v136;
    goto LABEL_107;
  }
  if ( v33 )
  {
    v36 = v136;
    if ( v136 )
    {
      *v35 = (LARGE_INTEGER *)v172;
      *v31 = *v31 & 0x7FFFFFEF | 0x80000000;
LABEL_107:
      v41 = v138;
      goto LABEL_108;
    }
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( LockArray_high >= NtfsNumberProcessors )
    LockArray_high %= (unsigned int)NtfsNumberProcessors;
  v38 = (_SLIST_ENTRY *)LockArray_high;
  v39 = NtfsIoContextLookasideList + ((unsigned __int64)LockArray_high << 7);
  ++*(_DWORD *)(v39 + 20);
  v40 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v39);
  if ( v40
    || (++*(_DWORD *)(v39 + 24),
        (v40 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v39 + 48))(
                               *(unsigned int *)(v39 + 36),
                               *(unsigned int *)(v39 + 44),
                               *(unsigned int *)(v39 + 40))) != 0LL) )
  {
    v40->Next = v38;
    v40 = (PSLIST_ENTRY)((char *)v40 + 8);
  }
  v35 = v160;
  *v160 = (LARGE_INTEGER *)v40;
  v31 = (unsigned int *)v149;
  *v149 = *v149 & 0x7FFFFFEF | 0x10;
  v2 = (unsigned __int64)Irp;
  v3 = (__int64)Context;
  v7 = *(_QWORD *)v145;
  v41 = v143;
  v138 = v143;
  LODWORD(v26) = v137;
  v135 = v137;
  v36 = v136;
LABEL_108:
  v42 = *v35;
  *(_OWORD *)&v42->LowPart = 0LL;
  *(_OWORD *)&v42[2].LowPart = 0LL;
  *(_OWORD *)&v42[4].LowPart = 0LL;
  *(_OWORD *)&v42[6].LowPart = 0LL;
  *(_OWORD *)&v42[8].LowPart = 0LL;
  v42[10].QuadPart = 0LL;
  if ( (*v31 & 0x10) != 0 )
    (*v35)->LowPart |= 1u;
  if ( v36 )
    (*v35)->LowPart |= 2u;
  KeInitializeEvent((PRKEVENT)&(*v35)[1], NotificationEvent, 0);
  v44 = v153;
  if ( *(_QWORD *)(v153 + 8496) )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v46 = v160;
    (*v160)[10] = PerformanceCounter;
    v176 = 0;
    v47 = v136;
    if ( v136 || v131 )
      v48 = 0;
    else
      v48 = 2;
    HIBYTE(v176) = v132 | v48 | (4 * (v19 | 4));
    (*v46)->LowPart |= v176;
    v44 = v153;
  }
  else
  {
    v47 = v136;
  }
  if ( v148 == 4 )
  {
    if ( (*v14 & 2) != 0 || (*(_DWORD *)(v44 + 24) & 0x40000) == 0 )
    {
      v51 = *(_QWORD *)v139;
    }
    else
    {
      v49 = 3LL << *(_BYTE *)(v44 + 492);
      v50 = v49 + (*(_QWORD *)(v44 + 408) << *(_BYTE *)(v44 + 488));
      v43 = v49 + (*(_QWORD *)(v44 + 416) << *(_BYTE *)(v44 + 488));
      v51 = *(_QWORD *)v139;
      if ( *(_QWORD *)v139
        && *(_QWORD *)v139 != *(_QWORD *)(v44 + 424) * *(unsigned int *)(v44 + 364)
        && *(_QWORD *)v139 != v50
        && *(_QWORD *)v139 != v43 )
      {
        goto LABEL_129;
      }
      v52 = *(_DWORD *)(v44 + 360);
      if ( v52 <= *(_DWORD *)(v44 + 364) )
        v52 = *(_DWORD *)(v44 + 364);
      if ( (unsigned int)v26 > v52 )
      {
LABEL_129:
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226650LL, 1836347LL);
        LOBYTE(v43) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073740646, v43, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221226650LL;
        v21 = 1836348LL;
        goto LABEL_133;
      }
    }
    if ( (*(_DWORD *)(v41 + 4) & 0x100) == 0 )
    {
      v53 = *(_QWORD *)(v7 + 32);
      if ( v53 <= v51 )
      {
        v15 = -1073741807;
        NtfsCompleteReadRequest(v3, v2, 0xC0000011, v43);
        if ( !NtfsStatusDebugFlags )
          return v15;
        v16 = 1836366LL;
LABEL_20:
        NtfsStatusTraceAndDebugInternal(0LL, v15, v16);
        return v15;
      }
      if ( v53 < v151 )
        LODWORD(v26) = v53 - v51;
    }
    if ( !v132 )
    {
      NtfsSetIoContextAsync(v3, v7, v26, v41, 0LL);
      v51 = *(_QWORD *)v139;
    }
    v15 = NtfsVolumeDasdIo(v3, v2, v7, v41, v51, v26);
    if ( (v15 & 0x80000000) == 0 )
      NtfsUpdateFileTimestampsForAccess(v154, v152, v138);
    if ( v146 && !v136 && (v15 & 0x80000000) == 0 )
      *(_QWORD *)(*(_QWORD *)(v157 + 48) + 104LL) = *(_QWORD *)(v2 + 56) + *(_QWORD *)v139;
    if ( !v132 )
      return v15;
LABEL_151:
    NtfsCompleteReadRequest(v3, v2, v15, v30);
    return v15;
  }
  if ( v47 )
  {
    v54 = (_QWORD *)v153;
    v55 = (_QWORD *)(*(_QWORD *)(v153 + 808) + 640LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors));
    v56 = v152;
    v7 = *(_QWORD *)v145;
    v57 = v155;
    if ( (*(_DWORD *)(v152 + 4) & 0x100) == 0 )
    {
      v2 = (unsigned __int64)Irp;
      v3 = (__int64)Context;
      LODWORD(v26) = v137;
      v135 = v137;
      if ( *(_DWORD *)(*(_QWORD *)v145 + 240LL) == 128 )
      {
        ++v55[1];
        v55[2] += v57;
        v138 = v143;
        goto LABEL_170;
      }
      ++v55[48];
      v55[49] += v57;
      goto LABEL_157;
    }
    if ( *(_QWORD *)v145 == *(_QWORD *)(v153 + 64) )
    {
      ++v55[52];
      v55[53] += v57;
    }
    else
    {
      ++v55[7];
      v55[8] += v57;
    }
    v2 = (unsigned __int64)Irp;
    v3 = (__int64)Context;
    LODWORD(v26) = v137;
    v135 = v137;
    if ( v7 == v54[6] )
    {
      ++v55[14];
      v55[15] += v57;
      v138 = v143;
    }
    else if ( v7 == v54[4] )
    {
      ++v55[28];
      v55[29] += v57;
      v138 = v143;
    }
    else if ( v7 == v54[9] )
    {
      ++v55[32];
      v55[33] += v57;
      v138 = v143;
    }
    else
    {
      if ( v7 != v54[26] )
      {
LABEL_157:
        v138 = v143;
        goto LABEL_170;
      }
      ++v55[40];
      v55[41] += v57;
      v138 = v143;
    }
  }
  else
  {
    v56 = v152;
  }
LABEL_170:
  if ( v47 || !v131 )
    *(_DWORD *)(v7 + 208) = 0;
  if ( v131 && *(_DWORD *)(v56 + 8) <= 3u )
  {
    if ( v3 == *(_QWORD *)(v3 + 136) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225488LL, 1836915LL);
      NtfsRaiseStatusInternal((__int64)Context, -1073741808, 0, 0, 1836915LL);
    }
    v58 = v133;
    goto LABEL_177;
  }
  TopLevelIrp = IoGetTopLevelIrp();
  v170 = TopLevelIrp;
  if ( *((_BYTE *)TopLevelIrp + 1) )
  {
    v61 = *(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL);
    if ( (*(_DWORD *)(v61 + 4) & 0x200) == 0 )
      *(_BYTE *)TopLevelIrp = 0;
  }
  if ( v136 )
  {
    if ( *(_QWORD *)(v7 + 16) && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(v7 + 168) + 112LL)) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v7 + 168) + 4LL) & 0x100) != 0 )
      {
        if ( !NtfsAcquireResourceShared(v71, v7, 1u) )
          NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1836851LL);
        v58 = v133 | 8;
        LOBYTE(v133) = v133 | 8;
        goto LABEL_291;
      }
      if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 7LL )
      {
        if ( !NtfsAcquirePagingResourceSharedStarveExclusive(v3, v7, 1u) )
          NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1836829LL);
LABEL_272:
        v58 = v133 | 1;
        LOBYTE(v133) = v133 | 1;
        goto LABEL_291;
      }
      if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 104LL) + 64LL)) )
      {
        v72 = 0;
        v141 = 0;
        v73 = 0LL;
        if ( *(_WORD *)v7 == 1794 )
        {
          v73 = v7;
        }
        else if ( *(_QWORD *)(v7 + 16) )
        {
          v73 = *(_QWORD *)(v7 + 168);
        }
        while ( 1 )
        {
          if ( (*(_DWORD *)(v73 + 16) & 0x200) == 0
            || (*(_DWORD *)(v3 + 16) & 0x40000000) != 0
            || (*(_DWORD *)(*(_QWORD *)(v3 + 136) + 16LL) & 0x40000000) != 0
            || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v73 + 96) + 2168LL)) )
          {
            if ( v72 )
              goto LABEL_272;
          }
          else
          {
            if ( v72 )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v73 + 112));
              v141 = 0;
            }
            KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v73 + 96) + 9712LL), Executive, 0, 0, 0LL);
          }
          v72 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v73 + 112), 1u);
          v141 = v72;
          if ( !v72 )
            NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1836842LL);
        }
      }
    }
    v58 = v133;
    goto LABEL_291;
  }
  v150 = 0;
  v62 = *(_BYTE *)(v7 + 444) || (v133 & 0x100) != 0;
  v179 = v62;
  v63 = !v131 || v62;
  v177 = v63;
  v64 = v132 || !v146 && v131 && IoGetIoPriorityHint((PIRP)v2) < IoPriorityNormal;
  if ( (*v149 & 0x100) != 0
    || v63 && !*(_QWORD *)(*(_QWORD *)(v7 + 272) + 24LL)
    || v131 && *(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) && !*(_DWORD *)(v7 + 528)
    || *(_QWORD *)v159 && (*(_DWORD *)(*(_QWORD *)v159 + 24LL) & 0x1000) != 0
    || (v131 && v62 || v147) && !*(_QWORD *)(v7 + 264) )
  {
    goto LABEL_242;
  }
  v65 = 0;
  v140 = 0;
  v66 = 0LL;
  if ( *(_WORD *)v7 == 1794 )
  {
    v66 = v7;
  }
  else if ( *(_QWORD *)(v7 + 16) )
  {
    v66 = *(_QWORD *)(v7 + 168);
  }
  do
  {
    if ( (*(_DWORD *)(v66 + 16) & 0x200) == 0
      || (*(_DWORD *)(v3 + 16) & 0x40000000) != 0
      || (*(_DWORD *)(*(_QWORD *)(v3 + 136) + 16LL) & 0x40000000) != 0
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v66 + 96) + 2168LL)) )
    {
      if ( v65 )
        break;
      goto LABEL_226;
    }
    if ( v65 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v66 + 112));
      v65 = 0;
      v140 = 0;
    }
    if ( !v64 )
      break;
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v66 + 96) + 9712LL), Executive, 0, 0, 0LL);
LABEL_226:
    v65 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v66 + 112), v64);
    v140 = v65;
  }
  while ( v65 );
  v67 = v65;
  v150 = v65;
  if ( v65
    && (v177 && !*(_QWORD *)(*(_QWORD *)(v7 + 272) + 24LL)
     || v131 && *(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) && !*(_DWORD *)(v7 + 528)
     || *(_QWORD *)v159 && (*(_DWORD *)(*(_QWORD *)v159 + 24LL) & 0x1000) != 0
     || (v131 && v179 || v147) && !*(_QWORD *)(v7 + 264)) )
  {
    v68 = v7;
    if ( *(_WORD *)v7 != 1794 )
      v68 = *(_QWORD *)(v7 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v68 + 112));
LABEL_242:
    v69 = NtfsAcquirePagingResourceExclusive(v3, v7, v64);
    v70 = v133 | 2;
    v67 = v69;
    LOBYTE(v133) = v133 | 2;
    v150 = v69;
  }
  else
  {
    v70 = v133;
  }
  if ( !v67 )
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1836597LL);
  v58 = v70 | 1;
  LOBYTE(v133) = v58;
  if ( (unsigned __int8)*(_WORD *)(v7 + 444) && (*(_DWORD *)(v3 + 16) & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226619LL, 1836614LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073740677, 0, 0, 1836614LL);
  }
  if ( v131 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) )
    {
      if ( !*(_DWORD *)(v7 + 528) && !(unsigned __int8)*(_WORD *)(v7 + 444) )
      {
        Exception = NtfsCacheCoherencyFlush(v3, v61, v7, v139[0], v155, 0, *(_DWORD *)(v7 + 204) == 0);
        if ( Exception < 0 )
        {
          v127 = Exception;
          if ( NtfsStatusDebugFlags
            && (unsigned int)Exception < 0xFFFFFFED
            && Exception != -1073741802
            && (unsigned int)(Exception + 2147483643) > 1
            && Exception != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)Exception, 1836648LL);
          }
          NtfsRaiseStatusInternal((__int64)Context, v127, 0, 0, 1836648LL);
        }
      }
    }
  }
  if ( *(_QWORD *)v159 && (*(_DWORD *)(*(_QWORD *)v159 + 24LL) & 0x1000) != 0 )
    TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept(v3);
  if ( v138 && (*(_DWORD *)(v138 + 4) & 0x8000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225768LL, 1836691LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741528, 0, 0, 1836691LL);
  }
  if ( (*v156 & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225480LL, 1836699LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741816, 0, 0, 1836699LL);
  }
  if ( v131 && (*(_BYTE *)(v7 + 444) || (v133 & 0x100) != 0) )
  {
    v131 = 0;
    BYTE3((*v160)->QuadPart) |= 2u;
    if ( !*(_QWORD *)(v7 + 264) )
    {
      NtfsLockFsRtlHeader(v3, v7);
      NtfsCreateInternalAttributeStream(v3, 0LL, 0LL);
      NtfsUnlockFsRtlHeader(v3, v7);
    }
    if ( v58 >= 0 && (v133 & 0x100) == 0 )
      v154 = *(_FILE_OBJECT **)(v7 + 264);
  }
LABEL_291:
  v56 = (unsigned int)*v156;
  if ( (v56 & 0x10000) != 0 )
    v74 = -1073741202;
  else
    v74 = (v56 & 0x1000000) != 0 ? 0xC0000008 : 0;
  Exception = v74;
  if ( (v56 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1836893LL);
    Exception = -1073741533;
LABEL_588:
    v128 = Exception;
    if ( NtfsStatusDebugFlags && (unsigned int)(Exception + 2147483643) > 1 )
      NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)Exception, 1836901LL);
    NtfsRaiseStatusInternal((__int64)Context, v128, 0, 0, 1836901LL);
  }
  if ( v74 < 0 )
    goto LABEL_588;
LABEL_177:
  if ( (*v158 & 0x20) == 0 )
  {
    if ( (v58 & 8) == 0 )
    {
      NtfsAcquireResourceShared(v56, v7, 1u);
      v58 |= 0xCu;
      LOBYTE(v133) = v58;
    }
    NtfsUpdateScbFromAttribute(v3, v7, 0LL);
    if ( (v58 & 4) != 0 )
    {
      if ( *(_WORD *)v7 == 1794 )
        v59 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 104) + 64LL);
      else
        v59 = *(struct _ERESOURCE **)(v7 + 8);
      ExReleaseResourceLite(v59);
      v58 &= 0xF3u;
      LOBYTE(v133) = v58;
    }
  }
  if ( *(_DWORD *)(v7 + 240) == 128 && (unsigned __int8)*(_WORD *)(v7 + 444) >= 2u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225659LL, 1836945LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741637, 0, 0, 1836945LL);
  }
  if ( v148 != 2 )
    goto LABEL_333;
  v75 = v136;
  if ( v136 )
    goto LABEL_333;
  if ( v58 >= 0 )
  {
    v76 = FsRtlCheckOplock((POPLOCK)(v7 + 88), (PIRP)v2, (PVOID)v3, NtfsOplockComplete, NtfsPrePostIrp);
    Exception = v76;
    if ( v76 )
    {
      v2 = 0LL;
      Irp = 0LL;
      v3 = 0LL;
      Context = 0LL;
      goto LABEL_514;
    }
    if ( !*(_BYTE *)(v7 + 5) )
    {
      v77 = v165;
      if ( (*(_DWORD *)(*(_QWORD *)v165 + 4LL) & 0x4000005) == 1
        && *(_WORD *)v7 == 1797
        && FsRtlOplockIsFastIoPossible((POPLOCK)(v7 + 88)) )
      {
        if ( *(_DWORD *)(v7 + 436)
          || (v78 = *(_QWORD *)(v7 + 552)) != 0 && *(_BYTE *)(v78 + 16)
          || (*(_DWORD *)(*(_QWORD *)v77 + 4LL) & 0x2000000) != 0
          || (*v156 & 0x4000000) != 0
          || *(_QWORD *)v159
          || *(_QWORD *)(*(_QWORD *)v77 + 40LL) )
        {
          v79 = 2;
        }
        else
        {
          v79 = 1;
        }
      }
      else
      {
        v79 = 0;
      }
      *(_BYTE *)(v7 + 5) = v79;
    }
    v75 = v136;
  }
  if ( v75 || (v80 = *(FILE_LOCK **)(v7 + 552)) == 0LL || FsRtlCheckLockForReadAccess(v80, (PIRP)v2) )
  {
LABEL_333:
    if ( v58 < 0 || (v133 & 0x100) != 0 )
    {
      v83 = v149;
      if ( !v132 )
      {
        v132 = 1;
        *v149 |= 1u;
        BYTE3((*v160)->QuadPart) |= 1u;
      }
    }
    else
    {
      v83 = v149;
    }
    if ( (*v156 & 0x10000000) != 0 )
    {
      *v83 |= 0x10000000u;
      NtfsLockUserBuffer(v3, v2, 1LL, (unsigned int)v26);
    }
    v84 = (int *)(v161 + 144);
    v178 = (int *)(v161 + 144);
    if ( v58 >= 0 )
    {
      v88 = 0;
      v144 = 0;
      v89 = (_QWORD *)v7;
      v161 = v7;
      v90 = *v84;
      v91 = v7 + 104;
      while ( 1 )
      {
        v180 = v91;
        if ( (v90 & 1) != 0 )
        {
          FsRtlAcquireHeaderMutex(v91, v84);
          v88 = 1;
          v144 = 1;
          v84 = v178;
          v91 = v180;
        }
        else
        {
          _InterlockedOr(v129, 0);
          v2 = (unsigned __int64)Irp;
          v3 = (__int64)Context;
          v7 = *(_QWORD *)v145;
          v138 = v143;
          v135 = v137;
          v58 = v133;
        }
        v167 = v89[57];
        v86 = v89[4];
        v168 = v86;
        v87 = v89[5];
        v169 = v87;
        if ( v88 )
          break;
        _InterlockedOr(v129, 0);
        if ( v90 == *v84 )
        {
          v2 = (unsigned __int64)Irp;
          v3 = (__int64)Context;
          v7 = *(_QWORD *)v145;
          v138 = v143;
          v135 = v137;
          v58 = v133;
          v87 = v169;
          v86 = v168;
          goto LABEL_350;
        }
        v90 = 1;
        v2 = (unsigned __int64)Irp;
        v3 = (__int64)Context;
        v7 = *(_QWORD *)v145;
        v138 = v143;
        v135 = v137;
        v58 = v133;
        v89 = (_QWORD *)v161;
      }
      FsRtlReleaseHeaderMutex(v91, v84);
LABEL_350:
      v162 = v86;
      v163 = v87;
    }
    else
    {
      FsRtlAcquireHeaderMutex(v7 + 104, v161 + 144);
      v85 = v147[33];
      v86 = *(_QWORD *)(v85 + 8);
      v162 = v86;
      v87 = *(_QWORD *)(v85 + 16);
      v163 = v87;
      FsRtlReleaseHeaderMutex(v7 + 104, v178);
    }
    v92 = v136;
    if ( v136 )
    {
      if ( *(_DWORD *)(v7 + 240) == 128 && *(_BYTE *)(v7 + 444) && (*(_DWORD *)(v7 + 184) & 8) == 0 && v58 >= 0 )
      {
        v86 = -*(_DWORD *)(v7 + 436) & (unsigned __int64)(*(_DWORD *)(v7 + 436) - 1 + v86);
        v162 = v86;
      }
      if ( (*(_DWORD *)(v7 + 496) & 1) != 0 )
      {
        *(_QWORD *)v139 += *(_QWORD *)(v153 + 1952);
        v151 = *(_QWORD *)v139 + v142;
      }
      if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 2LL )
        *(_DWORD *)(v3 + 12) |= 0x800u;
    }
    if ( *(__int64 *)v139 >= v86 )
    {
      v76 = -1073741807;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_331;
      v81 = 1837141LL;
      goto LABEL_330;
    }
    if ( v151 <= v86 )
    {
      v94 = v135;
    }
    else
    {
      v93 = *(_QWORD *)(v7 + 512);
      if ( v93 && (*(_DWORD *)(v93 + 24) & 0x40) != 0 && v92 )
        NtfsFillIrpBuffer(v3, v2, v151 - v86, v86 - v139[0], 0);
      v94 = v86 - v139[0];
      v135 = v86 - v139[0];
      v137 = v86 - v139[0];
      v151 = *(_QWORD *)v139 + (unsigned int)(v86 - v139[0]);
      v142 = v86 - v139[0];
    }
    v95 = *(unsigned int *)(v7 + 184);
    if ( (v95 & 8) != 0 || (*(_DWORD *)(v7 + 496) & 0x4000) != 0 )
    {
      if ( !v131 )
        goto LABEL_511;
      if ( (v58 & 8) == 0 )
      {
        v96 = v7;
        if ( *(_WORD *)v7 != 1794 )
          v96 = *(_QWORD *)(v7 + 168);
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v96 + 104) + 64LL), 1u);
        v58 |= 0xCu;
        LOBYTE(v133) = v58;
        v95 = *(unsigned int *)(v166 + 184);
      }
      if ( (v95 & 8) != 0 )
      {
        if ( v58 >= 0 || *(_QWORD *)(v7 + 32) >= v86 )
        {
          *(_QWORD *)(*(_QWORD *)(v3 + 200) + 80LL) = 15LL;
          v97 = v94;
          if ( v94 >= (__int64)(*(_QWORD *)(v7 + 32) - *(_QWORD *)v139) )
            v97 = *(_DWORD *)(v7 + 32) - v139[0];
          LODWORD(Timeout) = v97;
          NtfsNonCachedResidentRead(v3, v2, v7, v139[0], (size_t)Timeout);
        }
        v76 = 0;
        Exception = 0;
        goto LABEL_514;
      }
      if ( (v58 & 4) != 0 )
      {
        if ( *(_WORD *)v7 == 1794 )
          v98 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 104) + 64LL);
        else
          v98 = *(struct _ERESOURCE **)(v7 + 8);
        ExReleaseResourceLite(v98);
        v58 &= 0xF3u;
        LOBYTE(v133) = v58;
      }
    }
    if ( v131 )
    {
      if ( v58 >= 0
        && (*(_BYTE *)(v7 + 4) & 0x20) != 0
        && *(_BYTE *)(v7 + 444) != (unsigned __int8)v58 >> 7
        && !NtfsReserveClusters(v3, v7, *(__int64 *)v139, v94, (unsigned __int8)v58 >> 7) )
      {
        NtfsAllocateDiskFullContext(v3, v94);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225599LL, 1837290LL);
        NtfsRaiseStatusInternal((__int64)Context, -1073741697, 0, 0, 1837290LL);
      }
      if ( *(_QWORD *)(v7 + 488) && *(int *)(v7 + 184) >= 0 && !v132 && qword_1C00953D0 && *(_DWORD *)(v7 + 240) == 128 )
      {
        v132 = 1;
        *(_DWORD *)(v3 + 12) |= 1u;
        *(_BYTE *)(*(_QWORD *)(v3 + 200) + 3LL) |= 1u;
      }
      if ( v58 >= 0 && (*(_DWORD *)(v7 + 496) & 0x40000) == 0 && *(_BYTE *)(v7 + 444) && *(_DWORD *)(v7 + 240) == 128 )
      {
        if ( (v58 & 8) == 0 )
        {
          NtfsAcquireResourceShared(v95, v7, 1u);
          v58 |= 0xCu;
          LOBYTE(v133) = v58;
        }
        v99 = *(_QWORD *)(v7 + 448);
        if ( v151 > v99 )
        {
          if ( v99 <= *(__int64 *)v139 )
          {
LABEL_409:
            *(_QWORD *)(*(_QWORD *)(v3 + 200) + 80LL) = 1LL;
            NtfsFillIrpBuffer(v3, v2, v94, 0, 0);
            *(_QWORD *)(v2 + 56) = v94;
            v76 = 0;
            Exception = 0;
            goto LABEL_514;
          }
          v94 = v99 - v139[0];
          v135 = v99 - v139[0];
          v137 = v99 - v139[0];
          if ( !v132 )
          {
            v132 = 1;
            *(_DWORD *)(v3 + 12) |= 1u;
          }
        }
        if ( (v58 & 4) != 0 )
        {
          if ( *(_WORD *)v7 == 1794 )
            v100 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 104) + 64LL);
          else
            v100 = *(struct _ERESOURCE **)(v7 + 8);
          ExReleaseResourceLite(v100);
          v58 &= 0xF3u;
          LOBYTE(v133) = v58;
        }
      }
      if ( v151 > v87 )
      {
        if ( v58 >= 0 && *(_BYTE *)(v7 + 444) )
        {
          if ( (v58 & 8) == 0 )
          {
            NtfsAcquireResourceShared(v95, v7, 1u);
            v58 |= 0xCu;
            LOBYTE(v133) = v58;
          }
          if ( v87 < *(_QWORD *)(v7 + 448) )
            v87 = *(_QWORD *)(v7 + 448);
          v163 = v87;
        }
        if ( v151 > v87 )
        {
          if ( *(__int64 *)v139 >= v87 )
          {
            if ( v58 >= 0
              && v136
              && (*(_BYTE *)(v7 + 4) & 0x20) != 0
              && (*(_WORD *)(v7 + 444) & 0x80FF) == 0x8000
              && !NtfsReserveClusters(v3, v7, *(__int64 *)v139, v94, 0) )
            {
              NtfsAllocateDiskFullContext(v3, v94);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225599LL, 1837563LL);
              NtfsRaiseStatusInternal((__int64)Context, -1073741697, 0, 0, 1837563LL);
            }
            goto LABEL_409;
          }
          v101 = v87 - v139[0];
          if ( v94 >= v101 )
            v94 = v101;
          v135 = v94;
          v137 = v94;
          if ( !v132 )
          {
            v132 = 1;
            *(_DWORD *)(v3 + 12) |= 1u;
          }
          if ( v58 >= 0 )
          {
            if ( v136 )
            {
              if ( (*(_BYTE *)(v7 + 4) & 0x20) != 0 && (*(_WORD *)(v7 + 444) & 0x80FF) == 0x8000 )
              {
                v102 = v142 - v94;
                if ( !NtfsReserveClusters(v3, v7, *(_QWORD *)v139 + v94, v142 - v94, 0) )
                {
                  NtfsAllocateDiskFullContext(v3, v102);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225599LL, 1837538LL);
                  NtfsRaiseStatusInternal((__int64)Context, -1073741697, 0, 0, 1837538LL);
                }
              }
            }
          }
        }
        if ( (v58 & 4) != 0 )
        {
          if ( *(_WORD *)v7 == 1794 )
            v103 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 104) + 64LL);
          else
            v103 = *(struct _ERESOURCE **)(v7 + 8);
          ExReleaseResourceLite(v103);
          v58 &= 0xF3u;
          LOBYTE(v133) = v58;
        }
      }
      v104 = (unsigned __int8)v58 >> 7;
      if ( v58 >= 0 )
      {
        v107 = *(_DWORD *)(*(_QWORD *)(v3 + 96) + 364LL);
        v106 = v135;
      }
      else
      {
        v105 = *(_QWORD *)(v7 + 40);
        if ( *(__int64 *)v139 < v105 )
        {
          v106 = v135;
          if ( *(_QWORD *)v139 + v135 <= v105 )
            v94 = v135;
          else
            v94 = v105 - v139[0];
        }
        else
        {
          v94 = 0;
          v106 = v135;
        }
        v107 = *(_DWORD *)(*(_QWORD *)(v3 + 96) + 364LL);
        if ( ((v107 - 1) & v139[0]) != 0 )
          goto LABEL_458;
      }
      v94 = -v107 & (v107 + v94 - 1);
LABEL_458:
      if ( v94 )
      {
        if ( (*(_DWORD *)(v153 + 8244) & 1) != 0
          && (*(_DWORD *)(v7 + 184) & 0x20000) == 0
          && IoGetIoPriorityHint((PIRP)v2) > IoPriorityLow )
        {
          if ( (v108 = *(_DWORD *)(v7 + 240), v108 == 128) && !*(_WORD *)(v7 + 248) || v108 == 160 )
          {
            if ( ((*(_DWORD *)(v152 + 8) - 2) & 0xFFFFFFFB) != 0 )
              NtfsHeatLogIo(v2, v152);
          }
        }
        if ( !v132 )
        {
          if ( v136 )
          {
            if ( (v58 & 1) != 0 )
            {
              Timeout = *(PLARGE_INTEGER *)(v7 + 16);
            }
            else if ( (v58 & 8) != 0 )
            {
              Timeout = *(PLARGE_INTEGER *)(v7 + 8);
            }
            else
            {
              Timeout = 0LL;
            }
            NtfsSetIoContextAsync(v3, v7, v142, v138, (__int64)Timeout);
          }
          else
          {
            *(_QWORD *)(*(_QWORD *)(v3 + 200) + 40LL) = *(_QWORD *)(v7 + 16);
            CurrentThread = KeGetCurrentThread();
            *(_QWORD *)(*(_QWORD *)(v3 + 200) + 48LL) = CurrentThread;
            *(_DWORD *)(*(_QWORD *)(v3 + 200) + 56LL) = v142;
            *(_QWORD *)(*(_QWORD *)(v3 + 200) + 64LL) = 0LL;
            v7 = *(_QWORD *)v145;
            *(_QWORD *)(*(_QWORD *)(v3 + 200) + 72LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v145 + 168LL) + 104LL);
            **(_DWORD **)(v3 + 200) |= 4u;
            if ( (*(_DWORD *)(v7 + 496) & 0x400000) != 0 )
              **(_DWORD **)(v3 + 200) |= 0x20u;
            v138 = v143;
            if ( v143 )
            {
              v109 = *(_DWORD *)(v143 + 4);
              v110 = v164;
              if ( (v109 & 0x10) == 0 )
              {
                **(_DWORD **)(v3 + 200) |= 0x200u;
                v109 = *(_DWORD *)(v110 + 4);
              }
              if ( (v109 & 0x20) == 0 )
              {
                **(_DWORD **)(v3 + 200) |= 0x400u;
                v109 = *(_DWORD *)(v110 + 4);
              }
              if ( (v109 & 0x40) == 0 )
                **(_DWORD **)(v3 + 200) |= 0x800u;
            }
            v2 = (unsigned __int64)Irp;
            v3 = (__int64)Context;
            v106 = v137;
            v58 = v133;
          }
        }
        if ( (v133 & 0x200) == 0 || *(_BYTE *)(v7 + 444) )
        {
          v112 = v106;
          if ( !*(_BYTE *)(v7 + 444) )
            v112 = v94;
          v111 = NtfsNonCachedIo(v3, v112, 0);
        }
        else
        {
          if ( (*(_DWORD *)(v3 + 16) & 0x40) != 0 )
          {
            v76 = -1073741811;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_331;
            v81 = 1837779LL;
LABEL_330:
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v76, v81);
            goto LABEL_331;
          }
          if ( !v104 || v94 > v142 )
            v94 = v106;
          v111 = NtfsNonCachedNonAlignedIo(v3, v94);
        }
        Exception = v111;
        if ( v111 == 259 )
        {
          v58 &= 0xF6u;
          LOBYTE(v133) = v58;
          *(_QWORD *)(v3 + 200) = 0LL;
          Irp = 0LL;
          goto LABEL_540;
        }
        if ( v111 >= 0 )
          *(_BYTE *)(*(_QWORD *)(v3 + 200) + 3LL) |= 1u;
      }
      v76 = *(_DWORD *)(v2 + 48);
      Exception = v76;
      if ( v76 < 0 )
      {
        *(_DWORD *)(v3 + 20) = v76;
        v113 = Exception;
        if ( NtfsStatusDebugFlags
          && (unsigned int)Exception < 0xFFFFFFED
          && Exception != -1073741802
          && (unsigned int)(Exception + 2147483643) > 1
          && Exception != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)Exception, 1837917LL);
        }
        v114 = FsRtlNormalizeNtstatus(v113, -1073741591);
        ExRaiseStatus(v114);
      }
      v115 = v142;
      *(_QWORD *)(v2 + 56) = v142;
      if ( v115 > v106 )
        NtfsFillIrpBuffer(v3, v2, v115 - v106, v106, 0);
LABEL_514:
      v82 = v138;
      goto LABEL_515;
    }
LABEL_511:
    v76 = NtfsCachedRead(v3, v154, v2, v7, *(LARGE_INTEGER *)v139, v94, &v133, (__int64)v147);
    Exception = v76;
    if ( v76 == 259 )
    {
      v2 = 0LL;
      Irp = 0LL;
      v3 = 0LL;
      Context = 0LL;
    }
    v58 = v133;
    goto LABEL_514;
  }
  v76 = -1073741740;
  if ( NtfsStatusDebugFlags )
  {
    v81 = 1836994LL;
    goto LABEL_330;
  }
LABEL_331:
  Exception = v76;
  v2 = (unsigned __int64)Irp;
  v3 = (__int64)Context;
  v7 = *(_QWORD *)v145;
  v82 = v143;
  v58 = v133;
LABEL_515:
  if ( v2 )
  {
    if ( v76 >= 0 && v58 < 0 && (v58 & 0x20) == 0 )
    {
      TxfReadVersion(v3, v2, (_DWORD)v154, (_DWORD)v147, (__int64)v139, v142, v131);
      v76 = *(_DWORD *)(v2 + 48);
      Exception = v76;
    }
    v116 = v136;
    v117 = v146;
    if ( v136 || !v146 )
    {
      v120 = v157;
    }
    else
    {
      if ( (v76 & 0xC0000000) == 0xC0000000 )
        v118 = 0LL;
      else
        v118 = *(_QWORD *)(v2 + 56);
      v119 = v118 + *(_QWORD *)v139;
      v120 = v157;
      *(_QWORD *)(*(_QWORD *)(v157 + 48) + 104LL) = v119;
      v116 = v136;
      v117 = v146;
    }
    if ( v76 >= 0 && v117 && !v116 )
      NtfsUpdateFileTimestampsForAccess(*(_QWORD *)(v120 + 48), *(_QWORD *)(v7 + 168), v82);
    v121 = *(_QWORD *)(v3 + 136);
    if ( v3 != v121 && *(_BYTE *)(v3 + 28) == 3 )
      v121 = v3;
    v122 = *(_DWORD *)(v121 + 20);
    if ( v122 < 0 )
      NtfsRaiseStatusInternal(v3, v122, 0, 0, 0LL);
    if ( v76 < 0 && *(_DWORD *)(v121 + 24) )
      NtfsRaiseStatusInternal(v3, v76, 0, 0, 0LL);
    if ( *(_DWORD *)(v3 + 248) || *(_DWORD *)(v3 + 252) )
    {
      NtfsWriteUsnJournalChanges(v3);
      NtfsCommitCurrentTransaction(v3);
      v123 = *(_DWORD *)(v121 + 20);
      if ( v123 < 0 )
        NtfsRaiseStatusInternal(v3, v123, 0, 0, 0LL);
    }
  }
LABEL_540:
  if ( v58 < 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v147[2] + 44LL));
    v7 = *(_QWORD *)v145;
    v58 = v133;
  }
  if ( (v58 & 0x10) != 0 )
    TxfDereferenceTxfVscb(v147);
  if ( (v58 & 1) != 0 )
  {
    v124 = v7;
    if ( *(_WORD *)v7 != 1794 )
      v124 = *(_QWORD *)(v7 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v124 + 112));
  }
  if ( (v58 & 8) != 0 )
  {
    if ( *(_WORD *)v7 == 1794 )
      v125 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 104) + 64LL);
    else
      v125 = *(struct _ERESOURCE **)(v7 + 8);
    ExReleaseResourceLite(v125);
  }
  v15 = Exception;
  if ( NtfsStatusDebugFlags )
  {
    v126 = Exception < 0;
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
    v126 = (v15 & 0x80000000) != 0;
  }
  LOBYTE(v43) = Irp != 0LL;
  NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, v15, v43, !v126);
  return v15;
}
