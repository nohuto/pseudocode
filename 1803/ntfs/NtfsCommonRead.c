/*
 * XREFs of NtfsCommonRead @ 0x1C0016540
 * Callers:
 *     NtfsFsdRead @ 0x1C0016170 (NtfsFsdRead.c)
 *     NtfsFspDispatch @ 0x1C001FDE0 (NtfsFspDispatch.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0001994 (NtfsUnlockFsRtlHeader.c)
 *     NtfsLockFsRtlHeader @ 0x1C00019C8 (NtfsLockFsRtlHeader.c)
 *     NtfsAcquireResourceShared @ 0x1C0002034 (NtfsAcquireResourceShared.c)
 *     NtfsReserveClusters @ 0x1C0002E7C (NtfsReserveClusters.c)
 *     NtfsNonCachedIo @ 0x1C0007A10 (NtfsNonCachedIo.c)
 *     NtfsLockUserBuffer @ 0x1C0008D54 (NtfsLockUserBuffer.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0013974 (NtfsCacheCoherencyFlush.c)
 *     NtfsFreeIoContext @ 0x1C00143FC (NtfsFreeIoContext.c)
 *     NtfsFillIrpBuffer @ 0x1C001496C (NtfsFillIrpBuffer.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C00156A4 (NtfsAcquirePagingResourceShared.c)
 *     NtfsNonCachedResidentRead @ 0x1C0015724 (NtfsNonCachedResidentRead.c)
 *     NtfsCachedRead @ 0x1C0015A14 (NtfsCachedRead.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C001FB84 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsSetIoContextAsync @ 0x1C00219B8 (NtfsSetIoContextAsync.c)
 *     NtfsCompleteReadRequest @ 0x1C00235E8 (NtfsCompleteReadRequest.c)
 *     NtfsVolumeDasdIo @ 0x1C00266B0 (NtfsVolumeDasdIo.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003A9F8 (NtfsAllocateDiskFullContext.c)
 *     WPP_SF_q @ 0x1C003BD68 (WPP_SF_q.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C003DEF8 (NtfsCleanupAlignedMdlContext.c)
 *     NtfsNonCachedNonAlignedIo @ 0x1C003EC68 (NtfsNonCachedNonAlignedIo.c)
 *     NtfsDetermineTransactionType @ 0x1C0046BB0 (NtfsDetermineTransactionType.c)
 *     NtfsHeatLogIo @ 0x1C0046D94 (NtfsHeatLogIo.c)
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x1C0046EA8 (TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00EA2A4 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0104440 (NtfsCommitCurrentTransaction.c)
 *     TxfDereferenceTxfVscb @ 0x1C012DA84 (TxfDereferenceTxfVscb.c)
 *     TxfReadVersion @ 0x1C0207C08 (TxfReadVersion.c)
 */

__int64 __fastcall NtfsCommonRead(void *a1, _IRP *a2)
{
  __int64 v2; // r15
  __int64 v3; // r14
  __int64 v4; // rbx
  __int64 v5; // r12
  _FILE_OBJECT *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // r13
  int v10; // eax
  int v11; // ecx
  int v12; // r8d
  unsigned __int32 v14; // ebx
  __int64 v15; // r8
  unsigned int *v16; // r11
  __int64 v17; // r9
  int v18; // edx
  bool v19; // zf
  int v20; // ebx
  unsigned __int8 v21; // dl
  int *v22; // r8
  unsigned __int8 v23; // al
  __int64 v24; // rbx
  signed __int64 v25; // r12
  char v26; // al
  __int64 v27; // rax
  NTSTATUS v28; // edi
  __int64 v29; // rdx
  int v30; // edi
  _QWORD *v31; // rcx
  void **v32; // rcx
  int *v33; // rdi
  int v34; // eax
  LARGE_INTEGER **v35; // rdi
  __int64 v36; // rcx
  __int64 v37; // r9
  __int64 v38; // r10
  int v39; // r8d
  char v40; // al
  unsigned int LockArray_high; // eax
  _SLIST_ENTRY *v42; // rdi
  unsigned __int64 v43; // rbx
  PSLIST_ENTRY v44; // rax
  __int64 v45; // rdx
  __int64 v46; // r9
  __int64 v47; // rax
  _QWORD *v48; // r10
  _QWORD *v49; // rdx
  unsigned __int64 v50; // rax
  __int64 v51; // r13
  char v52; // di
  struct _ERESOURCE *v53; // rcx
  PIRP TopLevelIrp; // rax
  __int64 v55; // rdx
  bool v56; // di
  bool v57; // bl
  bool v58; // cl
  BOOLEAN v59; // r8
  int v60; // ecx
  char v61; // di
  BOOLEAN v62; // bl
  __int64 v63; // rdi
  __int64 v64; // rcx
  NTSTATUS v65; // ebx
  __int64 v66; // rcx
  __int64 v67; // r8
  NTSTATUS v68; // ebx
  NTSTATUS v69; // ebx
  int v70; // eax
  NTSTATUS v71; // ebx
  LARGE_INTEGER *v72; // r13
  _QWORD *v73; // rbx
  __int64 v74; // rax
  char v75; // al
  FILE_LOCK *v76; // rcx
  __int64 v77; // r8
  int *v78; // rcx
  int *v79; // rdx
  __int64 v80; // rdx
  __int64 v81; // r13
  __int64 v82; // rbx
  _QWORD *v83; // rbx
  int v84; // ecx
  __int64 v85; // r8
  int v86; // r8d
  PIRP v87; // rax
  __int64 v88; // rcx
  __int64 v89; // rax
  int v90; // ecx
  __int64 v91; // rcx
  int v92; // eax
  struct _ERESOURCE *v93; // rcx
  __int64 v94; // rcx
  __int64 v95; // rax
  struct _ERESOURCE *v96; // rcx
  unsigned int v97; // eax
  unsigned int v98; // ebx
  unsigned int v99; // ebx
  struct _ERESOURCE *v100; // rcx
  char v101; // r10
  signed __int64 v102; // rbx
  ULONG v103; // ebx
  int v104; // ecx
  ULONG v105; // ebx
  int v106; // eax
  int v107; // edx
  __int64 v108; // rdx
  NTSTATUS v109; // eax
  unsigned int v110; // ecx
  NTSTATUS v111; // ebx
  NTSTATUS v112; // eax
  unsigned int v113; // r8d
  __int64 v114; // rax
  __int64 v115; // rdx
  __int64 v116; // r15
  int v117; // edx
  int v118; // edx
  __int64 v119; // rcx
  struct _ERESOURCE *v120; // rcx
  bool v121; // sf
  signed __int32 v122[8]; // [rsp+0h] [rbp-1E8h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-1C8h]
  unsigned __int8 v124; // [rsp+40h] [rbp-1A8h]
  char v125; // [rsp+41h] [rbp-1A7h]
  int v126; // [rsp+44h] [rbp-1A4h] BYREF
  NTSTATUS Exception; // [rsp+48h] [rbp-1A0h]
  int v128; // [rsp+4Ch] [rbp-19Ch]
  int v129; // [rsp+50h] [rbp-198h]
  int v130[2]; // [rsp+58h] [rbp-190h]
  BOOLEAN v131; // [rsp+60h] [rbp-188h]
  bool v132; // [rsp+61h] [rbp-187h]
  ULONG v133; // [rsp+64h] [rbp-184h]
  LARGE_INTEGER *v134; // [rsp+68h] [rbp-180h] BYREF
  char v135; // [rsp+70h] [rbp-178h]
  int v136[2]; // [rsp+78h] [rbp-170h]
  __int64 v137; // [rsp+80h] [rbp-168h]
  _QWORD *v138; // [rsp+88h] [rbp-160h] BYREF
  int v139; // [rsp+90h] [rbp-158h]
  __int64 v140; // [rsp+98h] [rbp-150h]
  int *v141; // [rsp+A0h] [rbp-148h]
  int v142; // [rsp+ACh] [rbp-13Ch]
  __int64 v143; // [rsp+B0h] [rbp-138h]
  void **v144; // [rsp+B8h] [rbp-130h]
  __int64 v145; // [rsp+C0h] [rbp-128h]
  int v146; // [rsp+C8h] [rbp-120h]
  unsigned __int64 v147; // [rsp+D0h] [rbp-118h]
  _DWORD *v148; // [rsp+D8h] [rbp-110h]
  __int64 v149; // [rsp+E0h] [rbp-108h]
  _FILE_OBJECT *v150; // [rsp+E8h] [rbp-100h]
  __int64 v151; // [rsp+F0h] [rbp-F8h]
  __int64 v152; // [rsp+F8h] [rbp-F0h]
  _QWORD *v153; // [rsp+100h] [rbp-E8h]
  __int64 v154; // [rsp+108h] [rbp-E0h]
  __int64 v155; // [rsp+110h] [rbp-D8h]
  __int64 v156; // [rsp+118h] [rbp-D0h]
  _DWORD *v157; // [rsp+120h] [rbp-C8h]
  _DWORD *v158; // [rsp+128h] [rbp-C0h]
  __int64 v159; // [rsp+130h] [rbp-B8h]
  __int64 v160; // [rsp+138h] [rbp-B0h]
  __int64 v161; // [rsp+140h] [rbp-A8h]
  __int64 v162; // [rsp+148h] [rbp-A0h]
  PIRP v163; // [rsp+150h] [rbp-98h]
  struct _KTHREAD *CurrentThread; // [rsp+158h] [rbp-90h]
  _BYTE v165[80]; // [rsp+160h] [rbp-88h] BYREF
  PVOID Context; // [rsp+1F0h] [rbp+8h]
  PIRP Irp; // [rsp+1F8h] [rbp+10h]
  bool v168; // [rsp+200h] [rbp+18h]
  BOOLEAN v169; // [rsp+200h] [rbp+18h]
  __int64 v170; // [rsp+200h] [rbp+18h]
  int v171; // [rsp+200h] [rbp+18h]
  int v172; // [rsp+208h] [rbp+20h]
  bool v173; // [rsp+208h] [rbp+20h]
  int *v174; // [rsp+208h] [rbp+20h]

  Irp = a2;
  Context = a1;
  v2 = (__int64)a2;
  v3 = (__int64)a1;
  v4 = 0LL;
  v145 = 0LL;
  v149 = 0LL;
  v138 = 0LL;
  memset(v165, 0, sizeof(v165));
  v126 = 0;
  if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(v2) )
    IoClearFsTrackOffsetState(v2);
  v5 = *(_QWORD *)(v2 + 184);
  v152 = v5;
  v6 = *(_FILE_OBJECT **)(v5 + 48);
  v150 = v6;
  v7 = *((_QWORD *)v6 + 3);
  v159 = v7;
  v8 = v7;
  *(_QWORD *)v136 = v7;
  v154 = v7;
  if ( v7 )
  {
    v4 = *(_QWORD *)(v7 + 176);
    v145 = v4;
    v9 = *((_QWORD *)v6 + 4);
    v137 = v9;
    v140 = v9;
    v149 = *(_QWORD *)(v7 + 168);
    v10 = *(_DWORD *)(v4 + 4);
    if ( (v10 & 1) == 0 && (!v9 || *(_BYTE *)(v9 + 88) != 4 || (v10 & 2) == 0) )
      NtfsRaiseStatusInternal(v3, -1073741202, 0, 0, 0LL);
    if ( v9 )
      v11 = *(unsigned __int8 *)(v9 + 88);
    else
      v11 = 5;
  }
  else
  {
    v9 = 0LL;
    v137 = 0LL;
    v140 = 0LL;
    v11 = 1;
  }
  v139 = v11;
  v148 = (_DWORD *)(v8 + 496);
  v12 = *(_DWORD *)(v8 + 496);
  if ( (v12 & 0x1000000) != 0 )
  {
    NtfsCompleteReadRequest(v3, v2, 3221225480LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1835595LL);
    return 3221225480LL;
  }
  v157 = (_DWORD *)(v4 + 4);
  if ( (*(_DWORD *)(v4 + 4) & 1) == 0 && v11 != 4 )
  {
    v14 = -1073741202;
    NtfsCompleteReadRequest(v3, v2, 3221226094LL);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v15 = 1835608LL;
LABEL_546:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
    return v14;
  }
  v16 = (unsigned int *)(v3 + 8);
  v141 = (int *)(v3 + 8);
  v17 = *(unsigned __int8 *)(v3 + 8);
  LOBYTE(v17) = v17 & 1;
  v18 = *(_DWORD *)(v2 + 16);
  v19 = (v18 & 2) == 0;
  v20 = v18 & 2;
  v128 = v20;
  v168 = v20 != 0;
  v21 = v18 & 1;
  v142 = *((_DWORD *)v150 + 20) & 2;
  if ( v21 && (*(_DWORD *)(v8 + 184) & 0x1000000) != 0 )
  {
    NtfsCompleteReadRequest(v3, v2, 3221227536LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221227536LL, 1835631LL);
    return 3221227536LL;
  }
  if ( v9 && (*(_DWORD *)(v9 + 4) & 0x2000) != 0 && !v20 )
  {
    v14 = -1073741811;
    NtfsCompleteReadRequest(v3, v2, 3221225485LL);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v15 = 1835643LL;
    goto LABEL_546;
  }
  if ( *(_DWORD *)(v8 + 500) == 3 && *(_DWORD *)(v8 + 240) == 128 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221226659LL, 1835652LL);
    LOBYTE(v17) = 1;
    NtfsExtendedCompleteRequestInternal(Context, Irp, 3221226659LL, v17, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226659LL, 1835653LL);
    return 3221226659LL;
  }
  v153 = (_QWORD *)(v8 + 176);
  if ( (*(_DWORD *)(*(_QWORD *)(v8 + 176) + 24LL) & 0x40000) != 0
    && (*(_DWORD *)(*(_QWORD *)(v8 + 168) + 4LL) & 0x100) == 0
    && (v12 & 0x20) == 0
    && ((*(_WORD *)(v8 + 444) & 0xC0FF) != 0 || (*(_DWORD *)(v8 + 184) & 8) != 0)
    && *(_DWORD *)(v8 + 240) == 128
    && !*(_DWORD *)(v8 + 432) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221226650LL, 1835683LL);
    LOBYTE(v17) = 1;
    NtfsExtendedCompleteRequestInternal(Context, Irp, 3221226650LL, v17, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 1835684LL);
    return 3221226650LL;
  }
  v22 = (int *)(v8 + 184);
  v158 = (_DWORD *)(v8 + 184);
  v124 = v21;
  if ( (*(_DWORD *)(v8 + 184) & 0x20000) != 0 )
  {
    if ( v20 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*(_DWORD *)(v3 + 12) & 0x100000) == 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_c3c9761964e630dd2a8a6af81e694b22_Traceguids, v8);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221226650LL, 1835714LL);
      LOBYTE(v17) = 1;
      NtfsExtendedCompleteRequestInternal(Context, Irp, 3221226650LL, v17, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 1835715LL);
        return 3221226650LL;
      }
      return 3221226650LL;
    }
    v23 = v21;
    if ( v21 )
      v23 = 0;
    v124 = v23;
  }
  v24 = *(_QWORD *)(v5 + 24);
  *(_QWORD *)v130 = v24;
  v134 = (LARGE_INTEGER *)v24;
  v25 = *(unsigned int *)(v5 + 8);
  v129 = v25;
  if ( v124 )
  {
    v26 = BYTE1(v126);
    if ( ((*(_DWORD *)(*(_QWORD *)(v149 + 88) + 356LL) - 1) & ((unsigned int)v25 | (unsigned int)v24)) != 0 )
      v26 = 2;
    BYTE1(v126) = v26;
  }
  if ( v9 && (*(_DWORD *)(v9 + 8) & 0x80u) != 0 )
  {
    *(_DWORD *)(v3 + 12) |= 0x40u;
    *(_DWORD *)(v3 + 420) = *(_DWORD *)(v9 + 120);
  }
  v147 = v25;
  if ( 0x7FFFFFFFFFFFFFFFLL - v24 < v25 )
  {
    v14 = -1073741811;
    NtfsCompleteReadRequest(v3, v2, 3221225485LL);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v15 = 1835786LL;
    goto LABEL_546;
  }
  v143 = v24 + v25;
  v133 = v25;
  if ( !(_DWORD)v25 )
  {
    NtfsCompleteReadRequest(v3, v2, 0LL);
    return 0LL;
  }
  if ( !(_BYTE)v17
    && v128
    && ((*v148 & 8) != 0
     || *(_DWORD *)(v8 + 436)
     || *(_QWORD *)(v8 + 488) && *v22 >= 0
     || (*(_DWORD *)(*(_QWORD *)(v3 + 104) + 8LL) & 0x40) != 0)
    || (*v22 & 0x20) == 0 )
  {
    v125 = 1;
    *v16 |= 1u;
  }
  else
  {
    v125 = v17;
  }
  v151 = v8 + 512;
  v27 = *(_QWORD *)(v8 + 512);
  if ( v27 && *(_DWORD *)(v27 + 4) == 128 )
  {
    v28 = NtfsDetermineTransactionType(v3, (_DWORD)v150, v8, v9, !v19, (__int64)&v138, (__int64)&v126);
    Exception = v28;
    if ( v28 < 0 )
      goto LABEL_140;
    v16 = (unsigned int *)v141;
  }
  v29 = *v16;
  v30 = *v16 & 1;
  if ( (v29 & 0x80000010) != 0 )
  {
    v31 = (_QWORD *)(*(_QWORD *)(v3 + 168) + 32LL);
    if ( *v31 )
    {
      NtfsCleanupAlignedMdlContext(v31, v29, v22, v17);
      v16 = (unsigned int *)v141;
      LODWORD(v29) = *v141;
    }
  }
  v32 = (void **)(v3 + 168);
  v144 = (void **)(v3 + 168);
  if ( *(_QWORD *)(v3 + 168) && (v29 & 0x10) != 0 )
    goto LABEL_97;
  if ( v30 && v128 )
  {
    *v32 = v165;
    *v16 = *v16 & 0x7FFFFFEF | 0x80000000;
LABEL_97:
    v33 = v141;
    goto LABEL_98;
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( LockArray_high >= NtfsNumberProcessors )
    LockArray_high %= (unsigned int)NtfsNumberProcessors;
  v42 = (_SLIST_ENTRY *)LockArray_high;
  v43 = NtfsIoContextLookasideList + ((unsigned __int64)LockArray_high << 7);
  ++*(_DWORD *)(v43 + 20);
  v44 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v43);
  if ( v44
    || (++*(_DWORD *)(v43 + 24),
        (v44 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v43 + 48))(
                               *(unsigned int *)(v43 + 36),
                               *(unsigned int *)(v43 + 44),
                               *(unsigned int *)(v43 + 40))) != 0LL) )
  {
    v44->Next = v42;
    v44 = (PSLIST_ENTRY)((char *)v44 + 8);
  }
  v32 = v144;
  *v144 = v44;
  v33 = v141;
  *v141 = *v141 & 0x7FFFFFEF | 0x10;
  v2 = (__int64)Irp;
  v3 = (__int64)Context;
  v8 = *(_QWORD *)v136;
  v9 = v140;
  v137 = v140;
  v24 = (__int64)v134;
  *(_QWORD *)v130 = v134;
  LODWORD(v25) = v129;
LABEL_98:
  memset(*v32, 0, 0x50uLL);
  v34 = *v33;
  v35 = (LARGE_INTEGER **)v144;
  if ( (v34 & 0x10) != 0 )
    *(_DWORD *)*v144 |= 1u;
  if ( v128 )
    (*v35)->LowPart |= 2u;
  KeInitializeEvent((PRKEVENT)&(*v35)[1], NotificationEvent, 0);
  v38 = v145;
  if ( *(_QWORD *)(v145 + 8088) )
  {
    (*v35)[9] = KeQueryPerformanceCounter(0LL);
    v172 = 0;
    v39 = v128;
    if ( v128 || v124 )
      v40 = 0;
    else
      v40 = 2;
    HIBYTE(v172) = v125 | v40 | (4 * (v168 | 4));
    v36 = (__int64)*v144;
    *(_DWORD *)*v144 |= v172;
    v38 = v145;
  }
  else
  {
    v39 = v128;
  }
  if ( v139 == 4 )
  {
    if ( (*v157 & 2) == 0 && (*(_DWORD *)(v38 + 24) & 0x40000) != 0 )
    {
      if ( (v45 = 3LL << *(_BYTE *)(v38 + 484), v46 = v45 + (*(_QWORD *)(v38 + 408) << *(_BYTE *)(v38 + 480)), v24)
        && v24 != *(_QWORD *)(v38 + 416) * *(unsigned int *)(v38 + 356)
        && v24 != v45 + (*(_QWORD *)(v38 + 400) << *(_BYTE *)(v38 + 480))
        && v24 != v46
        || (unsigned int)v25 > *(_DWORD *)(v38 + 352) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(Context, 3221226650LL, 1835941LL);
        LOBYTE(v46) = 1;
        NtfsExtendedCompleteRequestInternal(Context, Irp, 3221226650LL, v46, 0);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 1835942LL);
          return 3221226650LL;
        }
        return 3221226650LL;
      }
    }
    if ( (*(_DWORD *)(v9 + 4) & 0x100) == 0 )
    {
      v47 = *(_QWORD *)(v8 + 32);
      if ( v47 <= v24 )
      {
        v14 = -1073741807;
        NtfsCompleteReadRequest(v3, v2, 3221225489LL);
        if ( !NtfsStatusDebugFlags )
          return v14;
        v15 = 1835960LL;
        goto LABEL_546;
      }
      if ( v47 < v143 )
        LODWORD(v25) = v47 - v24;
    }
    if ( !v125 )
      NtfsSetIoContextAsync(v3, 0LL, (unsigned int)v25, 0LL);
    v28 = NtfsVolumeDasdIo(v3, v2, v8, v9, v24, v25);
    if ( v142 && !v128 && v28 >= 0 )
      *(_QWORD *)(*(_QWORD *)(v152 + 48) + 104LL) = v24 + *(_QWORD *)(v2 + 56);
    if ( !v125 )
      return (unsigned int)v28;
LABEL_140:
    NtfsCompleteReadRequest(v3, v2, (unsigned int)v28);
    return (unsigned int)v28;
  }
  if ( !v39 )
  {
    v51 = *(_QWORD *)v130;
    goto LABEL_160;
  }
  v48 = (_QWORD *)v145;
  v49 = (_QWORD *)(*(_QWORD *)(v145 + 792) + 640LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors));
  v36 = *(unsigned int *)(v149 + 4);
  v8 = *(_QWORD *)v136;
  v50 = v147;
  if ( (v36 & 0x100) != 0 )
  {
    if ( *(_QWORD *)v136 == *(_QWORD *)(v145 + 64) )
    {
      ++v49[52];
      v49[53] += v50;
    }
    else
    {
      ++v49[7];
      v49[8] += v50;
    }
    v2 = (__int64)Irp;
    v3 = (__int64)Context;
    v51 = (__int64)v134;
    LODWORD(v25) = v129;
    *(_QWORD *)v130 = v134;
    if ( v8 == v48[6] )
    {
      ++v49[14];
      v49[15] += v50;
      v137 = v140;
      goto LABEL_160;
    }
    if ( v8 == v48[4] )
    {
      ++v49[28];
      v49[29] += v50;
      v137 = v140;
      goto LABEL_160;
    }
    if ( v8 == v48[9] )
    {
      ++v49[32];
      v49[33] += v50;
      v137 = v140;
      goto LABEL_160;
    }
    if ( v8 == v48[25] )
    {
      ++v49[40];
      v49[41] += v50;
      v137 = v140;
      goto LABEL_160;
    }
    goto LABEL_147;
  }
  v2 = (__int64)Irp;
  v3 = (__int64)Context;
  v51 = (__int64)v134;
  LODWORD(v25) = v129;
  *(_QWORD *)v130 = v134;
  if ( *(_DWORD *)(*(_QWORD *)v136 + 240LL) != 128 )
  {
    ++v49[48];
    v49[49] += v50;
LABEL_147:
    v137 = v140;
    goto LABEL_160;
  }
  ++v49[1];
  v49[2] += v50;
  v137 = v140;
LABEL_160:
  if ( v39 || !v124 )
    *(_DWORD *)(v8 + 208) = 0;
  if ( v124 && *(_DWORD *)(v149 + 8) <= 3u )
  {
    if ( v3 == *(_QWORD *)(v3 + 104) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221225488LL, 1836488LL);
      NtfsRaiseStatusInternal((__int64)Context, -1073741808, 0, 0, 1836488LL);
    }
    v52 = v126;
    goto LABEL_169;
  }
  TopLevelIrp = IoGetTopLevelIrp();
  v163 = TopLevelIrp;
  if ( *((_BYTE *)TopLevelIrp + 1) )
  {
    v55 = *(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL);
    if ( (*(_DWORD *)(v55 + 4) & 0x200) == 0 )
      *(_BYTE *)TopLevelIrp = 0;
  }
  if ( v128 )
  {
    if ( *(_QWORD *)(v8 + 16) && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(v8 + 168) + 104LL)) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v8 + 168) + 4LL) & 0x100) != 0 )
      {
        if ( !NtfsAcquireResourceShared(v66, v8, 1u) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 1836424LL);
          NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1836424LL);
        }
        v52 = v126 | 8;
        LOBYTE(v126) = v126 | 8;
        goto LABEL_285;
      }
      if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 7LL )
      {
        LOBYTE(v67) = 1;
        if ( !(unsigned __int8)NtfsAcquirePagingResourceSharedStarveExclusive(v3, v8, v67) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 1836402LL);
          NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1836402LL);
        }
LABEL_279:
        v52 = v126 | 1;
        LOBYTE(v126) = v126 | 1;
        goto LABEL_285;
      }
      if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v8 + 168) + 96LL) + 64LL)) )
      {
        if ( !NtfsAcquirePagingResourceShared(v3, v8, 1u) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 1836415LL);
          NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1836415LL);
        }
        goto LABEL_279;
      }
    }
    v52 = v126;
    goto LABEL_285;
  }
  v56 = *(_BYTE *)(v8 + 444) || (v126 & 0x100) != 0;
  v132 = v56;
  v57 = !v124 || v56;
  v173 = v57;
  v58 = v125 || !v142 && v124 && IoGetIoPriorityHint((PIRP)v2) < IoPriorityNormal;
  v169 = v58;
  if ( v57 && !*(_QWORD *)(*(_QWORD *)(v8 + 272) + 24LL)
    || v124 && *(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) && !*(_DWORD *)(v8 + 528)
    || *(_QWORD *)v151 && (*(_DWORD *)(*(_QWORD *)v151 + 24LL) & 0x1000) != 0
    || (v124 && v56 || v138) && !*(_QWORD *)(v8 + 264) )
  {
    v59 = v58;
    goto LABEL_205;
  }
  v62 = 0;
  v131 = 0;
  v63 = 0LL;
  if ( *(_WORD *)v8 == 1794 )
  {
    v63 = v8;
  }
  else if ( *(_QWORD *)(v8 + 16) )
  {
    v63 = *(_QWORD *)(v8 + 168);
  }
  do
  {
    if ( (*(_DWORD *)(v63 + 16) & 0x200) == 0
      || (*(_DWORD *)(v3 + 12) & 0x40000000) != 0
      || (*(_DWORD *)(*(_QWORD *)(v3 + 104) + 12LL) & 0x40000000) != 0
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v63 + 88) + 2152LL)) )
    {
      if ( v62 )
        break;
      goto LABEL_219;
    }
    if ( v62 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v63 + 104));
      v62 = 0;
      v131 = 0;
    }
    if ( !v169 )
      break;
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v63 + 88) + 9200LL), Executive, 0, 0, 0LL);
LABEL_219:
    v62 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v63 + 104), v169);
    v131 = v62;
  }
  while ( v62 );
  v60 = v62;
  v146 = v62;
  if ( v62
    && (v173 && !*(_QWORD *)(*(_QWORD *)(v8 + 272) + 24LL)
     || v124 && *(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) && !*(_DWORD *)(v8 + 528)
     || *(_QWORD *)v151 && (*(_DWORD *)(*(_QWORD *)v151 + 24LL) & 0x1000) != 0
     || (v124 && v132 || v138) && !*(_QWORD *)(v8 + 264)) )
  {
    v64 = v8;
    if ( *(_WORD *)v8 != 1794 )
      v64 = *(_QWORD *)(v8 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v64 + 104));
    v59 = v169;
LABEL_205:
    v60 = NtfsAcquirePagingResourceExclusive(v3, v8, v59);
    v146 = v60;
    v61 = v126 | 2;
    LOBYTE(v126) = v126 | 2;
  }
  else
  {
    v61 = v126;
  }
  if ( !v60 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 1836174LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1836174LL);
  }
  v52 = v61 | 1;
  LOBYTE(v126) = v52;
  if ( (unsigned __int8)*(_WORD *)(v8 + 444) && (*(_DWORD *)(v3 + 12) & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221226619LL, 1836191LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073740677, 0, 0, 1836191LL);
  }
  if ( v124 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) )
    {
      if ( !*(_DWORD *)(v8 + 528) && !(unsigned __int8)*(_WORD *)(v8 + 444) )
      {
        Exception = NtfsCacheCoherencyFlush(v3, v55, v8, v51, v147, 0, *(_DWORD *)(v8 + 204) == 0);
        if ( Exception < 0 )
        {
          v65 = Exception;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1836225LL);
          NtfsRaiseStatusInternal((__int64)Context, v65, 0, 0, 1836225LL);
        }
      }
    }
  }
  if ( *(_QWORD *)v151 && (*(_DWORD *)(*(_QWORD *)v151 + 24LL) & 0x1000) != 0 )
    TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept(v3, v8, v124);
  if ( v137 && (*(_DWORD *)(v137 + 4) & 0x8000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225768LL, 1836268LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741528, 0, 0, 1836268LL);
  }
  if ( (*v148 & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225480LL, 1836276LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741816, 0, 0, 1836276LL);
  }
  if ( v124 && (*(_BYTE *)(v8 + 444) || (v126 & 0x100) != 0) )
  {
    v124 = 0;
    *((_BYTE *)*v144 + 3) |= 2u;
    if ( !*(_QWORD *)(v8 + 264) )
    {
      NtfsLockFsRtlHeader(v3, v8);
      NtfsCreateInternalAttributeStream(v3, v8, 0, 0, 0LL, 0LL);
      NtfsUnlockFsRtlHeader(v3, v8);
    }
    if ( v52 >= 0 && (v126 & 0x100) == 0 )
      v150 = *(_FILE_OBJECT **)(v8 + 264);
  }
LABEL_285:
  v36 = (unsigned int)*v148;
  if ( (v36 & 0x10000) != 0 )
    v68 = -1073741202;
  else
    v68 = (v36 & 0x1000000) != 0 ? 0xC0000008 : 0;
  Exception = v68;
  if ( (v36 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1836466LL);
    Exception = -1073741533;
LABEL_293:
    v69 = Exception;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1836474LL);
    NtfsRaiseStatusInternal((__int64)Context, v69, 0, 0, 1836474LL);
  }
  if ( v68 < 0 )
    goto LABEL_293;
LABEL_169:
  if ( (*v158 & 0x20) == 0 )
  {
    if ( (v52 & 8) == 0 )
    {
      NtfsAcquireResourceShared(v36, v8, 1u);
      v52 |= 0xCu;
      LOBYTE(v126) = v52;
    }
    NtfsUpdateScbFromAttribute(v3, v8, 0LL);
    if ( (v52 & 4) != 0 )
    {
      if ( *(_WORD *)v8 == 1794 )
        v53 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 96) + 64LL);
      else
        v53 = *(struct _ERESOURCE **)(v8 + 8);
      ExReleaseResourceLite(v53);
      v52 &= 0xF3u;
      LOBYTE(v126) = v52;
    }
  }
  if ( *(_DWORD *)(v8 + 240) == 128 && (unsigned __int8)*(_WORD *)(v8 + 444) >= 2u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225659LL, 1836518LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741637, 0, 0, 1836518LL);
  }
  if ( v139 == 2 )
  {
    v70 = v128;
    if ( !v128 )
    {
      if ( v52 >= 0 )
      {
        v71 = FsRtlCheckOplock((POPLOCK)(v8 + 88), (PIRP)v2, (PVOID)v3, NtfsOplockComplete, NtfsPrePostIrp);
        Exception = v71;
        if ( v71 )
        {
          v2 = 0LL;
          Irp = 0LL;
          v3 = 0LL;
          Context = 0LL;
          v72 = *(LARGE_INTEGER **)v130;
          goto LABEL_505;
        }
        if ( !*(_BYTE *)(v8 + 5) )
        {
          v73 = v153;
          if ( (*(_DWORD *)(*v153 + 4LL) & 0x4000005) == 1
            && *(_WORD *)v8 == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)(v8 + 88)) )
          {
            if ( *(_DWORD *)(v8 + 436)
              || (v74 = *(_QWORD *)(v8 + 552)) != 0 && *(_BYTE *)(v74 + 16)
              || (*(_DWORD *)(*v73 + 4LL) & 0x2000000) != 0
              || (*v148 & 0x4000000) != 0
              || *(_QWORD *)v151
              || *(_QWORD *)(*v73 + 40LL) )
            {
              v75 = 2;
            }
            else
            {
              v75 = 1;
            }
          }
          else
          {
            v75 = 0;
          }
          *(_BYTE *)(v8 + 5) = v75;
        }
        v70 = v128;
      }
      if ( !v70 )
      {
        v76 = *(FILE_LOCK **)(v8 + 552);
        if ( v76 )
        {
          if ( !FsRtlCheckLockForReadAccess(v76, (PIRP)v2) )
          {
            v71 = -1073741740;
            if ( NtfsStatusDebugFlags )
            {
              v77 = 1836567LL;
              goto LABEL_327;
            }
LABEL_328:
            Exception = v71;
            v2 = (__int64)Irp;
            v3 = (__int64)Context;
            v8 = *(_QWORD *)v136;
            v72 = v134;
LABEL_504:
            v52 = v126;
            goto LABEL_505;
          }
        }
      }
    }
  }
  if ( v52 < 0 || (v126 & 0x100) != 0 )
  {
    v78 = v141;
    if ( !v125 )
    {
      v125 = 1;
      *v141 |= 1u;
      *((_BYTE *)*v144 + 3) |= 1u;
    }
  }
  else
  {
    v78 = v141;
  }
  if ( (*v148 & 0x10000000) != 0 )
  {
    *v78 |= 0x10000000u;
    NtfsLockUserBuffer(v3, v2, IoWriteAccess, v25);
  }
  v79 = (int *)(v154 + 144);
  v174 = (int *)(v154 + 144);
  if ( v52 >= 0 )
  {
    LOBYTE(v37) = 0;
    v135 = 0;
    v83 = (_QWORD *)v8;
    v153 = (_QWORD *)v8;
    v84 = *v79;
    v171 = *v79;
    v85 = v8 + 104;
    while ( 1 )
    {
      v154 = v85;
      if ( (v84 & 1) != 0 )
      {
        FsRtlAcquireHeaderMutex(v85, v79);
        LOBYTE(v37) = 1;
        v135 = 1;
        v84 = v171;
        v79 = v174;
        v85 = v154;
      }
      else
      {
        _InterlockedOr(v122, 0);
        v2 = (__int64)Irp;
        v3 = (__int64)Context;
        v8 = *(_QWORD *)v136;
        v52 = v126;
        *(_QWORD *)v130 = v134;
        LODWORD(v25) = v129;
      }
      v160 = v83[57];
      v81 = v83[4];
      v161 = v81;
      v82 = v83[5];
      v162 = v82;
      if ( (_BYTE)v37 )
        break;
      _InterlockedOr(v122, 0);
      if ( v84 == *v79 )
      {
        v2 = (__int64)Irp;
        v3 = (__int64)Context;
        v8 = *(_QWORD *)v136;
        v52 = v126;
        *(_QWORD *)v130 = v134;
        LODWORD(v25) = v129;
        v82 = v162;
        v81 = v161;
        goto LABEL_347;
      }
      v84 = 1;
      v171 = 1;
      v2 = (__int64)Irp;
      v3 = (__int64)Context;
      v8 = *(_QWORD *)v136;
      v52 = v126;
      *(_QWORD *)v130 = v134;
      LODWORD(v25) = v129;
      v83 = v153;
    }
    FsRtlReleaseHeaderMutex(v85, v79);
LABEL_347:
    v155 = v81;
    v156 = v82;
  }
  else
  {
    FsRtlAcquireHeaderMutex(v8 + 104, v79);
    v80 = v138[33];
    v81 = *(_QWORD *)(v80 + 8);
    v155 = v81;
    v156 = *(_QWORD *)(v80 + 16);
    v170 = v156;
    FsRtlReleaseHeaderMutex(v8 + 104, v174);
    v82 = v170;
  }
  v86 = v128;
  if ( v128 )
  {
    if ( *(_DWORD *)(v8 + 240) == 128 && *(_BYTE *)(v8 + 444) && (*(_DWORD *)(v8 + 184) & 8) == 0 && v52 >= 0 )
    {
      v81 = -*(_DWORD *)(v8 + 436) & (unsigned __int64)(*(_DWORD *)(v8 + 436) - 1 + v81);
      v155 = v81;
    }
    if ( (*(_DWORD *)(v8 + 496) & 1) != 0 )
    {
      *(_QWORD *)v130 += *(_QWORD *)(v145 + 1936);
      v134 = *(LARGE_INTEGER **)v130;
      v143 = *(_QWORD *)v130 + v133;
    }
    v87 = IoGetTopLevelIrp();
    v86 = v128;
    if ( *((_QWORD *)v87 + 3) == 2LL )
      *(_DWORD *)(v3 + 8) |= 0x800u;
  }
  v88 = *(_QWORD *)v130;
  if ( *(__int64 *)v130 >= v81 )
  {
    v71 = -1073741807;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_328;
    v77 = 1836713LL;
    goto LABEL_327;
  }
  if ( v143 > v81 )
  {
    v89 = *(_QWORD *)(v8 + 512);
    if ( v89 && (*(_DWORD *)(v89 + 24) & 0x40) != 0 && v86 )
    {
      NtfsFillIrpBuffer(v3, v2, v143 - v81, v81 - v130[0], 0);
      v88 = *(_QWORD *)v130;
    }
    LODWORD(v25) = v81 - v88;
    v129 = v81 - v88;
    v143 = v88 + (unsigned int)(v81 - v88);
    v133 = v81 - v88;
  }
  v90 = *(_DWORD *)(v8 + 184);
  if ( (v90 & 8) == 0 && (*(_DWORD *)(v8 + 496) & 0x4000) == 0 )
    goto LABEL_386;
  if ( !v124 )
    goto LABEL_502;
  if ( (v52 & 8) == 0 )
  {
    v91 = v8;
    if ( *(_WORD *)v8 != 1794 )
      v91 = *(_QWORD *)(v8 + 168);
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v91 + 96) + 64LL), 1u);
    v52 |= 0xCu;
    LOBYTE(v126) = v52;
    v90 = *(_DWORD *)(v159 + 184);
  }
  if ( (v90 & 8) != 0 )
  {
    if ( v52 < 0 && *(_QWORD *)(v8 + 32) < v81 )
    {
      v72 = *(LARGE_INTEGER **)v130;
      v71 = 0;
      Exception = 0;
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(v3 + 168) + 72LL) = 15LL;
      v72 = *(LARGE_INTEGER **)v130;
      v92 = v25;
      if ( (unsigned int)v25 >= (__int64)(*(_QWORD *)(v8 + 32) - *(_QWORD *)v130) )
        v92 = *(_DWORD *)(v8 + 32) - v130[0];
      LODWORD(Timeout) = v92;
      NtfsNonCachedResidentRead(v3, v2, v8, v130[0], (size_t)Timeout);
      v71 = 0;
      Exception = 0;
    }
    goto LABEL_505;
  }
  if ( (v52 & 4) != 0 )
  {
    if ( *(_WORD *)v8 == 1794 )
      v93 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 96) + 64LL);
    else
      v93 = *(struct _ERESOURCE **)(v8 + 8);
    ExReleaseResourceLite(v93);
    v52 &= 0xF3u;
    LOBYTE(v126) = v52;
  }
LABEL_386:
  if ( !v124 )
  {
LABEL_502:
    v72 = *(LARGE_INTEGER **)v130;
    v71 = NtfsCachedRead(v3, v150, (_IO_STATUS_BLOCK *)v2, v8, *(LARGE_INTEGER *)v130, v25, &v126, (__int64)v138);
    Exception = v71;
    if ( v71 == 259 )
    {
      v2 = 0LL;
      Irp = 0LL;
      v3 = 0LL;
      Context = 0LL;
    }
    goto LABEL_504;
  }
  v94 = (unsigned __int8)v52;
  LOBYTE(v94) = (unsigned __int8)v52 >> 7;
  if ( v52 >= 0 && (*(_BYTE *)(v8 + 4) & 0x20) != 0 )
  {
    v72 = *(LARGE_INTEGER **)v130;
    if ( *(_BYTE *)(v8 + 444) != (_BYTE)v94 )
    {
      if ( !NtfsReserveClusters(v3, v8, *(__int64 *)v130, v25, (unsigned __int8)v52 >> 7) )
      {
        NtfsAllocateDiskFullContext(v3, (unsigned int)v25);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(Context, 3221225599LL, 1836857LL);
        NtfsRaiseStatusInternal((__int64)Context, -1073741697, 0, 0, 1836857LL);
      }
      v94 = (unsigned __int8)v52 >> 7;
    }
  }
  else
  {
    v72 = *(LARGE_INTEGER **)v130;
  }
  if ( *(_QWORD *)(v8 + 488) && *(int *)(v8 + 184) >= 0 && !v125 && qword_1C0087290 && *(_DWORD *)(v8 + 240) == 128 )
  {
    v125 = 1;
    *(_DWORD *)(v3 + 8) |= 1u;
    *(_BYTE *)(*(_QWORD *)(v3 + 168) + 3LL) |= 1u;
  }
  if ( !(_BYTE)v94 && (*(_DWORD *)(v8 + 496) & 0x40000) == 0 && *(_BYTE *)(v8 + 444) && *(_DWORD *)(v8 + 240) == 128 )
  {
    if ( (v52 & 8) == 0 )
    {
      NtfsAcquireResourceShared(v94, v8, 1u);
      v52 |= 0xCu;
      LOBYTE(v126) = v52;
    }
    v95 = *(_QWORD *)(v8 + 448);
    if ( v143 > v95 )
    {
      if ( v95 <= (__int64)v72 )
      {
LABEL_409:
        *(_QWORD *)(*(_QWORD *)(v3 + 168) + 72LL) = 1LL;
        NtfsFillIrpBuffer(v3, v2, v25, 0, 0);
        *(_QWORD *)(v2 + 56) = (unsigned int)v25;
        v71 = 0;
        Exception = 0;
        goto LABEL_505;
      }
      LODWORD(v25) = v95 - (_DWORD)v72;
      v129 = v95 - (_DWORD)v72;
      if ( !v125 )
      {
        v125 = 1;
        *(_DWORD *)(v3 + 8) |= 1u;
      }
    }
    if ( (v52 & 4) != 0 )
    {
      if ( *(_WORD *)v8 == 1794 )
        v96 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 96) + 64LL);
      else
        v96 = *(struct _ERESOURCE **)(v8 + 8);
      ExReleaseResourceLite(v96);
      v52 &= 0xF3u;
      LOBYTE(v126) = v52;
    }
  }
  v97 = v25;
  if ( v143 > v82 )
  {
    if ( v52 >= 0 && *(_BYTE *)(v8 + 444) )
    {
      if ( (v52 & 8) == 0 )
      {
        NtfsAcquireResourceShared(v94, v8, 1u);
        v52 |= 0xCu;
        LOBYTE(v126) = v52;
      }
      if ( v82 < *(_QWORD *)(v8 + 448) )
        v82 = *(_QWORD *)(v8 + 448);
      v156 = v82;
      v97 = v25;
    }
    if ( v143 > v82 )
    {
      if ( (__int64)v72 >= v82 )
      {
        if ( v52 >= 0
          && v128
          && (*(_BYTE *)(v8 + 4) & 0x20) != 0
          && (*(_WORD *)(v8 + 444) & 0x80FF) == 0x8000
          && !NtfsReserveClusters(v3, v8, (__int64)v72, v25, 0) )
        {
          NtfsAllocateDiskFullContext(v3, (unsigned int)v25);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(Context, 3221225599LL, 1837130LL);
          NtfsRaiseStatusInternal((__int64)Context, -1073741697, 0, 0, 1837130LL);
        }
        goto LABEL_409;
      }
      v98 = v82 - (_DWORD)v72;
      LODWORD(v25) = v97;
      if ( v97 >= v98 )
        LODWORD(v25) = v98;
      v129 = v25;
      if ( !v125 )
      {
        v125 = 1;
        *(_DWORD *)(v3 + 8) |= 1u;
      }
      if ( v52 >= 0 )
      {
        if ( v128 )
        {
          if ( (*(_BYTE *)(v8 + 4) & 0x20) != 0 && (*(_WORD *)(v8 + 444) & 0x80FF) == 0x8000 )
          {
            v99 = v133 - v25;
            if ( !NtfsReserveClusters(v3, v8, (__int64)v72 + (unsigned int)v25, v133 - v25, 0) )
            {
              NtfsAllocateDiskFullContext(v3, v99);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(Context, 3221225599LL, 1837105LL);
              NtfsRaiseStatusInternal((__int64)Context, -1073741697, 0, 0, 1837105LL);
            }
          }
        }
      }
    }
    if ( (v52 & 4) != 0 )
    {
      if ( *(_WORD *)v8 == 1794 )
        v100 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 96) + 64LL);
      else
        v100 = *(struct _ERESOURCE **)(v8 + 8);
      ExReleaseResourceLite(v100);
      v52 &= 0xF3u;
      LOBYTE(v126) = v52;
    }
  }
  v101 = (unsigned __int8)v52 >> 7;
  if ( v52 >= 0 )
  {
    v104 = *(_DWORD *)(*(_QWORD *)(v3 + 64) + 356LL);
    v105 = v25 - 1;
LABEL_459:
    v103 = -v104 & (v104 + v105);
  }
  else
  {
    v102 = *(_QWORD *)(v8 + 40);
    if ( (__int64)v72 < v102 )
    {
      if ( (__int64)v72 + (unsigned int)v25 <= v102 )
        v103 = v25;
      else
        v103 = v102 - (_DWORD)v72;
    }
    else
    {
      v103 = 0;
    }
    v104 = *(_DWORD *)(*(_QWORD *)(v3 + 64) + 356LL);
    if ( ((v104 - 1) & (unsigned int)v72) == 0 )
    {
      v105 = v103 - 1;
      goto LABEL_459;
    }
  }
  if ( v103 )
  {
    if ( (*(_DWORD *)(v145 + 7844) & 1) != 0 )
    {
      if ( IoGetIoPriorityHint((PIRP)v2) > IoPriorityLow )
      {
        if ( (v106 = *(_DWORD *)(v8 + 240), v106 == 128) && !*(_WORD *)(v8 + 248) || v106 == 160 )
        {
          if ( ((*(_DWORD *)(v149 + 8) - 2) & 0xFFFFFFFB) != 0 )
            NtfsHeatLogIo(v2, v149);
        }
      }
      v101 = (unsigned __int8)v52 >> 7;
    }
    if ( !v125 )
    {
      v107 = *(_DWORD *)(v8 + 496) & 0x400000;
      if ( v128 )
      {
        if ( (v52 & 1) != 0 )
        {
          v108 = *(_QWORD *)(v8 + 16);
        }
        else if ( (v52 & 8) != 0 )
        {
          v108 = *(_QWORD *)(v8 + 8);
        }
        else
        {
          v108 = 0LL;
        }
        LOBYTE(v37) = (*(_DWORD *)(v8 + 496) & 0x400000) != 0;
        NtfsSetIoContextAsync(v3, v108, v133, v37);
      }
      else
      {
        *(_QWORD *)(*(_QWORD *)(v3 + 168) + 40LL) = *(_QWORD *)(v8 + 16);
        CurrentThread = KeGetCurrentThread();
        *(_QWORD *)(*(_QWORD *)(v3 + 168) + 48LL) = CurrentThread;
        *(_DWORD *)(*(_QWORD *)(v3 + 168) + 56LL) = v133;
        *(_QWORD *)(*(_QWORD *)(v3 + 168) + 64LL) = 0LL;
        **(_DWORD **)(v3 + 168) |= 4u;
        if ( v107 )
          **(_DWORD **)(v3 + 168) |= 0x20u;
        v2 = (__int64)Irp;
        v3 = (__int64)Context;
        v8 = *(_QWORD *)v136;
        v52 = v126;
        v72 = v134;
        LODWORD(v25) = v129;
      }
    }
    if ( (v126 & 0x200) == 0 || *(_BYTE *)(v8 + 444) )
    {
      v110 = v25;
      if ( !*(_BYTE *)(v8 + 444) )
        v110 = v103;
      v109 = NtfsNonCachedIo(v3, (PMDL *)v2, v8, v72, v110, 0);
    }
    else
    {
      if ( (*(_DWORD *)(v3 + 12) & 0x40) != 0 )
      {
        v71 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_328;
        v77 = 1837334LL;
LABEL_327:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v71, v77);
        goto LABEL_328;
      }
      if ( !v101 || v103 > v133 )
        v103 = v25;
      v109 = NtfsNonCachedNonAlignedIo(v3, v2, v8, (int)v72, v103);
    }
    Exception = v109;
    if ( v109 == 259 )
    {
      v52 &= 0xF6u;
      LOBYTE(v126) = v52;
      *(_QWORD *)(v3 + 168) = 0LL;
      Irp = 0LL;
      goto LABEL_528;
    }
    if ( v109 >= 0 )
      *(_BYTE *)(*(_QWORD *)(v3 + 168) + 3LL) |= 1u;
  }
  v71 = *(_DWORD *)(v2 + 48);
  Exception = v71;
  if ( v71 < 0 )
  {
    *(_DWORD *)(v3 + 20) = v71;
    v111 = Exception;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1837472LL);
    v112 = FsRtlNormalizeNtstatus(v111, -1073741591);
    ExRaiseStatus(v112);
  }
  v113 = v133;
  *(_QWORD *)(v2 + 56) = v133;
  if ( v113 > (unsigned int)v25 )
    NtfsFillIrpBuffer(v3, v2, v113 - v25, v25, 0);
LABEL_505:
  if ( v2 )
  {
    if ( v71 >= 0 && v52 < 0 && (v52 & 0x20) == 0 )
    {
      TxfReadVersion(v3, v2, (_DWORD)v150, (_DWORD)v138, (__int64)&v134, v133, v124);
      v71 = *(_DWORD *)(v2 + 48);
      Exception = v71;
      v72 = v134;
    }
    if ( !v128 )
    {
      if ( v142 )
      {
        v114 = (v71 & 0xC0000000) == 0xC0000000 ? 0LL : *(_QWORD *)(v2 + 56);
        v115 = v152;
        *(_QWORD *)(*(_QWORD *)(v152 + 48) + 104LL) = (char *)v72 + v114;
      }
      else
      {
        v115 = v152;
      }
      if ( v71 >= 0 )
        *(_DWORD *)(*(_QWORD *)(v115 + 48) + 80LL) |= 0x80000u;
    }
    v116 = *(_QWORD *)(v3 + 104);
    if ( v3 != v116 && *(_BYTE *)(v3 + 28) == 3 )
      v116 = v3;
    v117 = *(_DWORD *)(v116 + 20);
    if ( v117 < 0 )
      NtfsRaiseStatusInternal(v3, v117, 0, 0, 0LL);
    if ( v71 < 0 && *(_DWORD *)(v116 + 24) )
      NtfsRaiseStatusInternal(v3, v71, 0, 0, 0LL);
    if ( *(_DWORD *)(v3 + 216) || *(_DWORD *)(v3 + 220) )
    {
      NtfsWriteUsnJournalChanges(v3);
      NtfsCommitCurrentTransaction(v3);
      v118 = *(_DWORD *)(v116 + 20);
      if ( v118 < 0 )
        NtfsRaiseStatusInternal(v3, v118, 0, 0, 0LL);
    }
  }
LABEL_528:
  if ( v52 < 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v138[2] + 44LL));
    v8 = *(_QWORD *)v136;
    v52 = v126;
  }
  if ( (v52 & 0x10) != 0 )
    TxfDereferenceTxfVscb(v138);
  if ( (v52 & 1) != 0 )
  {
    v119 = v8;
    if ( *(_WORD *)v8 != 1794 )
      v119 = *(_QWORD *)(v8 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v119 + 104));
  }
  if ( (v52 & 8) != 0 )
  {
    if ( *(_WORD *)v8 == 1794 )
      v120 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 96) + 64LL);
    else
      v120 = *(struct _ERESOURCE **)(v8 + 8);
    ExReleaseResourceLite(v120);
  }
  v14 = Exception;
  if ( NtfsStatusDebugFlags )
  {
    v121 = Exception < 0;
    if ( Exception )
    {
      NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1835209LL);
      goto LABEL_544;
    }
  }
  else
  {
LABEL_544:
    v121 = (v14 & 0x80000000) != 0;
  }
  LOBYTE(v37) = Irp != 0LL;
  NtfsExtendedCompleteRequestInternal(Context, Irp, v14, v37, !v121);
  return v14;
}
