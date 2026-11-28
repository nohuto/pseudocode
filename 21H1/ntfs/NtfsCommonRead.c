/*
 * XREFs of NtfsCommonRead @ 0x1C000CE60
 * Callers:
 *     NtfsFsdRead @ 0x1C000CA30 (NtfsFsdRead.c)
 *     NtfsFspDispatch @ 0x1C00252D0 (NtfsFspDispatch.c)
 *     NtfsCommonReadCallout @ 0x1C004F310 (NtfsCommonReadCallout.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0006174 (NtfsUnlockFsRtlHeader.c)
 *     NtfsLockFsRtlHeader @ 0x1C00062E0 (NtfsLockFsRtlHeader.c)
 *     NtfsReserveClusters @ 0x1C00096AC (NtfsReserveClusters.c)
 *     NtfsFreeIoContext @ 0x1C000A4D8 (NtfsFreeIoContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireResourceShared @ 0x1C000B354 (NtfsAcquireResourceShared.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BD30 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C000BDB8 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsCachedRead @ 0x1C000BF94 (NtfsCachedRead.c)
 *     NtfsNonCachedResidentRead @ 0x1C000C300 (NtfsNonCachedResidentRead.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C000C9F8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C000F4A0 (NtfsAcquirePagingResourceShared.c)
 *     NtfsNonCachedIo @ 0x1C000F530 (NtfsNonCachedIo.c)
 *     NtfsLockUserBuffer @ 0x1C0010C7C (NtfsLockUserBuffer.c)
 *     NtfsSetIoContextAsync @ 0x1C001669C (NtfsSetIoContextAsync.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsFillIrpBuffer @ 0x1C001CF08 (NtfsFillIrpBuffer.c)
 *     NtfsCompleteReadRequest @ 0x1C002919C (NtfsCompleteReadRequest.c)
 *     NtfsVolumeDasdIo @ 0x1C002CE78 (NtfsVolumeDasdIo.c)
 *     Feature_Servicing_2101c_24815744__private_IsEnabled @ 0x1C00329F4 (Feature_Servicing_2101c_24815744__private_IsEnabled.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 *     NtfsAllocateDiskFullContext @ 0x1C00427A4 (NtfsAllocateDiskFullContext.c)
 *     WPP_SF_q @ 0x1C0044474 (WPP_SF_q.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C00462DC (NtfsCleanupAlignedMdlContext.c)
 *     NtfsNonCachedNonAlignedIo @ 0x1C00471BC (NtfsNonCachedNonAlignedIo.c)
 *     NtfsDetermineTransactionType @ 0x1C004F6C0 (NtfsDetermineTransactionType.c)
 *     NtfsHeatLogIo @ 0x1C004F9F0 (NtfsHeatLogIo.c)
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x1C004FB2C (TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00EE240 (NtfsCommitCurrentTransaction.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00EF200 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C01051E4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1C0105B60 (NtfsUpdateFileTimestampsForAccess.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0133980 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCacheCoherencyFlush @ 0x1C014B858 (NtfsCacheCoherencyFlush.c)
 *     TxfDereferenceTxfVscb @ 0x1C01707A0 (TxfDereferenceTxfVscb.c)
 *     TxfReadVersion @ 0x1C0267BDC (TxfReadVersion.c)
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
  int v12; // edx
  __int64 result; // rax
  unsigned int v14; // ebx
  __int64 v15; // r8
  int v16; // r10d
  char v17; // r12
  int v18; // r8d
  __int64 v19; // r8
  int v20; // eax
  char v21; // r11
  __int64 v22; // r10
  __int64 v23; // r15
  char v24; // al
  _DWORD *v25; // rdx
  __int64 v26; // rax
  unsigned int *v27; // r8
  int v28; // edx
  int v29; // ebx
  _QWORD *v30; // rcx
  LARGE_INTEGER **v31; // rcx
  int v32; // edx
  unsigned int LockArray_high; // eax
  _SLIST_ENTRY *v34; // rdi
  unsigned __int64 v35; // rbx
  PSLIST_ENTRY v36; // rax
  __int64 v37; // rbx
  LARGE_INTEGER *v38; // rax
  __int64 v39; // r9
  __int64 v40; // r11
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER **v42; // rdx
  int v43; // r8d
  char v44; // al
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // rdx
  unsigned int v49; // ecx
  __int64 v50; // rax
  _QWORD *v51; // r11
  _QWORD *v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rax
  unsigned __int8 v55; // bl
  char v56; // si
  struct _ERESOURCE *v57; // rcx
  PIRP TopLevelIrp; // rax
  bool v59; // si
  bool v60; // bl
  BOOLEAN v61; // r12
  unsigned __int8 v62; // al
  int v63; // ecx
  BOOLEAN v64; // al
  char v65; // si
  unsigned __int8 v66; // dl
  int v67; // ebx
  __int64 v68; // rcx
  __int64 v69; // r8
  NTSTATUS v70; // ebx
  int v71; // eax
  __int64 v72; // rcx
  NTSTATUS v73; // ebx
  _QWORD *v74; // rbx
  __int64 v75; // rax
  char v76; // al
  FILE_LOCK *v77; // rcx
  __int64 v78; // r8
  __int64 v79; // r15
  unsigned __int8 v80; // al
  int *v81; // rcx
  __int64 v82; // rdx
  __int64 v83; // r15
  __int64 v84; // r12
  char v85; // dl
  _QWORD *v86; // r12
  int v87; // ebx
  __int64 v88; // r8
  int v89; // ebx
  __int64 v90; // rax
  ULONG v91; // ebx
  __int64 v92; // rcx
  int v93; // eax
  struct _ERESOURCE *v94; // rcx
  __int64 v95; // rax
  struct _ERESOURCE *v96; // rcx
  ULONG v97; // r12d
  ULONG v98; // ebx
  struct _ERESOURCE *v99; // rcx
  char v100; // r12
  signed __int64 v101; // rbx
  ULONG v102; // r15d
  int v103; // ebx
  int v104; // eax
  int v105; // eax
  NTSTATUS v106; // eax
  int v107; // ecx
  NTSTATUS v108; // ebx
  NTSTATUS v109; // eax
  ULONG v110; // r8d
  int v111; // eax
  int v112; // edx
  __int64 v113; // rcx
  __int64 v114; // rdx
  __int64 v115; // r15
  int v116; // edx
  int v117; // edx
  struct _ERESOURCE *v118; // rcx
  bool v119; // sf
  signed __int32 v120[8]; // [rsp+0h] [rbp-1F8h] BYREF
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-1D8h]
  unsigned __int8 v122; // [rsp+40h] [rbp-1B8h]
  char v123; // [rsp+41h] [rbp-1B7h]
  NTSTATUS Exception; // [rsp+44h] [rbp-1B4h]
  ULONG v125; // [rsp+48h] [rbp-1B0h]
  int v126; // [rsp+4Ch] [rbp-1ACh]
  ULONG v127; // [rsp+50h] [rbp-1A8h]
  __int64 v128; // [rsp+58h] [rbp-1A0h]
  int v129[2]; // [rsp+60h] [rbp-198h] BYREF
  ULONG v130; // [rsp+68h] [rbp-190h]
  __int64 v131; // [rsp+70h] [rbp-188h]
  char v132; // [rsp+78h] [rbp-180h]
  int v133; // [rsp+80h] [rbp-178h]
  int v134[2]; // [rsp+88h] [rbp-170h]
  _QWORD *v135; // [rsp+90h] [rbp-168h] BYREF
  int v136; // [rsp+98h] [rbp-160h]
  int v137; // [rsp+9Ch] [rbp-15Ch]
  int *v138; // [rsp+A0h] [rbp-158h]
  LARGE_INTEGER **v139; // [rsp+B0h] [rbp-148h]
  __int64 v140; // [rsp+B8h] [rbp-140h]
  __int64 v141; // [rsp+C0h] [rbp-138h]
  __int64 v142; // [rsp+C8h] [rbp-130h]
  _FILE_OBJECT *v143; // [rsp+D0h] [rbp-128h]
  __int64 v144; // [rsp+D8h] [rbp-120h]
  int v145; // [rsp+E0h] [rbp-118h]
  __int64 v146; // [rsp+E8h] [rbp-110h]
  _DWORD *v147; // [rsp+F0h] [rbp-108h]
  __int64 v148; // [rsp+F8h] [rbp-100h]
  _DWORD *v149; // [rsp+100h] [rbp-F8h]
  _QWORD *v150; // [rsp+108h] [rbp-F0h]
  __int64 v151; // [rsp+110h] [rbp-E8h]
  __int64 v152; // [rsp+118h] [rbp-E0h]
  __int64 v153; // [rsp+120h] [rbp-D8h]
  __int64 v154; // [rsp+128h] [rbp-D0h]
  __int64 v155; // [rsp+130h] [rbp-C8h]
  __int64 v156; // [rsp+138h] [rbp-C0h]
  __int64 v157; // [rsp+140h] [rbp-B8h]
  __int64 v158; // [rsp+148h] [rbp-B0h]
  PIRP v159; // [rsp+150h] [rbp-A8h]
  struct _KTHREAD *CurrentThread; // [rsp+158h] [rbp-A0h]
  _OWORD v161[5]; // [rsp+160h] [rbp-98h] BYREF
  __int64 v162; // [rsp+1B0h] [rbp-48h]
  PVOID Context; // [rsp+200h] [rbp+8h]
  PIRP Irp; // [rsp+208h] [rbp+10h]
  int v165; // [rsp+210h] [rbp+18h] BYREF
  int v166; // [rsp+218h] [rbp+20h]

  Irp = a2;
  Context = a1;
  v2 = (__int64)a2;
  v3 = (__int64)a1;
  v4 = 0LL;
  v142 = 0LL;
  v141 = 0LL;
  v135 = 0LL;
  memset(v161, 0, sizeof(v161));
  v162 = 0LL;
  v165 = 0;
  if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
    IoClearFsTrackOffsetState(v2);
  v148 = *(_QWORD *)(v2 + 184);
  v5 = *(_FILE_OBJECT **)(v148 + 48);
  v143 = v5;
  v6 = *((_QWORD *)v5 + 3);
  v155 = v6;
  v7 = v6;
  *(_QWORD *)v134 = v6;
  v151 = v6;
  if ( v6 )
  {
    v4 = *(_QWORD *)(v6 + 176);
    v142 = v4;
    v8 = *((_QWORD *)v5 + 4);
    v128 = v8;
    v131 = v8;
    v9 = *(_QWORD *)(v6 + 168);
    v141 = v9;
    v10 = *(_DWORD *)(v4 + 4);
    if ( (v10 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v10 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(v3, -1073741202, 0, 0, 0LL);
LABEL_540:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225488LL, 1836945LL);
      NtfsRaiseStatusInternal((_DWORD)Context, -1073741808, 0, 0, 1836945LL);
      goto LABEL_543;
    }
    if ( v8 )
      v11 = *(unsigned __int8 *)(v8 + 88);
    else
      v11 = 5;
  }
  else
  {
    v8 = 0LL;
    v128 = 0LL;
    v131 = 0LL;
    v11 = 1;
    v9 = v141;
  }
  v137 = v11;
  v154 = v8;
  v147 = (_DWORD *)(v7 + 496);
  v12 = *(_DWORD *)(v7 + 496);
  if ( (v12 & 0x1000000) != 0 )
  {
    NtfsCompleteReadRequest(v3, v2, 3221225480LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1835976LL);
    return 3221225480LL;
  }
  if ( (*(_DWORD *)(v4 + 4) & 1) == 0 && v11 != 4 )
  {
    v14 = -1073741202;
    NtfsCompleteReadRequest(v3, v2, 3221226094LL);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v15 = 1835989LL;
LABEL_20:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
    return v14;
  }
  v138 = (int *)(v3 + 8);
  v18 = *(_DWORD *)(v2 + 16);
  v16 = v18 & 2;
  v126 = v16;
  v17 = v16 != 0;
  v136 = *((_DWORD *)v143 + 20) & 2;
  LOBYTE(v18) = v18 & 1;
  v166 = v18;
  if ( (_BYTE)v18 && (*(_DWORD *)(v7 + 184) & 0x1000000) != 0 )
  {
    NtfsCompleteReadRequest(v3, v2, 3221227536LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221227536LL, 1836012LL);
    return 3221227536LL;
  }
  if ( v8 && (*(_DWORD *)(v8 + 4) & 0x2000) != 0 && !v16 )
  {
    v14 = -1073741811;
    NtfsCompleteReadRequest(v3, v2, 3221225485LL);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v15 = 1836024LL;
    goto LABEL_20;
  }
  if ( *(_DWORD *)(v7 + 500) != 3 || *(_DWORD *)(v7 + 240) != 128 )
  {
    v150 = (_QWORD *)(v7 + 176);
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
      v19 = 1836065LL;
LABEL_133:
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, v19);
      return 3221226650LL;
    }
    v149 = (_DWORD *)(v7 + 184);
    v122 = v18;
    if ( (*(_DWORD *)(v7 + 184) & 0x20000) != 0 )
    {
      if ( v16 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*(_DWORD *)(v3 + 12) & 0x100000) == 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_32dc70c2999f34fcc5bce027f1215ed1_Traceguids, v7);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226650LL, 1836107LL);
        LOBYTE(v9) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073740646, v9, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221226650LL;
        v19 = 1836108LL;
        goto LABEL_133;
      }
      v20 = (unsigned __int8)v18;
      if ( (_BYTE)v18 )
        v20 = 0;
      v166 = v20;
      v122 = v20;
    }
    NtfsUpdateFileTimestampsFromNonpagedFcb(v9);
    v22 = *(_QWORD *)(v148 + 24);
    *(_QWORD *)v129 = v22;
    v23 = *(unsigned int *)(v148 + 8);
    v125 = v23;
    v127 = v23;
    if ( (_BYTE)v166 )
    {
      v24 = BYTE1(v165);
      if ( ((*(_DWORD *)(*(_QWORD *)(v141 + 96) + 364LL) - 1) & ((unsigned int)v23 | (unsigned int)v22)) != 0 )
        v24 = 2;
      BYTE1(v165) = v24;
    }
    if ( v8 && (*(_DWORD *)(v8 + 8) & 0x80u) != 0 )
    {
      *(_DWORD *)(v3 + 12) |= 0x40u;
      *(_DWORD *)(v3 + 452) = *(_DWORD *)(v8 + 120);
      v22 = *(_QWORD *)v129;
    }
    v146 = v23;
    if ( 0x7FFFFFFFFFFFFFFFLL - v22 < v23 )
    {
      v14 = -1073741811;
      NtfsCompleteReadRequest(v3, v2, 3221225485LL);
      if ( !NtfsStatusDebugFlags )
        return v14;
      v15 = 1836186LL;
      goto LABEL_20;
    }
    v140 = v23 + v22;
    v130 = v23;
    if ( !(_DWORD)v23 )
    {
      NtfsCompleteReadRequest(v3, v2, 0LL);
      return 0LL;
    }
    if ( v21 || !v126 )
    {
      v25 = v149;
    }
    else
    {
      if ( (*v147 & 8) != 0 )
        goto LABEL_87;
      v25 = v149;
      if ( (*v149 & 0x20000) != 0 || *(_DWORD *)(v7 + 436) || *(_QWORD *)(v7 + 488) && (int)*v149 >= 0 )
        goto LABEL_87;
      if ( (*(_DWORD *)(*(_QWORD *)(v3 + 136) + 8LL) & 0x40) != 0 )
        goto LABEL_87;
    }
    if ( (*v25 & 0x20) != 0 )
    {
      v123 = v21;
      goto LABEL_89;
    }
LABEL_87:
    v123 = 1;
    *v138 |= 1u;
LABEL_89:
    v144 = v7 + 512;
    v26 = *(_QWORD *)(v7 + 512);
    if ( v26 )
    {
      if ( *(_DWORD *)(v26 + 4) == 128 )
      {
        v14 = NtfsDetermineTransactionType(v3, (_DWORD)v143, v7, v8, v17, (__int64)&v135, (__int64)&v165);
        Exception = v14;
        if ( (v14 & 0x80000000) != 0 )
          goto LABEL_151;
      }
    }
    v27 = (unsigned int *)v138;
    v28 = *v138;
    v29 = *v138 & 1;
    if ( (*v138 & 0x80000010) != 0 )
    {
      v30 = (_QWORD *)(*(_QWORD *)(v3 + 200) + 32LL);
      if ( *v30 )
      {
        NtfsCleanupAlignedMdlContext(v30);
        v27 = (unsigned int *)v138;
        v28 = *v138;
      }
    }
    v31 = (LARGE_INTEGER **)(v3 + 200);
    v139 = (LARGE_INTEGER **)(v3 + 200);
    if ( *(_QWORD *)(v3 + 200) && (v28 & 0x10) != 0 )
    {
      v32 = v126;
    }
    else
    {
      if ( !v29 || (v32 = v126) == 0 )
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        if ( LockArray_high >= NtfsNumberProcessors )
          LockArray_high %= (unsigned int)NtfsNumberProcessors;
        v34 = (_SLIST_ENTRY *)LockArray_high;
        v35 = NtfsIoContextLookasideList + ((unsigned __int64)LockArray_high << 7);
        ++*(_DWORD *)(v35 + 20);
        v36 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v35);
        if ( v36
          || (++*(_DWORD *)(v35 + 24),
              (v36 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v35 + 48))(
                                     *(unsigned int *)(v35 + 36),
                                     *(unsigned int *)(v35 + 44),
                                     *(unsigned int *)(v35 + 40))) != 0LL) )
        {
          v36->Next = v34;
          v36 = (PSLIST_ENTRY)((char *)v36 + 8);
        }
        v31 = v139;
        *v139 = (LARGE_INTEGER *)v36;
        v27 = (unsigned int *)v138;
        *v138 = *v138 & 0x7FFFFFEF | 0x10;
        v2 = (__int64)Irp;
        v3 = (__int64)Context;
        v7 = *(_QWORD *)v134;
        v37 = v131;
        v128 = v131;
        LODWORD(v23) = v127;
        v125 = v127;
        v166 = v122;
        v32 = v126;
LABEL_108:
        v38 = *v31;
        *(_OWORD *)&v38->LowPart = 0LL;
        *(_OWORD *)&v38[2].LowPart = 0LL;
        *(_OWORD *)&v38[4].LowPart = 0LL;
        *(_OWORD *)&v38[6].LowPart = 0LL;
        *(_OWORD *)&v38[8].LowPart = 0LL;
        v38[10].QuadPart = 0LL;
        if ( (*v27 & 0x10) != 0 )
          (*v31)->LowPart |= 1u;
        if ( v32 )
          (*v31)->LowPart |= 2u;
        KeInitializeEvent((PRKEVENT)&(*v31)[1], NotificationEvent, 0);
        v40 = v142;
        if ( *(_QWORD *)(v142 + 8496) )
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
          v42 = v139;
          (*v139)[10] = PerformanceCounter;
          v145 = 0;
          v43 = v126;
          if ( v126 || (_BYTE)v166 )
            v44 = 0;
          else
            v44 = 2;
          HIBYTE(v145) = v123 | v44 | (4 * (v17 | 4));
          (*v42)->LowPart |= v145;
          v40 = v142;
        }
        else
        {
          v43 = v126;
        }
        if ( v137 == 4 )
        {
          if ( (*(_DWORD *)(v4 + 4) & 2) != 0 || (*(_DWORD *)(v40 + 24) & 0x40000) == 0 )
          {
            v48 = *(_QWORD *)v129;
          }
          else
          {
            v45 = 3LL << *(_BYTE *)(v40 + 492);
            v46 = v45 + (*(_QWORD *)(v40 + 408) << *(_BYTE *)(v40 + 488));
            v47 = v45 + (*(_QWORD *)(v40 + 416) << *(_BYTE *)(v40 + 488));
            v48 = *(_QWORD *)v129;
            if ( *(_QWORD *)v129
              && *(_QWORD *)v129 != *(_QWORD *)(v40 + 424) * *(unsigned int *)(v40 + 364)
              && *(_QWORD *)v129 != v46
              && *(_QWORD *)v129 != v47 )
            {
              goto LABEL_129;
            }
            v49 = *(_DWORD *)(v40 + 360);
            if ( v49 <= *(_DWORD *)(v40 + 364) )
              v49 = *(_DWORD *)(v40 + 364);
            if ( (unsigned int)v23 > v49 )
            {
LABEL_129:
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226650LL, 1836347LL);
              LOBYTE(v47) = 1;
              NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073740646, v47, 0);
              if ( !NtfsStatusDebugFlags )
                return 3221226650LL;
              v19 = 1836348LL;
              goto LABEL_133;
            }
          }
          if ( (*(_DWORD *)(v37 + 4) & 0x100) == 0 )
          {
            v50 = *(_QWORD *)(v7 + 32);
            if ( v50 <= v48 )
            {
              v14 = -1073741807;
              NtfsCompleteReadRequest(v3, v2, 3221225489LL);
              if ( !NtfsStatusDebugFlags )
                return v14;
              v15 = 1836366LL;
              goto LABEL_20;
            }
            if ( v50 < v140 )
              LODWORD(v23) = v50 - v48;
          }
          if ( !v123 )
          {
            NtfsSetIoContextAsync(v3, v7, v23, v37, 0LL);
            v48 = *(_QWORD *)v129;
          }
          v14 = NtfsVolumeDasdIo(v3, v2, v7, v37, v48, v23);
          if ( (v14 & 0x80000000) == 0 )
            NtfsUpdateFileTimestampsForAccess(v143, v141, v128);
          if ( v136 && !v126 && (v14 & 0x80000000) == 0 )
            *(_QWORD *)(*(_QWORD *)(v148 + 48) + 104LL) = *(_QWORD *)(v2 + 56) + *(_QWORD *)v129;
          if ( !v123 )
            return v14;
LABEL_151:
          NtfsCompleteReadRequest(v3, v2, v14);
          return v14;
        }
        if ( v43 )
        {
          v51 = (_QWORD *)v142;
          v52 = (_QWORD *)(*(_QWORD *)(v142 + 808) + 640LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors));
          v53 = v141;
          v7 = *(_QWORD *)v134;
          v54 = v146;
          if ( (*(_DWORD *)(v141 + 4) & 0x100) != 0 )
          {
            if ( *(_QWORD *)v134 == *(_QWORD *)(v142 + 64) )
            {
              ++v52[52];
              v52[53] += v54;
            }
            else
            {
              ++v52[7];
              v52[8] += v54;
            }
            v2 = (__int64)Irp;
            v3 = (__int64)Context;
            LODWORD(v23) = v127;
            v55 = v122;
            v125 = v127;
            v166 = v122;
            if ( v7 == v51[6] )
            {
              ++v52[14];
              v52[15] += v54;
              v128 = v131;
            }
            else if ( v7 == v51[4] )
            {
              ++v52[28];
              v52[29] += v54;
              v128 = v131;
            }
            else if ( v7 == v51[9] )
            {
              ++v52[32];
              v52[33] += v54;
              v128 = v131;
            }
            else
            {
              if ( v7 == v51[26] )
              {
                ++v52[40];
                v52[41] += v54;
              }
              v128 = v131;
            }
          }
          else
          {
            v2 = (__int64)Irp;
            v3 = (__int64)Context;
            LODWORD(v23) = v127;
            v125 = v127;
            if ( *(_DWORD *)(*(_QWORD *)v134 + 240LL) == 128 )
            {
              ++v52[1];
              v52[2] += v54;
            }
            else
            {
              ++v52[48];
              v52[49] += v54;
            }
            v128 = v131;
            v55 = v122;
            v166 = v122;
          }
        }
        else
        {
          v55 = v166;
          v53 = v141;
        }
        if ( v43 || !v55 )
          *(_DWORD *)(v7 + 208) = 0;
        if ( v55 && *(_DWORD *)(v53 + 8) <= 3u )
        {
          if ( v3 != *(_QWORD *)(v3 + 136) )
          {
            v56 = v165;
            goto LABEL_178;
          }
          goto LABEL_540;
        }
        TopLevelIrp = IoGetTopLevelIrp();
        v159 = TopLevelIrp;
        if ( *((_BYTE *)TopLevelIrp + 1)
          && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL) + 4LL) & 0x200) == 0 )
        {
          *(_BYTE *)TopLevelIrp = 0;
        }
        if ( !v126 )
        {
          v133 = 0;
          v59 = *(_BYTE *)(v7 + 444) || (v165 & 0x100) != 0;
          v60 = !v55 || v59;
          v61 = v123 || !v136 && (_BYTE)v166 && IoGetIoPriorityHint((PIRP)v2) < IoPriorityNormal;
          if ( (!(unsigned int)Feature_Servicing_2101c_24815744__private_IsEnabled() || (*v138 & 0x100) == 0)
            && (!v60 || *(_QWORD *)(*(_QWORD *)(v7 + 272) + 24LL))
            && (!(_BYTE)v166 || !*(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) || *(_DWORD *)(v7 + 528))
            && (!*(_QWORD *)v144 || (*(_DWORD *)(*(_QWORD *)v144 + 24LL) & 0x1000) == 0)
            && ((!(_BYTE)v166 || !v59) && !v135 || *(_QWORD *)(v7 + 264)) )
          {
            v62 = NtfsAcquirePagingResourceShared(v3, v7, v61);
            v63 = v62;
            v133 = v62;
            if ( !v62
              || (!v60 || *(_QWORD *)(*(_QWORD *)(v7 + 272) + 24LL))
              && (!(_BYTE)v166 || !*(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) || *(_DWORD *)(v7 + 528))
              && (!*(_QWORD *)v144 || (*(_DWORD *)(*(_QWORD *)v144 + 24LL) & 0x1000) == 0)
              && ((!(_BYTE)v166 || !v59) && !v135 || *(_QWORD *)(v7 + 264)) )
            {
              v65 = v165;
              goto LABEL_228;
            }
            NtfsReleasePagingResourcePriv(v62, v7);
          }
          v64 = NtfsAcquirePagingResourceExclusive(v3, v7, v61);
          v65 = v165 | 2;
          v63 = v64;
          LOBYTE(v165) = v165 | 2;
          v133 = v64;
LABEL_228:
          if ( !v63 )
          {
LABEL_543:
            NtfsRaiseStatusInternal((_DWORD)Context, -1073741608, 0, 0, 1836627LL);
LABEL_544:
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226619LL, 1836644LL);
            NtfsRaiseStatusInternal((_DWORD)Context, -1073740677, 0, 0, 1836644LL);
            goto LABEL_547;
          }
          v56 = v65 | 1;
          LOBYTE(v165) = v56;
          if ( (unsigned __int8)*(_WORD *)(v7 + 444) && (*(_DWORD *)(v3 + 12) & 0x40) != 0 )
            goto LABEL_544;
          v66 = v166;
          if ( (_BYTE)v166
            && *(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL)
            && !*(_DWORD *)(v7 + 528)
            && !(unsigned __int8)*(_WORD *)(v7 + 444) )
          {
            Exception = NtfsCacheCoherencyFlush(v3, v166, v7, v129[0], v146, 0, *(_DWORD *)(v7 + 204) == 0);
            if ( Exception < 0 )
            {
LABEL_547:
              if ( NtfsStatusDebugFlags
                && (unsigned int)Exception < 0xFFFFFFED
                && Exception != -1073741802
                && (unsigned int)(Exception + 2147483643) > 1
                && Exception != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)Exception, 1836678LL);
              }
              NtfsRaiseStatusInternal((_DWORD)Context, Exception, 0, 0, 1836678LL);
LABEL_554:
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225768LL, 1836721LL);
              NtfsRaiseStatusInternal((_DWORD)Context, -1073741528, 0, 0, 1836721LL);
              goto LABEL_557;
            }
            v66 = v166;
          }
          if ( *(_QWORD *)v144 && (*(_DWORD *)(*(_QWORD *)v144 + 24LL) & 0x1000) != 0 )
            TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept(v3, v7, v66);
          v67 = v128;
          if ( v128 && (*(_DWORD *)(v128 + 4) & 0x8000) != 0 )
            goto LABEL_554;
          if ( (*v147 & 0x1000000) != 0 )
          {
LABEL_557:
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225480LL, 1836729LL);
            NtfsRaiseStatusInternal((_DWORD)Context, -1073741816, 0, 0, 1836729LL);
            goto LABEL_560;
          }
          if ( (_BYTE)v166 && (*(_BYTE *)(v7 + 444) || (v165 & 0x100) != 0) )
          {
            LOBYTE(v67) = 0;
            v166 = v67;
            v122 = 0;
            BYTE3((*v139)->QuadPart) |= 2u;
            if ( !*(_QWORD *)(v7 + 264) )
            {
              NtfsLockFsRtlHeader(v3, v7);
              NtfsCreateInternalAttributeStream(v3, v7, 0, 0, 0LL, 0LL);
              NtfsUnlockFsRtlHeader(v3, v7);
            }
            if ( v56 >= 0 && (v165 & 0x100) == 0 )
              v143 = *(_FILE_OBJECT **)(v7 + 264);
          }
LABEL_267:
          v53 = (unsigned int)*v147;
          if ( (v53 & 0x10000) != 0 )
            v70 = -1073741202;
          else
            v70 = (v53 & 0x1000000) != 0 ? 0xC0000008 : 0;
          Exception = v70;
          if ( (v53 & 0x40) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1836923LL);
            Exception = -1073741533;
          }
          else if ( v70 >= 0 )
          {
LABEL_178:
            if ( (*v149 & 0x20) == 0 )
            {
              if ( (v56 & 8) == 0 )
              {
                NtfsAcquireResourceShared(v53, v7, 1u);
                v56 |= 0xCu;
                LOBYTE(v165) = v56;
              }
              NtfsUpdateScbFromAttribute(v3, v7, 0LL);
              if ( (v56 & 4) != 0 )
              {
                if ( *(_WORD *)v7 == 1794 )
                  v57 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 104) + 64LL);
                else
                  v57 = *(struct _ERESOURCE **)(v7 + 8);
                ExReleaseResourceLite(v57);
                v56 &= 0xF3u;
                LOBYTE(v165) = v56;
              }
            }
            if ( *(_DWORD *)(v7 + 240) != 128 || (unsigned __int8)*(_WORD *)(v7 + 444) < 2u )
            {
              if ( v137 == 2 )
              {
                v71 = v126;
                if ( !v126 )
                {
                  if ( v56 >= 0 )
                  {
                    v73 = FsRtlCheckOplock((POPLOCK)(v7 + 88), (PIRP)v2, (PVOID)v3, NtfsOplockComplete, NtfsPrePostIrp);
                    Exception = v73;
                    if ( v73 )
                    {
                      v2 = 0LL;
                      Irp = 0LL;
                      v3 = 0LL;
                      Context = 0LL;
LABEL_490:
                      v80 = v166;
                      v79 = v128;
LABEL_491:
                      if ( !v2 )
                        goto LABEL_516;
                      if ( v73 >= 0 && v56 < 0 && (v56 & 0x20) == 0 )
                      {
                        TxfReadVersion(v3, v2, (_DWORD)v143, (_DWORD)v135, (__int64)v129, v130, v80);
                        v73 = *(_DWORD *)(v2 + 48);
                        Exception = v73;
                      }
                      v111 = v126;
                      v112 = v136;
                      if ( v126 || !v136 )
                      {
                        v72 = v148;
                      }
                      else
                      {
                        if ( (v73 & 0xC0000000) == 0xC0000000 )
                          v113 = 0LL;
                        else
                          v113 = *(_QWORD *)(v2 + 56);
                        v114 = v113 + *(_QWORD *)v129;
                        v72 = v148;
                        *(_QWORD *)(*(_QWORD *)(v148 + 48) + 104LL) = v114;
                        v111 = v126;
                        v112 = v136;
                      }
                      if ( v73 >= 0 && v112 && !v111 )
                        NtfsUpdateFileTimestampsForAccess(*(_QWORD *)(v72 + 48), *(_QWORD *)(v7 + 168), v79);
                      v115 = *(_QWORD *)(v3 + 136);
                      if ( v3 != v115 && *(_BYTE *)(v3 + 24) == 3 )
                        v115 = v3;
                      v116 = *(_DWORD *)(v115 + 16);
                      if ( v116 >= 0 )
                      {
                        if ( v73 >= 0 || !*(_DWORD *)(v115 + 20) )
                        {
                          if ( !*(_DWORD *)(v3 + 248) && !*(_DWORD *)(v3 + 252)
                            || (NtfsWriteUsnJournalChanges(v3),
                                NtfsCommitCurrentTransaction(v3),
                                v117 = *(_DWORD *)(v115 + 16),
                                v117 >= 0) )
                          {
LABEL_516:
                            if ( v56 < 0 )
                            {
                              v72 = v135[2];
                              _InterlockedDecrement((volatile signed __int32 *)(v72 + 44));
                              v7 = *(_QWORD *)v134;
                              v56 = v165;
                            }
                            if ( (v56 & 0x10) != 0 )
                              TxfDereferenceTxfVscb(v135);
                            if ( (v56 & 1) != 0 )
                              NtfsReleasePagingResourcePriv(v72, v7);
                            if ( (v56 & 8) != 0 )
                            {
                              if ( *(_WORD *)v7 == 1794 )
                                v118 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 104) + 64LL);
                              else
                                v118 = *(struct _ERESOURCE **)(v7 + 8);
                              ExReleaseResourceLite(v118);
                            }
                            v14 = Exception;
                            if ( NtfsStatusDebugFlags )
                            {
                              v119 = Exception < 0;
                              if ( !Exception )
                              {
LABEL_538:
                                LOBYTE(v39) = Irp != 0LL;
                                NtfsExtendedCompleteRequestInternal(
                                  (__int64)Context,
                                  (unsigned __int64)Irp,
                                  v14,
                                  v39,
                                  !v119);
                                return v14;
                              }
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
                            }
                            v119 = (v14 & 0x80000000) != 0;
                            goto LABEL_538;
                          }
LABEL_584:
                          result = NtfsRaiseStatusInternal(v3, v117, 0, 0, 0LL);
                          __debugbreak();
                          return result;
                        }
LABEL_583:
                        NtfsRaiseStatusInternal(v3, v73, 0, 0, 0LL);
                        goto LABEL_584;
                      }
LABEL_582:
                      NtfsRaiseStatusInternal(v3, v116, 0, 0, 0LL);
                      goto LABEL_583;
                    }
                    if ( !*(_BYTE *)(v7 + 5) )
                    {
                      v74 = v150;
                      if ( (*(_DWORD *)(*v150 + 4LL) & 0x4000005) == 1
                        && *(_WORD *)v7 == 1797
                        && FsRtlOplockIsFastIoPossible((POPLOCK)(v7 + 88)) )
                      {
                        if ( *(_DWORD *)(v7 + 436)
                          || (v75 = *(_QWORD *)(v7 + 552)) != 0 && *(_BYTE *)(v75 + 16)
                          || (*(_DWORD *)(*v74 + 4LL) & 0x2000000) != 0
                          || (*v147 & 0x4000000) != 0
                          || *(_QWORD *)v144
                          || *(_QWORD *)(*v74 + 40LL) )
                        {
                          v76 = 2;
                        }
                        else
                        {
                          v76 = 1;
                        }
                      }
                      else
                      {
                        v76 = 0;
                      }
                      *(_BYTE *)(v7 + 5) = v76;
                    }
                    v71 = v126;
                  }
                  if ( !v71 )
                  {
                    v77 = *(FILE_LOCK **)(v7 + 552);
                    if ( v77 )
                    {
                      if ( !FsRtlCheckLockForReadAccess(v77, (PIRP)v2) )
                      {
                        v73 = -1073741740;
                        if ( !NtfsStatusDebugFlags )
                        {
LABEL_307:
                          Exception = v73;
                          v2 = (__int64)Irp;
                          v3 = (__int64)Context;
                          v7 = *(_QWORD *)v134;
                          v79 = v131;
                          v80 = v122;
                          v56 = v165;
                          goto LABEL_491;
                        }
                        v78 = 1837024LL;
LABEL_306:
                        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v73, v78);
                        goto LABEL_307;
                      }
                    }
                  }
                }
              }
              if ( v56 < 0 || (v165 & 0x100) != 0 )
              {
                v81 = v138;
                if ( !v123 )
                {
                  v123 = 1;
                  *v138 |= 1u;
                  BYTE3((*v139)->QuadPart) |= 1u;
                }
              }
              else
              {
                v81 = v138;
              }
              if ( (*v147 & 0x10000000) != 0 )
              {
                *v81 |= 0x10000000u;
                NtfsLockUserBuffer(v3, v2, 1LL, (unsigned int)v23);
              }
              v72 = v151 + 144;
              v139 = (LARGE_INTEGER **)(v151 + 144);
              if ( v56 >= 0 )
              {
                v85 = 0;
                v132 = 0;
                v86 = (_QWORD *)v7;
                v150 = (_QWORD *)v7;
                v87 = *(_DWORD *)v72;
                v88 = v7 + 104;
                while ( 1 )
                {
                  v151 = v88;
                  if ( (v87 & 1) != 0 )
                  {
                    FsRtlAcquireHeaderMutex(v88, v72);
                    v85 = 1;
                    v132 = 1;
                    v72 = (__int64)v139;
                    v88 = v151;
                  }
                  else
                  {
                    _InterlockedOr(v120, 0);
                    v2 = (__int64)Irp;
                    v3 = (__int64)Context;
                    v7 = *(_QWORD *)v134;
                    v128 = v131;
                    v125 = v127;
                    v166 = v122;
                    v56 = v165;
                  }
                  v156 = v86[57];
                  v83 = v86[4];
                  v157 = v83;
                  v84 = v86[5];
                  v158 = v84;
                  if ( v85 )
                    break;
                  _InterlockedOr(v120, 0);
                  if ( v87 == *(_DWORD *)v72 )
                  {
                    v2 = (__int64)Irp;
                    v3 = (__int64)Context;
                    v7 = *(_QWORD *)v134;
                    v128 = v131;
                    v125 = v127;
                    v166 = v122;
                    v56 = v165;
                    v84 = v158;
                    v83 = v157;
                    goto LABEL_326;
                  }
                  v87 = 1;
                  v2 = (__int64)Irp;
                  v3 = (__int64)Context;
                  v7 = *(_QWORD *)v134;
                  v128 = v131;
                  v125 = v127;
                  v166 = v122;
                  v56 = v165;
                  v86 = v150;
                }
                FsRtlReleaseHeaderMutex(v88, v72);
LABEL_326:
                v152 = v83;
                v153 = v84;
              }
              else
              {
                FsRtlAcquireHeaderMutex(v7 + 104, v151 + 144);
                v82 = v135[33];
                v83 = *(_QWORD *)(v82 + 8);
                v152 = v83;
                v84 = *(_QWORD *)(v82 + 16);
                v153 = v84;
                FsRtlReleaseHeaderMutex(v7 + 104, v139);
              }
              v89 = v126;
              if ( v126 )
              {
                if ( *(_DWORD *)(v7 + 240) == 128
                  && *(_BYTE *)(v7 + 444)
                  && (*(_DWORD *)(v7 + 184) & 8) == 0
                  && v56 >= 0 )
                {
                  v83 = -*(_DWORD *)(v7 + 436) & (unsigned __int64)(*(_DWORD *)(v7 + 436) - 1 + v83);
                  v152 = v83;
                }
                if ( (*(_DWORD *)(v7 + 496) & 1) != 0 )
                {
                  *(_QWORD *)v129 += *(_QWORD *)(v142 + 1952);
                  v140 = *(_QWORD *)v129 + v130;
                }
                if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 2LL )
                  *(_DWORD *)(v3 + 8) |= 0x800u;
              }
              if ( *(__int64 *)v129 >= v83 )
              {
                v73 = -1073741807;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_307;
                v78 = 1837171LL;
                goto LABEL_306;
              }
              if ( v140 <= v83 )
              {
                v91 = v125;
              }
              else
              {
                v90 = *(_QWORD *)(v7 + 512);
                if ( v90 && (*(_DWORD *)(v90 + 24) & 0x40) != 0 && v89 )
                {
                  LOBYTE(PostIrpRoutine) = 0;
                  NtfsFillIrpBuffer(
                    v3,
                    v2,
                    (unsigned int)(v140 - v83),
                    (unsigned int)(v83 - v129[0]),
                    (_DWORD)PostIrpRoutine);
                }
                v91 = v83 - v129[0];
                v125 = v83 - v129[0];
                v127 = v83 - v129[0];
                v140 = *(_QWORD *)v129 + (unsigned int)(v83 - v129[0]);
                v130 = v83 - v129[0];
              }
              v72 = *(unsigned int *)(v7 + 184);
              if ( (v72 & 8) != 0 || (*(_DWORD *)(v7 + 496) & 0x4000) != 0 )
              {
                if ( !(_BYTE)v166 )
                  goto LABEL_487;
                if ( (v56 & 8) == 0 )
                {
                  v92 = v7;
                  if ( *(_WORD *)v7 != 1794 )
                    v92 = *(_QWORD *)(v7 + 168);
                  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v92 + 104) + 64LL), 1u);
                  v56 |= 0xCu;
                  LOBYTE(v165) = v56;
                  v72 = *(unsigned int *)(v155 + 184);
                }
                if ( (v72 & 8) != 0 )
                {
                  if ( v56 >= 0 || *(_QWORD *)(v7 + 32) >= v83 )
                  {
                    *(_QWORD *)(*(_QWORD *)(v3 + 200) + 80LL) = 15LL;
                    v93 = v91;
                    if ( v91 >= (__int64)(*(_QWORD *)(v7 + 32) - *(_QWORD *)v129) )
                      v93 = *(_DWORD *)(v7 + 32) - v129[0];
                    LODWORD(PostIrpRoutine) = v93;
                    NtfsNonCachedResidentRead(v3, v2, v7, v129[0], (size_t)PostIrpRoutine);
                  }
                  v73 = 0;
                  Exception = 0;
                  goto LABEL_490;
                }
                if ( (v56 & 4) != 0 )
                {
                  if ( *(_WORD *)v7 == 1794 )
                    v94 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 104) + 64LL);
                  else
                    v94 = *(struct _ERESOURCE **)(v7 + 8);
                  ExReleaseResourceLite(v94);
                  v56 &= 0xF3u;
                  LOBYTE(v165) = v56;
                }
              }
              if ( (_BYTE)v166 )
              {
                if ( v56 < 0
                  || (*(_BYTE *)(v7 + 4) & 0x20) == 0
                  || *(_BYTE *)(v7 + 444) == (unsigned __int8)v56 >> 7
                  || NtfsReserveClusters(v3, v7, *(__int64 *)v129, v91, (unsigned __int8)v56 >> 7) )
                {
                  if ( *(_QWORD *)(v7 + 488)
                    && *(int *)(v7 + 184) >= 0
                    && !v123
                    && qword_1C00963D0
                    && *(_DWORD *)(v7 + 240) == 128 )
                  {
                    v123 = 1;
                    *(_DWORD *)(v3 + 8) |= 1u;
                    *(_BYTE *)(*(_QWORD *)(v3 + 200) + 3LL) |= 1u;
                  }
                  if ( v56 >= 0
                    && (*(_DWORD *)(v7 + 496) & 0x40000) == 0
                    && *(_BYTE *)(v7 + 444)
                    && *(_DWORD *)(v7 + 240) == 128 )
                  {
                    if ( (v56 & 8) == 0 )
                    {
                      NtfsAcquireResourceShared(v72, v7, 1u);
                      v56 |= 0xCu;
                      LOBYTE(v165) = v56;
                    }
                    v95 = *(_QWORD *)(v7 + 448);
                    if ( v140 > v95 )
                    {
                      if ( v95 <= *(__int64 *)v129 )
                      {
LABEL_385:
                        *(_QWORD *)(*(_QWORD *)(v3 + 200) + 80LL) = 1LL;
                        LOBYTE(PostIrpRoutine) = 0;
                        NtfsFillIrpBuffer(v3, v2, v91, 0LL, (_DWORD)PostIrpRoutine);
                        *(_QWORD *)(v2 + 56) = v91;
                        v73 = 0;
                        Exception = 0;
                        goto LABEL_490;
                      }
                      v91 = v95 - v129[0];
                      v125 = v95 - v129[0];
                      v127 = v95 - v129[0];
                      if ( !v123 )
                      {
                        v123 = 1;
                        *(_DWORD *)(v3 + 8) |= 1u;
                      }
                    }
                    if ( (v56 & 4) != 0 )
                    {
                      if ( *(_WORD *)v7 == 1794 )
                        v96 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 104) + 64LL);
                      else
                        v96 = *(struct _ERESOURCE **)(v7 + 8);
                      ExReleaseResourceLite(v96);
                      v56 &= 0xF3u;
                      LOBYTE(v165) = v56;
                    }
                  }
                  if ( v140 <= v84 )
                  {
LABEL_424:
                    v100 = (unsigned __int8)v56 >> 7;
                    if ( v56 >= 0 )
                    {
                      LODWORD(v72) = *(_DWORD *)(*(_QWORD *)(v3 + 96) + 364LL);
                      v102 = v125;
                    }
                    else
                    {
                      v101 = *(_QWORD *)(v7 + 40);
                      if ( *(__int64 *)v129 < v101 )
                      {
                        v102 = v125;
                        if ( *(_QWORD *)v129 + v125 <= v101 )
                          v91 = v125;
                        else
                          v91 = v101 - v129[0];
                      }
                      else
                      {
                        v91 = 0;
                        v102 = v125;
                      }
                      v72 = *(unsigned int *)(*(_QWORD *)(v3 + 96) + 364LL);
                      if ( (((_DWORD)v72 - 1) & v129[0]) != 0 )
                      {
LABEL_434:
                        if ( v91 )
                        {
                          if ( (*(_DWORD *)(v142 + 8244) & 1) != 0
                            && (*(_DWORD *)(v7 + 184) & 0x20000) == 0
                            && IoGetIoPriorityHint((PIRP)v2) > IoPriorityLow )
                          {
                            if ( (v104 = *(_DWORD *)(v7 + 240), v104 == 128) && !*(_WORD *)(v7 + 248) || v104 == 160 )
                            {
                              v72 = v141;
                              if ( ((*(_DWORD *)(v141 + 8) - 2) & 0xFFFFFFFB) != 0 )
                                NtfsHeatLogIo(v2, v141);
                            }
                          }
                          if ( !v123 )
                          {
                            if ( v126 )
                            {
                              if ( (v56 & 1) != 0 )
                              {
                                PostIrpRoutine = *(POPLOCK_FS_PREPOST_IRP *)(v7 + 16);
                              }
                              else if ( (v56 & 8) != 0 )
                              {
                                PostIrpRoutine = *(POPLOCK_FS_PREPOST_IRP *)(v7 + 8);
                              }
                              else
                              {
                                PostIrpRoutine = 0LL;
                              }
                              NtfsSetIoContextAsync(v3, v7, v130, v128, (__int64)PostIrpRoutine);
                            }
                            else
                            {
                              *(_QWORD *)(*(_QWORD *)(v3 + 200) + 40LL) = *(_QWORD *)(v7 + 16);
                              CurrentThread = KeGetCurrentThread();
                              *(_QWORD *)(*(_QWORD *)(v3 + 200) + 48LL) = CurrentThread;
                              *(_DWORD *)(*(_QWORD *)(v3 + 200) + 56LL) = v130;
                              *(_QWORD *)(*(_QWORD *)(v3 + 200) + 64LL) = 0LL;
                              v7 = *(_QWORD *)v134;
                              v72 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v134 + 168LL) + 104LL);
                              *(_QWORD *)(*(_QWORD *)(v3 + 200) + 72LL) = v72;
                              **(_DWORD **)(v3 + 200) |= 4u;
                              if ( (*(_DWORD *)(v7 + 496) & 0x400000) != 0 )
                                **(_DWORD **)(v3 + 200) |= 0x20u;
                              v128 = v131;
                              if ( v131 )
                              {
                                v105 = *(_DWORD *)(v131 + 4);
                                v72 = v154;
                                if ( (v105 & 0x10) == 0 )
                                {
                                  **(_DWORD **)(v3 + 200) |= 0x200u;
                                  v105 = *(_DWORD *)(v72 + 4);
                                }
                                if ( (v105 & 0x20) == 0 )
                                {
                                  **(_DWORD **)(v3 + 200) |= 0x400u;
                                  v105 = *(_DWORD *)(v72 + 4);
                                }
                                if ( (v105 & 0x40) == 0 )
                                  **(_DWORD **)(v3 + 200) |= 0x800u;
                              }
                              v2 = (__int64)Irp;
                              v3 = (__int64)Context;
                              v102 = v127;
                              v166 = v122;
                              v56 = v165;
                            }
                          }
                          if ( (v165 & 0x200) == 0 || *(_BYTE *)(v7 + 444) )
                          {
                            v107 = v102;
                            if ( !*(_BYTE *)(v7 + 444) )
                              v107 = v91;
                            v106 = NtfsNonCachedIo(v3, v107, 0);
                          }
                          else
                          {
                            if ( (*(_DWORD *)(v3 + 12) & 0x40) != 0 )
                            {
                              v73 = -1073741811;
                              if ( !NtfsStatusDebugFlags )
                                goto LABEL_307;
                              v78 = 1837809LL;
                              goto LABEL_306;
                            }
                            if ( !v100 || v91 > v130 )
                              v91 = v102;
                            v106 = NtfsNonCachedNonAlignedIo(v3, v91);
                          }
                          Exception = v106;
                          if ( v106 == 259 )
                          {
                            v56 &= 0xF6u;
                            LOBYTE(v165) = v56;
                            *(_QWORD *)(v3 + 200) = 0LL;
                            Irp = 0LL;
                            goto LABEL_516;
                          }
                          if ( v106 >= 0 )
                            *(_BYTE *)(*(_QWORD *)(v3 + 200) + 3LL) |= 1u;
                        }
                        v73 = *(_DWORD *)(v2 + 48);
                        Exception = v73;
                        if ( v73 < 0 )
                        {
                          *(_DWORD *)(v3 + 16) = v73;
                          v108 = Exception;
                          if ( NtfsStatusDebugFlags
                            && (unsigned int)Exception < 0xFFFFFFED
                            && Exception != -1073741802
                            && (unsigned int)(Exception + 2147483643) > 1
                            && Exception != -1073741608 )
                          {
                            NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)Exception, 1837947LL);
                          }
                          v109 = FsRtlNormalizeNtstatus(v108, -1073741591);
                          ExRaiseStatus(v109);
                        }
                        v110 = v130;
                        *(_QWORD *)(v2 + 56) = v130;
                        if ( v110 > v102 )
                        {
                          LOBYTE(PostIrpRoutine) = 0;
                          NtfsFillIrpBuffer(v3, v2, v110 - v102, v102, (_DWORD)PostIrpRoutine);
                        }
                        goto LABEL_490;
                      }
                    }
                    v103 = v72 + v91 - 1;
                    v72 = (unsigned int)-(int)v72;
                    v91 = v72 & v103;
                    goto LABEL_434;
                  }
                  if ( v56 >= 0 && *(_BYTE *)(v7 + 444) )
                  {
                    if ( (v56 & 8) == 0 )
                    {
                      NtfsAcquireResourceShared(v72, v7, 1u);
                      v56 |= 0xCu;
                      LOBYTE(v165) = v56;
                    }
                    if ( v84 < *(_QWORD *)(v7 + 448) )
                      v84 = *(_QWORD *)(v7 + 448);
                    v153 = v84;
                  }
                  if ( v140 <= v84 )
                  {
LABEL_413:
                    if ( (v56 & 4) != 0 )
                    {
                      if ( *(_WORD *)v7 == 1794 )
                        v99 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 104) + 64LL);
                      else
                        v99 = *(struct _ERESOURCE **)(v7 + 8);
                      ExReleaseResourceLite(v99);
                      v56 &= 0xF3u;
                      LOBYTE(v165) = v56;
                    }
                    goto LABEL_424;
                  }
                  if ( *(__int64 *)v129 >= v84 )
                  {
                    if ( v56 < 0
                      || !v126
                      || (*(_BYTE *)(v7 + 4) & 0x20) == 0
                      || (*(_WORD *)(v7 + 444) & 0x80FF) != 0x8000
                      || NtfsReserveClusters(v3, v7, *(__int64 *)v129, v91, 0) )
                    {
                      goto LABEL_385;
                    }
LABEL_579:
                    NtfsAllocateDiskFullContext(v3, v91);
                    v73 = (int)Context;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225599LL, 1837593LL);
                    NtfsRaiseStatusInternal((_DWORD)Context, -1073741697, 0, 0, 1837593LL);
                    goto LABEL_582;
                  }
                  v97 = v84 - v129[0];
                  if ( v91 >= v97 )
                    v91 = v97;
                  v125 = v91;
                  v127 = v91;
                  if ( !v123 )
                  {
                    v123 = 1;
                    *(_DWORD *)(v3 + 8) |= 1u;
                  }
                  if ( v56 < 0 || !v126 || (*(_BYTE *)(v7 + 4) & 0x20) == 0 || (*(_WORD *)(v7 + 444) & 0x80FF) != 0x8000 )
                    goto LABEL_413;
                  v98 = v130 - v125;
                  if ( NtfsReserveClusters(v3, v7, *(_QWORD *)v129 + v125, v130 - v125, 0) )
                  {
                    v91 = v125;
                    goto LABEL_413;
                  }
LABEL_576:
                  NtfsAllocateDiskFullContext(v3, v98);
                  v91 = (unsigned int)Context;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225599LL, 1837568LL);
                  NtfsRaiseStatusInternal((_DWORD)Context, -1073741697, 0, 0, 1837568LL);
                  goto LABEL_579;
                }
LABEL_573:
                NtfsAllocateDiskFullContext(v3, v91);
                v98 = (unsigned int)Context;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225599LL, 1837320LL);
                NtfsRaiseStatusInternal((_DWORD)Context, -1073741697, 0, 0, 1837320LL);
                goto LABEL_576;
              }
LABEL_487:
              v73 = NtfsCachedRead(v3, v143, v2, v7, *(LARGE_INTEGER *)v129, v91, &v165, (__int64)v135);
              Exception = v73;
              if ( v73 == 259 )
              {
                v2 = 0LL;
                Irp = 0LL;
                v3 = 0LL;
                Context = 0LL;
              }
              v56 = v165;
              goto LABEL_490;
            }
LABEL_570:
            v91 = (unsigned int)Context;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225659LL, 1836975LL);
            NtfsRaiseStatusInternal((_DWORD)Context, -1073741637, 0, 0, 1836975LL);
            goto LABEL_573;
          }
LABEL_563:
          if ( NtfsStatusDebugFlags
            && (unsigned int)Exception < 0xFFFFFFED
            && Exception != -1073741802
            && (unsigned int)(Exception + 2147483643) > 1
            && Exception != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)Exception, 1836931LL);
          }
          NtfsRaiseStatusInternal((_DWORD)Context, Exception, 0, 0, 1836931LL);
          goto LABEL_570;
        }
        if ( *(_QWORD *)(v7 + 16) && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(v7 + 168) + 112LL)) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(v7 + 168) + 4LL) & 0x100) != 0 )
          {
            if ( !NtfsAcquireResourceShared(v68, v7, 1u) )
            {
LABEL_562:
              NtfsRaiseStatusInternal((_DWORD)Context, -1073741608, 0, 0, 1836881LL);
              goto LABEL_563;
            }
            v56 = v165 | 8;
            LOBYTE(v165) = v165 | 8;
            goto LABEL_267;
          }
          if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 7LL )
          {
            if ( !NtfsAcquirePagingResourceSharedStarveExclusive(v3, v7, 1u) )
            {
LABEL_560:
              NtfsRaiseStatusInternal((_DWORD)Context, -1073741608, 0, 0, 1836859LL);
              goto LABEL_561;
            }
            goto LABEL_260;
          }
          if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 104LL) + 64LL)) )
          {
            LOBYTE(v69) = 1;
            if ( !(unsigned __int8)NtfsAcquirePagingResourceShared(v3, v7, v69) )
            {
LABEL_561:
              NtfsRaiseStatusInternal((_DWORD)Context, -1073741608, 0, 0, 1836872LL);
              goto LABEL_562;
            }
LABEL_260:
            v56 = v165 | 1;
            LOBYTE(v165) = v165 | 1;
            goto LABEL_267;
          }
        }
        v56 = v165;
        goto LABEL_267;
      }
      *v31 = (LARGE_INTEGER *)v161;
      *v27 = *v27 & 0x7FFFFFEF | 0x80000000;
    }
    v37 = v128;
    goto LABEL_108;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226659LL, 1836033LL);
  LOBYTE(v9) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073740637, v9, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226659LL, 1836034LL);
  return 3221226659LL;
}
