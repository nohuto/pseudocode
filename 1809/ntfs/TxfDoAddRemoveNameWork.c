/*
 * XREFs of TxfDoAddRemoveNameWork @ 0x1C0234478
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C02323AC (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfRedoUndoFileRename @ 0x1C023E3EC (TxfRedoUndoFileRename.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000F5BC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsAcquireResourceExclusive @ 0x1C00191B0 (NtfsAcquireResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFindMatchingLcbPair @ 0x1C0025D4C (NtfsFindMatchingLcbPair.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     TxfPrimaryLinkConflict @ 0x1C00587A8 (TxfPrimaryLinkConflict.c)
 *     TxfShortNameConflict @ 0x1C00588C0 (TxfShortNameConflict.c)
 *     NtfsRemoveHashEntry @ 0x1C00AE714 (NtfsRemoveHashEntry.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsRemoveLink @ 0x1C00EE9B0 (NtfsRemoveLink.c)
 *     NtfsRemovePrefix @ 0x1C00F7F60 (NtfsRemovePrefix.c)
 *     NtfsAddStructToRollbackList @ 0x1C00F9170 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateLcb @ 0x1C00FA170 (NtfsCreateLcb.c)
 *     NtfsAddLink @ 0x1C0117F6C (NtfsAddLink.c)
 *     TxfLookupIsoName @ 0x1C013EC38 (TxfLookupIsoName.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C014D3CC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0158BB4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C016F154 (TxfConvertTxfFileIdToMungedName.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfInsertReparseIsoEntry @ 0x1C022D7A4 (TxfInsertReparseIsoEntry.c)
 *     TxfReportDirNotifyOnAbort @ 0x1C022D9E8 (TxfReportDirNotifyOnAbort.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C02376B0 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C0238F54 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C02409B8 (TxfResolvePrimaryLinkConflict.c)
 *     TxfResolveShortNameConflict @ 0x1C0240B14 (TxfResolveShortNameConflict.c)
 */

void __fastcall TxfDoAddRemoveNameWork(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        __int16 *a5,
        int a6,
        __int64 *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        void *a11)
{
  __int64 v13; // r13
  __int64 v14; // rbx
  __int64 v15; // r12
  __int64 v16; // r15
  _QWORD *v17; // rsi
  int *v18; // r14
  char v19; // al
  __int64 v20; // rcx
  __int64 v21; // r9
  unsigned __int8 *v22; // r13
  __int64 v23; // rdx
  __int16 *v24; // r13
  char v25; // r14
  char v26; // cl
  bool v27; // zf
  unsigned __int16 v28; // ax
  void *v29; // rcx
  __int16 v30; // r13
  unsigned __int16 v31; // r13
  void *v32; // rcx
  _BYTE *PoolWithTag; // r14
  void *v34; // rcx
  __int64 v35; // r13
  _BYTE *v36; // rax
  _BYTE *v37; // rax
  __int64 v38; // r14
  _SLIST_ENTRY *v39; // r8
  PSLIST_ENTRY v40; // rax
  __int64 v41; // r8
  __int64 v42; // r9
  int v43; // eax
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 *v46; // r12
  __int64 v47; // rdx
  int v48; // eax
  __int64 v49; // r8
  __int64 v50; // r9
  int v51; // eax
  __int64 v52; // r8
  __int64 v53; // r9
  __int64 v54; // rdx
  int v55; // eax
  __int64 v56; // r13
  char v57; // al
  volatile signed __int32 *v58; // r14
  volatile signed __int32 *v59; // r15
  volatile signed __int32 *v60; // rax
  __int64 v61; // rsi
  __int64 v62; // r14
  __int64 v63; // rax
  __int64 v64; // rcx
  __int64 v65; // rcx
  int v66; // eax
  __int64 v67; // r13
  __int16 *v68; // rax
  __int64 v69; // rdx
  __int16 *v70; // rax
  __int64 v71; // rax
  __int64 v72; // r15
  __int16 *v73; // rax
  __int64 v74; // r14
  __int16 v75; // dx
  __int64 v76; // r13
  __int64 v77; // rcx
  __int64 v78; // r9
  int v79; // r8d
  __int64 v80; // rcx
  struct _ERESOURCE *v81; // rcx
  __int16 *v82; // rax
  _QWORD *v83; // rdi
  __int64 v84; // rcx
  _QWORD *v85; // rdx
  PVOID v86; // rcx
  __int64 v87; // [rsp+20h] [rbp-2F8h]
  __int64 v88; // [rsp+20h] [rbp-2F8h]
  __int64 v89; // [rsp+20h] [rbp-2F8h]
  __int64 v90; // [rsp+20h] [rbp-2F8h]
  size_t v91; // [rsp+38h] [rbp-2E0h]
  char v92; // [rsp+70h] [rbp-2A8h]
  char v93; // [rsp+71h] [rbp-2A7h]
  bool v94; // [rsp+74h] [rbp-2A4h]
  unsigned __int16 v95; // [rsp+76h] [rbp-2A2h] BYREF
  __int16 *v96; // [rsp+78h] [rbp-2A0h] BYREF
  _WORD *v97; // [rsp+80h] [rbp-298h] BYREF
  _BYTE *v98; // [rsp+88h] [rbp-290h]
  int v99; // [rsp+94h] [rbp-284h]
  __int64 v100; // [rsp+98h] [rbp-280h]
  __int64 v101; // [rsp+A0h] [rbp-278h]
  __int64 v102; // [rsp+A8h] [rbp-270h]
  __int64 v103; // [rsp+B0h] [rbp-268h]
  __int64 v104; // [rsp+B8h] [rbp-260h]
  __int64 v105; // [rsp+C0h] [rbp-258h]
  volatile signed __int32 *MatchingLcbPair; // [rsp+C8h] [rbp-250h]
  PVOID v107; // [rsp+D0h] [rbp-248h]
  __int64 v108; // [rsp+D8h] [rbp-240h] BYREF
  _BYTE *v109; // [rsp+E0h] [rbp-238h]
  __int64 v110; // [rsp+E8h] [rbp-230h]
  __int64 *v111; // [rsp+F0h] [rbp-228h]
  _QWORD *Lcb; // [rsp+F8h] [rbp-220h]
  void *v113; // [rsp+100h] [rbp-218h]
  __int64 v114; // [rsp+108h] [rbp-210h] BYREF
  PVOID P; // [rsp+110h] [rbp-208h]
  int v116; // [rsp+118h] [rbp-200h]
  _BYTE *v117; // [rsp+120h] [rbp-1F8h]
  __int64 v118; // [rsp+128h] [rbp-1F0h]
  __int128 v119; // [rsp+130h] [rbp-1E8h] BYREF
  int v120; // [rsp+140h] [rbp-1D8h] BYREF
  PVOID v121; // [rsp+148h] [rbp-1D0h]
  void *Src; // [rsp+150h] [rbp-1C8h]
  __int128 v123; // [rsp+158h] [rbp-1C0h]
  __int64 v124; // [rsp+168h] [rbp-1B0h]
  _QWORD *v125; // [rsp+170h] [rbp-1A8h]
  size_t Size; // [rsp+178h] [rbp-1A0h]
  unsigned __int8 *v127; // [rsp+180h] [rbp-198h]
  __int64 v128[12]; // [rsp+190h] [rbp-188h] BYREF
  __int128 v129; // [rsp+1F0h] [rbp-128h] BYREF
  __int128 v130; // [rsp+200h] [rbp-118h]
  _QWORD v131[8]; // [rsp+260h] [rbp-B8h] BYREF
  unsigned __int8 v132; // [rsp+2A0h] [rbp-78h]
  char v133; // [rsp+2A1h] [rbp-77h]
  _BYTE v134[46]; // [rsp+2A2h] [rbp-76h] BYREF

  v97 = a4;
  v102 = a3;
  v101 = a2;
  v96 = a5;
  v111 = a7;
  v124 = a8;
  v105 = a9;
  v113 = a11;
  v13 = *(_QWORD *)(a10 + 24);
  v118 = v13;
  v14 = *(_QWORD *)(v13 + 168);
  if ( a8 )
  {
    v15 = *(_QWORD *)(a8 + 24);
    v110 = v15;
  }
  else
  {
    v15 = 0LL;
    v110 = 0LL;
  }
  if ( a9 )
  {
    v16 = *(_QWORD *)(a9 + 24);
    v104 = v16;
  }
  else
  {
    v16 = 0LL;
    v104 = 0LL;
  }
  v100 = *(_QWORD *)(a2 + 208);
  LODWORD(v108) = 0;
  v109 = 0LL;
  LOWORD(v116) = 0;
  v117 = 0LL;
  v125 = *(_QWORD **)(*(_QWORD *)(a10 + 32) + 72LL);
  v17 = v125;
  v103 = 0LL;
  v120 = 0;
  v121 = 0LL;
  Lcb = 0LL;
  v92 = 0;
  v99 = 0;
  v107 = 0LL;
  v94 = 0;
  P = 0LL;
  v114 = 0LL;
  memset(v128, 0, 0x58uLL);
  MatchingLcbPair = (volatile signed __int32 *)NtfsFindMatchingLcbPair(v125);
  if ( *(_DWORD *)(v14 + 276) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 2149122097LL, 3236038LL);
    NtfsRaiseStatusInternal(a1, -2145845199, v14 + 8, v14, 3236038LL);
  }
  if ( !*(_QWORD *)(v14 + 320) )
    TxfRebuildTxfStructuresForRecovery(a1, v13, a2, 0LL);
  v18 = (int *)(v14 + 8);
  v19 = NtfsLookupInFileRecord(a1, v14, (_DWORD *)(v14 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v128);
  while ( v19 )
  {
    v22 = (unsigned __int8 *)(v128[0] + *(unsigned __int16 *)(v128[0] + 20));
    v127 = v22;
    if ( *(_DWORD *)v22 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v100 + 80) + 168LL) + 8LL) )
    {
      if ( v99 || *(_WORD *)(v14 + 188) != 1 || *(_WORD *)(v14 + 190) != 1 || v92 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3236095, v21, v18, v14, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13D003160FFLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3236095LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v18, v14, 3236095LL);
      }
      v92 = 1;
    }
    if ( v16 )
    {
      if ( (v96[32] & 1) != 0 && (v22[65] & 1) != 0 )
      {
        v94 = TxfPrimaryLinkConflict((__int64)v96, v102, (__int64)v96, v22);
        if ( v94 )
        {
          P = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * v22[64] + 66, 0x4B667854u);
          memmove(P, v22, 2LL * v22[64] + 66);
        }
      }
    }
    ++v99;
    if ( v128[5] )
    {
      LODWORD(v91) = 0;
      v19 = NtfsLookupExternalAttribute(a1, v14, 0x30u, 0LL, 0LL, 0, 0LL, v91, (__int64)v128);
    }
    else
    {
      v19 = NtfsLookupInFileRecord(a1, v14, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v128);
    }
    if ( v92 && v19 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3236152, v21, v18, v14, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13E00316138LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3236152LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v18, v14, 3236152LL);
    }
  }
  NtfsCleanupAttributeContext(v20, v128);
  memset(v128, 0, 0x58uLL);
  v24 = v96;
  if ( v16 && v96[2] && TxfShortNameConflict(a1, v102, (__int64)v96, v16, &v114) )
    TxfResolveShortNameConflict(a1);
  if ( v94 )
    TxfResolvePrimaryLinkConflict(a1, (__int64)P);
  if ( !v92 && (*(_DWORD *)(*(_QWORD *)(v14 + 320) + 4LL) & 0x200000) != 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3236240, 0LL, v18, v14, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13F00316190LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3236240LL);
    NtfsRaiseStatusInternal(a1, -1073741566, (int)v18, v14, 3236240LL);
  }
  if ( v15 && *(_WORD *)(v14 + 188) == 1 )
  {
    v25 = 1;
    v93 = 1;
  }
  else
  {
    v25 = 0;
    v93 = 0;
  }
  if ( v113 )
  {
    v26 = v25;
    if ( !v15 )
      v26 = v92;
    *(_BYTE *)v113 = v26;
  }
  if ( !v92 )
  {
    if ( !v25 )
      goto LABEL_49;
    if ( v16 )
    {
LABEL_50:
      v27 = 2 * *v24 == 0;
      v28 = 2 * *v24;
      v95 = v28;
      WORD1(v119) = v28;
      LOWORD(v119) = v28;
      if ( v27 )
        v29 = 0LL;
      else
        v29 = (void *)(v102 + (unsigned __int16)v24[1]);
      v113 = v29;
      *((_QWORD *)&v119 + 1) = v29;
      v30 = v24[2];
      v27 = 2 * v30 == 0;
      v31 = 2 * v30;
      WORD1(v123) = v31;
      LOWORD(v123) = v31;
      if ( v27 )
        v32 = 0LL;
      else
        v32 = (void *)(v102 + (unsigned __int16)v96[3]);
      Src = v32;
      *((_QWORD *)&v123 + 1) = v32;
      Size = v28;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v28 + 68LL + v31, 0x4B667854u);
      v107 = PoolWithTag;
      *(_QWORD *)PoolWithTag = *(_QWORD *)(*(_QWORD *)(v16 + 168) + 8LL);
      v34 = PoolWithTag + 66;
      if ( v31 )
      {
        memmove(v34, Src, v31);
        PoolWithTag[64] = v31 >> 1;
        PoolWithTag[65] = 2;
      }
      else
      {
        memmove(v34, v113, Size);
        PoolWithTag[64] = v95 >> 1;
        PoolWithTag[65] = *((_BYTE *)v96 + 64);
      }
      v129 = v123;
      v130 = v119;
      goto LABEL_62;
    }
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v100 + 80), 0);
  v132 = TxfConvertTxfFileIdToMungedName((__int64 *)(v14 + 304), (__int64)v134);
  v131[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 312) + 80LL) + 168LL) + 8LL);
  v133 = 0;
LABEL_49:
  if ( v16 )
    goto LABEL_50;
  if ( v25 )
  {
    LODWORD(v129) = 0;
    *((_QWORD *)&v129 + 1) = 0LL;
    LOWORD(v130) = 2 * v132;
    WORD1(v130) = v130;
    *((_QWORD *)&v130 + 1) = v134;
    v119 = v130;
    v123 = (unsigned __int64)v129;
    v107 = v131;
    v16 = *(_QWORD *)(*(_QWORD *)(v14 + 312) + 80LL);
    v104 = v16;
  }
LABEL_62:
  v35 = v16;
  if ( v15 )
  {
    WORD1(v108) = 2 * *v97;
    LOWORD(v108) = WORD1(v108);
    v23 = v102;
    if ( WORD1(v108) )
      v36 = (_BYTE *)(v102 + (unsigned __int16)v97[1]);
    else
      v36 = 0LL;
    v109 = v36;
    HIWORD(v116) = 2 * v97[2];
    LOWORD(v116) = HIWORD(v116);
    if ( HIWORD(v116) )
      v37 = (_BYTE *)(v102 + (unsigned __int16)v97[3]);
    else
      v37 = 0LL;
    v117 = v37;
  }
  else if ( v92 )
  {
    v15 = *(_QWORD *)(v100 + 80);
    v110 = v15;
    LOWORD(v108) = 2 * v132;
    WORD1(v108) = v108;
    v109 = v134;
    v116 = 0;
    v117 = 0LL;
  }
  v38 = v15;
  if ( v15 )
  {
    if ( (*((_DWORD *)v17 + 1) & 1) != 0 )
    {
      ++*(_WORD *)(v14 + 188);
      v39 = *(_SLIST_ENTRY **)(v14 + 320);
      if ( v39 )
      {
        v40 = NtfsAddStructToRollbackList(a1, 1828, v39, 1);
        ++*((_DWORD *)&v40[2].Next + 2);
        HIDWORD(v40->Next) |= 4u;
        ++*(_DWORD *)(*(_QWORD *)(v14 + 320) + 20LL);
      }
      if ( (*((_DWORD *)v17 + 1) & 1) != 0 )
        _InterlockedAnd((volatile signed __int32 *)v17 + 1, 0xFFFFFFFE);
      v16 = v104;
      v15 = v110;
    }
    if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0
      && (*(_DWORD *)(v101 + 16) & 8) == 0
      && *(_QWORD *)(*(_QWORD *)(v14 + 320) + 152LL) )
    {
      TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(a1, v101, v14, v15, (__int64)&v108, (__int64)v17);
    }
    NtfsRemoveLink(a1, v14, v15, (const void **)&v108, 0LL, 0LL);
    if ( !v111 || (v43 = 1, (*(_DWORD *)(v14 + 4) & 0x100000) != 0) )
      v43 = 0;
    TxfUpdateTxfDataAttributeMembers(a1, v14, v41, v42, v87, 0, v43, v111, 0LL, 0LL, 0LL, 0LL, 0LL);
    v27 = v15 == *(_QWORD *)(v100 + 80);
    v46 = v111;
    if ( !v27 )
    {
      v47 = *(_QWORD *)(v38 + 168);
      if ( !v111 || (v48 = 2, (*(_DWORD *)(v47 + 4) & 0x200000) != 0) )
        v48 = 0;
      TxfUpdateTxfDataAttributeMembers(a1, v47, v44, v45, v88, 0, v48, 0LL, 0LL, v111, 0LL, 0LL, 0LL);
    }
  }
  else
  {
    v46 = v111;
  }
  if ( v16 )
  {
    LOBYTE(v23) = *((_BYTE *)v107 + 65) != 0;
    NtfsAddLink(a1, v23, 1, v16, v14, (__int64)v107, 0LL, &v95, 0LL, 0LL, (__int64)&v129, 0LL);
    if ( !v46 || (v51 = 1, (*(_DWORD *)(v14 + 4) & 0x100000) != 0) )
      v51 = 0;
    TxfUpdateTxfDataAttributeMembers(a1, v14, v49, v50, v89, 0, v51, v46, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( v16 != *(_QWORD *)(v100 + 80) )
    {
      v54 = *(_QWORD *)(v35 + 168);
      if ( !v46 || (v55 = 2, (*(_DWORD *)(v54 + 4) & 0x200000) != 0) )
        v55 = 0;
      TxfUpdateTxfDataAttributeMembers(a1, v54, v52, v53, v90, 0, v55, 0LL, 0LL, v46, 0LL, 0LL, 0LL);
    }
    v56 = v118;
    if ( (*(_DWORD *)(v14 + 176) & 0x10000000) != 0 )
      TxfPrepareToRenameDirectoryOnRollback(a1, v118, v16, (unsigned int)&v119, 1, (__int64)&v120);
    if ( (*((_DWORD *)v17 + 1) & 2) == 0 )
      _InterlockedOr((volatile signed __int32 *)v17 + 1, 2u);
    if ( MatchingLcbPair && (MatchingLcbPair[1] & 2) == 0 )
      _InterlockedOr(MatchingLcbPair + 1, 2u);
    if ( (_BYTE)v95 == 2 )
      v57 = 1;
    else
      v57 = v95;
    Lcb = NtfsCreateLcb(a1, v104, *(_QWORD *)(v56 + 168), (const void **)&v119, v57, 0LL);
  }
  else
  {
    LODWORD(v56) = v118;
  }
  NtfsCheckpointCurrentTransaction(a1);
  if ( v107 && (*((_BYTE *)v107 + 65) & 3) != 0 )
    *(_DWORD *)(v14 + 4) &= ~0x20u;
  Lcb = 0LL;
  if ( (*((_DWORD *)v17 + 1) & 2) != 0 )
    _InterlockedAnd((volatile signed __int32 *)v17 + 1, 0xFFFFFFFD);
  v58 = MatchingLcbPair;
  if ( MatchingLcbPair )
  {
    if ( (MatchingLcbPair[1] & 2) != 0 )
      _InterlockedAnd(MatchingLcbPair + 1, 0xFFFFFFFD);
    v59 = MatchingLcbPair;
    NtfsRemovePrefix((__int64)MatchingLcbPair);
    if ( (v58[1] & 0x20) != 0 )
    {
      NtfsRemoveHashEntry(
        (_DWORD *)(*(_QWORD *)(*((_QWORD *)v59 + 6) + 96LL) + 4888LL),
        *((_DWORD *)v59 + 46),
        (__int64)v59);
      *((_DWORD *)v59 + 46) = 0;
      if ( (v58[1] & 0x20) != 0 )
        _InterlockedAnd(v58 + 1, 0xFFFFFFDF);
    }
    if ( (v58[1] & 2) == 0 )
      _InterlockedOr(v58 + 1, 2u);
    v60 = MatchingLcbPair;
    *((_DWORD *)MatchingLcbPair + 45) = 0;
    *((_DWORD *)v60 + 39) = 0;
  }
  NtfsRemovePrefix((__int64)v17);
  if ( (*((_DWORD *)v17 + 1) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(v17[6] + 96LL) + 4888LL), *((_DWORD *)v17 + 46), (__int64)v17);
    *((_DWORD *)v17 + 46) = 0;
    if ( (*((_DWORD *)v17 + 1) & 0x20) != 0 )
      _InterlockedAnd((volatile signed __int32 *)v17 + 1, 0xFFFFFFDF);
  }
  if ( (*((_DWORD *)v17 + 1) & 2) == 0 )
    _InterlockedOr((volatile signed __int32 *)v17 + 1, 2u);
  *((_DWORD *)v17 + 45) = 0;
  *((_DWORD *)v17 + 39) = 0;
  v61 = v104;
  if ( v104 && (*(_DWORD *)(v14 + 176) & 0x10000000) != 0 )
    TxfPrepareToRenameDirectoryOnRollback(a1, v56, v104, (unsigned int)&v119, 0, (__int64)&v120);
  v62 = v110;
  if ( v110 )
  {
    if ( !v61 )
    {
      --*(_WORD *)(v14 + 188);
      --*(_WORD *)(v14 + 190);
      goto LABEL_138;
    }
  }
  else if ( !v61 )
  {
    goto LABEL_138;
  }
  if ( !v110 )
  {
    ++*(_WORD *)(v14 + 188);
    ++*(_WORD *)(v14 + 190);
  }
LABEL_138:
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 320) + 136LL), 1u);
  v63 = *(_QWORD *)(v14 + 320);
  v64 = v105;
  if ( !*(_QWORD *)(v63 + 24) )
    goto LABEL_144;
  *(_DWORD *)(v63 + 4) |= 4u;
  if ( !v93 )
    goto LABEL_144;
  if ( !v64 )
  {
    *(_DWORD *)(*(_QWORD *)(v14 + 320) + 4LL) |= 0x200000u;
    if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 && (*(_DWORD *)(v101 + 16) & 8) == 0 )
      *(_DWORD *)(*(_QWORD *)(v14 + 320) + 4LL) |= 0x800000u;
LABEL_144:
    if ( !v64 )
      goto LABEL_147;
  }
  v65 = *(_QWORD *)(v14 + 320);
  v66 = *(_DWORD *)(v65 + 4);
  if ( (v66 & 0x200000) != 0 )
    *(_DWORD *)(v65 + 4) = v66 & 0xFF5FFFFF;
LABEL_147:
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 320) + 136LL));
  if ( (*(_DWORD *)(a1 + 396) & 0x40) == 0 )
  {
    v76 = v101;
LABEL_179:
    v71 = v105;
    goto LABEL_180;
  }
  if ( v124 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 320) + 136LL), 1u);
    --*(_DWORD *)(*(_QWORD *)(v14 + 320) + 20LL);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 320) + 136LL));
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v62 + 512) + 64LL) + 136LL), 1u);
    v67 = *(_QWORD *)(*(_QWORD *)(v62 + 512) + 64LL);
    v103 = v67;
    LOWORD(v97) = 0;
    WORD1(v97) = (unsigned __int8)((unsigned __int16)v108 >> 1);
    v98 = v109;
    v68 = TxfLookupIsoName(*(_QWORD *)(v62 + 512), &v97, 0, 0LL, &v96);
    v69 = v101;
    if ( (*(_DWORD *)(v101 + 16) & 8) == 0 )
      *v68 &= ~0x10u;
    TxfReportDirNotifyOnAbort(
      *(_QWORD *)(v62 + 512),
      v69,
      (__int64)v68,
      ((*((_DWORD *)v96 + 23) & 0x10000000) != 0) + 1,
      2);
    if ( (_WORD)v116 && (*(_DWORD *)(v101 + 16) & 8) == 0 )
    {
      LOWORD(v97) = 0;
      WORD1(v97) = (unsigned __int8)((unsigned __int16)v116 >> 1);
      v98 = v117;
      v70 = TxfLookupIsoName(*(_QWORD *)(v62 + 512), &v97, 0, 0LL, &v96);
      *v70 &= ~0x10u;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v67 + 136));
    v103 = 0LL;
  }
  v103 = 0LL;
  v71 = v105;
  if ( v105 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 320) + 136LL), 1u);
    ++*(_DWORD *)(*(_QWORD *)(v14 + 320) + 20LL);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 320) + 136LL));
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v61 + 512) + 64LL) + 136LL), 1u);
    v72 = *(_QWORD *)(*(_QWORD *)(v61 + 512) + 64LL);
    v103 = v72;
    LOWORD(v97) = 0;
    WORD1(v97) = (unsigned __int8)((unsigned __int16)v130 >> 1);
    v98 = (_BYTE *)*((_QWORD *)&v130 + 1);
    v73 = TxfLookupIsoName(*(_QWORD *)(v61 + 512), &v97, 0, 0LL, &v96);
    v74 = (__int64)v73;
    v75 = *v73;
    v76 = v101;
    v77 = *(unsigned int *)(v101 + 16);
    if ( (v77 & 8) == 0 )
    {
      v75 |= 0x10u;
      *v73 = v75;
    }
    if ( (v75 & 0x60) == 0x60 )
    {
      v78 = *(_QWORD *)(v14 + 320);
      v79 = *(_DWORD *)(v78 + 4);
      if ( (v79 & 0x80000) != 0 )
      {
        v77 = *(unsigned int *)(v14 + 8);
        if ( *((_DWORD *)v96 + 4) == (_DWORD)v77 )
        {
          v77 = *(unsigned int *)(*(_QWORD *)(v61 + 168) + 8LL);
          if ( *(_DWORD *)(*(_QWORD *)(v78 + 48) + 48LL) == (_DWORD)v77 )
          {
            *(_DWORD *)(v78 + 4) = v79 & 0xFFF7FFFF;
            v77 = *(_QWORD *)(*(_QWORD *)(v14 + 320) + 48LL);
            *(_QWORD *)(v77 + 48) = 0LL;
          }
        }
      }
    }
    if ( (*(_DWORD *)(v14 + 176) & 0x400) != 0
      && (*(_DWORD *)(a1 + 396) & 0x40) != 0
      && (*(_DWORD *)(v76 + 16) & 8) == 0 )
    {
      NtfsAcquireResourceExclusive(v77, *(_QWORD *)(*(_QWORD *)(v14 + 96) + 152LL), 1u);
      TxfInsertReparseIsoEntry(a1, *(_QWORD *)(v14 + 96), 1, v76, *(_DWORD *)(v14 + 180), *(_QWORD *)(v14 + 8), 0);
      v80 = *(_QWORD *)(*(_QWORD *)(v14 + 96) + 152LL);
      if ( *(_WORD *)v80 == 1794 )
        v81 = (struct _ERESOURCE *)(*(_QWORD *)(v80 + 104) + 64LL);
      else
        v81 = *(struct _ERESOURCE **)(v80 + 8);
      ExReleaseResourceLite(v81);
    }
    TxfReportDirNotifyOnAbort(*(_QWORD *)(v61 + 512), v76, v74, ((*((_DWORD *)v96 + 23) & 0x10000000) != 0) + 1, 1);
    if ( (_WORD)v129 && (*(_DWORD *)(v76 + 16) & 8) == 0 )
    {
      LOWORD(v97) = 0;
      WORD1(v97) = (unsigned __int8)((unsigned __int16)v129 >> 1);
      v98 = (_BYTE *)*((_QWORD *)&v129 + 1);
      v82 = TxfLookupIsoName(*(_QWORD *)(v61 + 512), &v97, 0, 0LL, &v96);
      *v82 |= 0x10u;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v72 + 136));
    v103 = 0LL;
    goto LABEL_179;
  }
  v76 = v101;
LABEL_180:
  if ( v93 && !v71 )
  {
    v83 = ExAllocateFromNPagedLookasideList(&TxfDeletedLinkLookasideList);
    memset(v83, 0, 0x28uLL);
    v83[3] = *(_QWORD *)(v14 + 304);
    v84 = *(_QWORD *)(v14 + 320);
    if ( v84 )
    {
      v83[4] = v84;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v84 + 40) + 16LL) + 6152LL));
      ++*(_WORD *)(v83[4] + 16LL);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v83[4] + 40LL) + 16LL) + 6152LL));
    }
    if ( *(_DWORD *)(v102 + 4) == 3 && (*(_BYTE *)v102 & 1) != 0 )
      v83[2] = *v111;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v76 + 24) + 80LL), 1u);
    v85 = *(_QWORD **)(v76 + 184);
    if ( *v85 != v76 + 176 )
      __fastfail(3u);
    *v83 = v76 + 176;
    v83[1] = v85;
    *v85 = v83;
    *(_QWORD *)(v76 + 184) = v83;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v76 + 24) + 80LL));
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  v86 = v121;
  if ( v121 )
    ExFreePoolWithTag(v121, 0);
  NtfsCleanupAttributeContext((__int64)v86, v128);
  if ( v107 && v107 != v131 )
    ExFreePoolWithTag(v107, 0);
  if ( v103 )
    ExReleaseResourceLite(*(PERESOURCE *)(v103 + 136));
}
