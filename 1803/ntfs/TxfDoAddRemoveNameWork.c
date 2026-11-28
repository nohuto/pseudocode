/*
 * XREFs of TxfDoAddRemoveNameWork @ 0x1C020B3DC
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C020943C (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfRedoUndoFileRename @ 0x1C0214A4C (TxfRedoUndoFileRename.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0003654 (NtfsAcquireResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D3CC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsFindMatchingLcbPair @ 0x1C0023644 (NtfsFindMatchingLcbPair.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     TxfPrimaryLinkConflict @ 0x1C0054160 (TxfPrimaryLinkConflict.c)
 *     TxfShortNameConflict @ 0x1C0054258 (TxfShortNameConflict.c)
 *     NtfsRemoveLink @ 0x1C00A9C60 (NtfsRemoveLink.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsAddLink @ 0x1C00DD87C (NtfsAddLink.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateLcb @ 0x1C00F14C0 (NtfsCreateLcb.c)
 *     NtfsRemovePrefix @ 0x1C00FA7E4 (NtfsRemovePrefix.c)
 *     NtfsAddStructToRollbackList @ 0x1C00FB8A0 (NtfsAddStructToRollbackList.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0121D1C (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfLookupIsoName @ 0x1C012E958 (TxfLookupIsoName.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0157F48 (TxfConvertTxfFileIdToMungedName.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfInsertReparseIsoEntry @ 0x1C0204CC8 (TxfInsertReparseIsoEntry.c)
 *     TxfReportDirNotifyOnAbort @ 0x1C0204F08 (TxfReportDirNotifyOnAbort.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C020E204 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C020F800 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C0216F08 (TxfResolvePrimaryLinkConflict.c)
 *     TxfResolveShortNameConflict @ 0x1C0217064 (TxfResolveShortNameConflict.c)
 */

void __fastcall TxfDoAddRemoveNameWork(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        __int64 a5,
        int a6,
        __int64 *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        void *a11)
{
  __int64 v13; // rbx
  __int64 v14; // r12
  __int64 v15; // r14
  char v16; // al
  __int64 v17; // rcx
  __int64 v18; // r9
  char v19; // r15
  unsigned __int8 *v20; // r15
  __int64 v21; // rcx
  char v22; // si
  void *v23; // rdx
  char v24; // cl
  bool v25; // zf
  unsigned __int16 v26; // r15
  char *v27; // r13
  __int16 v28; // si
  unsigned __int16 v29; // si
  char *v30; // rax
  _QWORD *PoolWithTag; // rax
  void *v32; // rcx
  _QWORD *v33; // r13
  _BYTE *v34; // rax
  char *v35; // rax
  __int64 v36; // rsi
  volatile signed __int32 *v37; // r15
  _SLIST_ENTRY *v38; // r8
  PSLIST_ENTRY v39; // rax
  __int64 v40; // r8
  __int64 v41; // r9
  int v42; // eax
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rdx
  __int64 *v46; // rsi
  int v47; // eax
  __int64 v48; // r8
  __int64 v49; // r9
  int v50; // eax
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // rdx
  int v54; // eax
  int v55; // r8d
  __int64 v56; // r14
  char v57; // al
  volatile signed __int32 *v58; // rsi
  volatile signed __int32 *v59; // rax
  __int64 v60; // rsi
  __int64 v61; // r14
  __int64 v62; // rax
  __int64 v63; // rcx
  __int64 v64; // rcx
  int v65; // eax
  __int64 v66; // r13
  __int16 *v67; // rax
  __int64 v68; // rdx
  __int16 *v69; // rax
  __int64 v70; // rax
  __int64 v71; // r15
  __int16 *v72; // rax
  __int64 v73; // r14
  __int16 v74; // dx
  __int64 v75; // r13
  __int64 v76; // rcx
  __int64 v77; // r9
  int v78; // r8d
  __int64 v79; // rcx
  struct _ERESOURCE *v80; // rcx
  __int16 *v81; // rax
  _QWORD *v82; // rdi
  __int64 v83; // rcx
  _QWORD *v84; // rdx
  PVOID v85; // rcx
  __int64 v86; // [rsp+20h] [rbp-2E8h]
  __int64 v87; // [rsp+20h] [rbp-2E8h]
  __int64 v88; // [rsp+20h] [rbp-2E8h]
  __int64 v89; // [rsp+20h] [rbp-2E8h]
  size_t v90; // [rsp+38h] [rbp-2D0h]
  char v91; // [rsp+70h] [rbp-298h]
  char v92; // [rsp+71h] [rbp-297h]
  bool v93; // [rsp+74h] [rbp-294h]
  char v94[3]; // [rsp+75h] [rbp-293h] BYREF
  void *Src; // [rsp+78h] [rbp-290h] BYREF
  _WORD *v96; // [rsp+80h] [rbp-288h] BYREF
  _BYTE *v97; // [rsp+88h] [rbp-280h]
  PVOID v98; // [rsp+90h] [rbp-278h]
  int v99; // [rsp+9Ch] [rbp-26Ch]
  __int64 v100; // [rsp+A0h] [rbp-268h]
  __int64 v101; // [rsp+A8h] [rbp-260h]
  _DWORD *v102; // [rsp+B0h] [rbp-258h]
  __int64 v103; // [rsp+B8h] [rbp-250h]
  __int64 v104; // [rsp+C0h] [rbp-248h]
  volatile signed __int32 *MatchingLcbPair; // [rsp+C8h] [rbp-240h]
  const void *v106; // [rsp+D0h] [rbp-238h] BYREF
  _BYTE *v107; // [rsp+D8h] [rbp-230h]
  __int64 v108; // [rsp+E0h] [rbp-228h]
  __int64 *v109; // [rsp+E8h] [rbp-220h]
  __int64 v110; // [rsp+F0h] [rbp-218h]
  PVOID P; // [rsp+F8h] [rbp-210h]
  _QWORD *Lcb; // [rsp+100h] [rbp-208h]
  __int64 v113; // [rsp+108h] [rbp-200h]
  __int64 v114; // [rsp+110h] [rbp-1F8h] BYREF
  __int64 v115; // [rsp+118h] [rbp-1F0h]
  int v116; // [rsp+120h] [rbp-1E8h]
  _BYTE *v117; // [rsp+128h] [rbp-1E0h]
  __int128 v118; // [rsp+130h] [rbp-1D8h] BYREF
  int v119; // [rsp+140h] [rbp-1C8h] BYREF
  PVOID v120; // [rsp+148h] [rbp-1C0h]
  _QWORD *v121; // [rsp+150h] [rbp-1B8h]
  __int128 v122; // [rsp+158h] [rbp-1B0h]
  _QWORD *v123; // [rsp+168h] [rbp-1A0h]
  __int64 v124; // [rsp+170h] [rbp-198h]
  unsigned __int8 *v125; // [rsp+178h] [rbp-190h]
  _QWORD v126[12]; // [rsp+180h] [rbp-188h] BYREF
  __int128 v127; // [rsp+1E0h] [rbp-128h] BYREF
  __int128 v128; // [rsp+1F0h] [rbp-118h]
  _QWORD v129[8]; // [rsp+250h] [rbp-B8h] BYREF
  unsigned __int8 v130; // [rsp+290h] [rbp-78h]
  char v131; // [rsp+291h] [rbp-77h]
  _BYTE v132[46]; // [rsp+292h] [rbp-76h] BYREF

  v96 = a4;
  v102 = (_DWORD *)a3;
  v101 = a2;
  v113 = a5;
  v109 = a7;
  v124 = a8;
  v104 = a9;
  Src = a11;
  v115 = *(_QWORD *)(a10 + 24);
  v13 = *(_QWORD *)(v115 + 168);
  if ( a8 )
  {
    v14 = *(_QWORD *)(a8 + 24);
    v110 = v14;
  }
  else
  {
    v14 = 0LL;
    v110 = 0LL;
  }
  if ( a9 )
  {
    v15 = *(_QWORD *)(a9 + 24);
    v108 = v15;
  }
  else
  {
    v15 = 0LL;
    v108 = 0LL;
  }
  v100 = *(_QWORD *)(a2 + 208);
  LODWORD(v106) = 0;
  v107 = 0LL;
  LOWORD(v116) = 0;
  v117 = 0LL;
  v121 = *(_QWORD **)(*(_QWORD *)(a10 + 32) + 72LL);
  v123 = v121;
  v103 = 0LL;
  v119 = 0;
  v120 = 0LL;
  Lcb = 0LL;
  v91 = 0;
  v99 = 0;
  v98 = 0LL;
  v93 = 0;
  P = 0LL;
  v114 = 0LL;
  memset(v126, 0, 0x58uLL);
  MatchingLcbPair = (volatile signed __int32 *)NtfsFindMatchingLcbPair(v121);
  if ( *(_DWORD *)(v13 + 260) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 2149122097LL, 3235989LL);
    NtfsRaiseStatusInternal(a1, -2145845199, v13 + 8, v13, 3235989LL);
  }
  if ( !*(_QWORD *)(v13 + 304) )
    TxfRebuildTxfStructuresForRecovery(a1, v115, a2, 0LL);
  v16 = NtfsLookupInFileRecord(a1, v13, (_DWORD *)(v13 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v126);
  v19 = 0;
  while ( v16 )
  {
    v20 = (unsigned __int8 *)(v126[0] + *(unsigned __int16 *)(v126[0] + 20LL));
    v125 = v20;
    v21 = *(_QWORD *)(*(_QWORD *)(v100 + 80) + 168LL);
    if ( *(_DWORD *)v20 == *(_DWORD *)(v21 + 8) )
    {
      if ( v99 || *(_WORD *)(v13 + 172) != 1 || *(_WORD *)(v13 + 174) != 1 || v91 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3236046, v18, (int *)(v13 + 8), v13, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13D003160CELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3236046LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v13 + 8, v13, 3236046LL);
      }
      v91 = 1;
    }
    if ( v15 )
    {
      if ( (*(_BYTE *)(a5 + 64) & 1) != 0 && (v20[65] & 1) != 0 )
      {
        v93 = TxfPrimaryLinkConflict(v21, (__int64)v102, a5, v20);
        if ( v93 )
        {
          P = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * v20[64] + 66, 0x4B667854u);
          memmove(P, v20, 2LL * v20[64] + 66);
        }
      }
    }
    ++v99;
    if ( v126[5] )
    {
      LODWORD(v90) = 0;
      v16 = NtfsLookupExternalAttribute(a1, v13, 0x30u, 0LL, 0LL, 0, 0LL, v90, (__int64)v126);
    }
    else
    {
      v16 = NtfsLookupInFileRecord(a1, v13, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v126);
    }
    v19 = v91;
    if ( v91 && v16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3236103, v18, (int *)(v13 + 8), v13, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13E00316107LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3236103LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v13 + 8, v13, 3236103LL);
    }
  }
  NtfsCleanupAttributeContext(v17, v126);
  memset(v126, 0, 0x58uLL);
  if ( v15 && *(_WORD *)(a5 + 4) && TxfShortNameConflict(a1, (__int64)v102, a5, v15, &v114) )
    TxfResolveShortNameConflict(a1);
  if ( v93 )
    TxfResolvePrimaryLinkConflict(a1, (__int64)P);
  if ( !v19 && (*(_DWORD *)(*(_QWORD *)(v13 + 304) + 4LL) & 0x200000) != 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3236191, 0LL, (int *)(v13 + 8), v13, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13F0031615FLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3236191LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v13 + 8, v13, 3236191LL);
  }
  if ( v14 && *(_WORD *)(v13 + 172) == 1 )
  {
    v22 = 1;
    v92 = 1;
  }
  else
  {
    v22 = 0;
    v92 = 0;
  }
  v23 = Src;
  if ( Src )
  {
    v24 = v22;
    if ( !v14 )
      v24 = v19;
    *(_BYTE *)Src = v24;
  }
  if ( !v19 )
  {
    if ( !v22 )
      goto LABEL_61;
    if ( v15 )
      goto LABEL_62;
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v100 + 80), 0);
  v130 = TxfConvertTxfFileIdToMungedName((__int64 *)(v13 + 296), (__int64)v132);
  v129[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 288) + 80LL) + 168LL) + 8LL);
  v131 = 0;
LABEL_61:
  if ( !v15 )
  {
    if ( v22 )
    {
      LODWORD(v127) = 0;
      *((_QWORD *)&v127 + 1) = 0LL;
      LOWORD(v128) = 2 * v130;
      WORD1(v128) = v128;
      *((_QWORD *)&v128 + 1) = v132;
      v118 = v128;
      v122 = (unsigned __int64)v127;
      v33 = v129;
      v98 = v129;
      v15 = *(_QWORD *)(*(_QWORD *)(v13 + 288) + 80LL);
      v108 = v15;
    }
    else
    {
      v33 = v98;
    }
    goto LABEL_75;
  }
LABEL_62:
  v25 = 2 * *(_WORD *)a5 == 0;
  v26 = 2 * *(_WORD *)a5;
  WORD1(v118) = v26;
  LOWORD(v118) = v26;
  if ( v25 )
    v27 = 0LL;
  else
    v27 = (char *)v102 + *(unsigned __int16 *)(a5 + 2);
  *((_QWORD *)&v118 + 1) = v27;
  v28 = *(_WORD *)(v113 + 4);
  v25 = 2 * v28 == 0;
  v29 = 2 * v28;
  WORD1(v122) = v29;
  LOWORD(v122) = v29;
  if ( v25 )
    v30 = 0LL;
  else
    v30 = (char *)v102 + *(unsigned __int16 *)(v113 + 6);
  Src = v30;
  *((_QWORD *)&v122 + 1) = v30;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v29 + 68LL + v26, 0x4B667854u);
  v98 = PoolWithTag;
  *PoolWithTag = *(_QWORD *)(*(_QWORD *)(v15 + 168) + 8LL);
  v32 = (char *)PoolWithTag + 66;
  if ( v29 )
  {
    memmove(v32, Src, v29);
    v33 = v98;
    *((_BYTE *)v98 + 64) = v29 >> 1;
    *((_BYTE *)v33 + 65) = 2;
  }
  else
  {
    memmove(v32, v27, v26);
    v33 = v98;
    *((_BYTE *)v98 + 64) = v26 >> 1;
    *((_BYTE *)v33 + 65) = *(_BYTE *)(v113 + 64);
  }
  v127 = v122;
  v128 = v118;
  v19 = v91;
LABEL_75:
  v113 = v15;
  if ( v14 )
  {
    WORD1(v106) = 2 * *v96;
    LOWORD(v106) = WORD1(v106);
    v23 = v102;
    if ( WORD1(v106) )
      v34 = (char *)v102 + (unsigned __int16)v96[1];
    else
      v34 = 0LL;
    v107 = v34;
    HIWORD(v116) = 2 * v96[2];
    LOWORD(v116) = HIWORD(v116);
    if ( HIWORD(v116) )
      v35 = (char *)v102 + (unsigned __int16)v96[3];
    else
      v35 = 0LL;
    v117 = v35;
  }
  else if ( v19 )
  {
    v14 = *(_QWORD *)(v100 + 80);
    v110 = v14;
    LOWORD(v106) = 2 * v130;
    WORD1(v106) = (_WORD)v106;
    v107 = v132;
    v116 = 0;
    v117 = 0LL;
  }
  v36 = v14;
  v37 = (volatile signed __int32 *)v121;
  if ( v14 )
  {
    if ( (*((_DWORD *)v121 + 1) & 1) != 0 )
    {
      ++*(_WORD *)(v13 + 172);
      v38 = *(_SLIST_ENTRY **)(v13 + 304);
      if ( v38 )
      {
        v39 = NtfsAddStructToRollbackList(a1, 1828, v38, 1);
        ++*((_DWORD *)&v39[2].Next + 2);
        HIDWORD(v39->Next) |= 4u;
        ++*(_DWORD *)(*(_QWORD *)(v13 + 304) + 20LL);
      }
      _InterlockedAnd(v37 + 1, 0xFFFFFFFE);
      v14 = v110;
      v15 = v108;
      v33 = v98;
    }
    if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0
      && (*(_DWORD *)(v101 + 16) & 8) == 0
      && *(_QWORD *)(*(_QWORD *)(v13 + 304) + 144LL) )
    {
      TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(a1, v101, v13, v14, (__int64)&v106, (__int64)v37);
    }
    NtfsRemoveLink(a1, v13, v14, &v106, 0LL, 0LL);
    if ( !v109 || (v42 = 1, (*(_DWORD *)(v13 + 4) & 0x100000) != 0) )
      v42 = 0;
    TxfUpdateTxfDataAttributeMembers(a1, v13, v40, v41, v86, 0, v42, v109, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( v14 == *(_QWORD *)(v100 + 80) )
    {
      v46 = v109;
    }
    else
    {
      v45 = *(_QWORD *)(v36 + 168);
      v46 = v109;
      if ( !v109 || (v47 = 2, (*(_DWORD *)(v45 + 4) & 0x200000) != 0) )
        v47 = 0;
      TxfUpdateTxfDataAttributeMembers(a1, v45, v43, v44, v87, 0, v47, 0LL, 0LL, v109, 0LL, 0LL, 0LL);
    }
  }
  else
  {
    v46 = v109;
  }
  if ( v15 )
  {
    LOBYTE(v23) = *((_BYTE *)v33 + 65) != 0;
    NtfsAddLink(a1, (__int64)v23, 1, v15, v13, (__int64)v33, 0LL, v94, 0LL, 0LL, (__int64)&v127, 0LL);
    if ( !v46 || (v50 = 1, (*(_DWORD *)(v13 + 4) & 0x100000) != 0) )
      v50 = 0;
    TxfUpdateTxfDataAttributeMembers(a1, v13, v48, v49, v88, 0, v50, v46, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( v15 != *(_QWORD *)(v100 + 80) )
    {
      v53 = *(_QWORD *)(v113 + 168);
      if ( !v46 || (v54 = 2, (*(_DWORD *)(v53 + 4) & 0x200000) != 0) )
        v54 = 0;
      TxfUpdateTxfDataAttributeMembers(a1, v53, v51, v52, v89, 0, v54, 0LL, 0LL, v46, 0LL, 0LL, 0LL);
    }
    if ( (*(_DWORD *)(v13 + 160) & 0x10000000) != 0 )
    {
      v55 = v15;
      v56 = v115;
      TxfPrepareToRenameDirectoryOnRollback(a1, v115, v55, (unsigned int)&v118, 1, (__int64)&v119);
    }
    else
    {
      v56 = v115;
    }
    _InterlockedOr(v37 + 1, 2u);
    if ( MatchingLcbPair )
      _InterlockedOr(MatchingLcbPair + 1, 2u);
    if ( v94[0] == 2 )
      v57 = 1;
    else
      v57 = v94[0];
    Lcb = NtfsCreateLcb(a1, v108, *(_QWORD *)(v56 + 168), (const void **)&v118, v57, 0LL);
    v33 = v98;
  }
  else
  {
    LODWORD(v56) = v115;
  }
  NtfsCheckpointCurrentTransaction(a1);
  if ( v33 && (*((_BYTE *)v33 + 65) & 3) != 0 )
    *(_DWORD *)(v13 + 4) &= ~0x20u;
  Lcb = 0LL;
  _InterlockedAnd(v37 + 1, 0xFFFFFFFD);
  v58 = MatchingLcbPair;
  if ( MatchingLcbPair )
  {
    _InterlockedAnd(MatchingLcbPair + 1, 0xFFFFFFFD);
    NtfsRemovePrefix((__int64)MatchingLcbPair);
    _InterlockedOr(v58 + 1, 2u);
    v59 = MatchingLcbPair;
    *((_DWORD *)MatchingLcbPair + 45) = 0;
    *((_DWORD *)v59 + 39) = 0;
  }
  NtfsRemovePrefix((__int64)v37);
  _InterlockedOr(v37 + 1, 2u);
  *((_DWORD *)v37 + 45) = 0;
  *((_DWORD *)v37 + 39) = 0;
  v60 = v108;
  if ( v108 && (*(_DWORD *)(v13 + 160) & 0x10000000) != 0 )
    TxfPrepareToRenameDirectoryOnRollback(a1, v56, v108, (unsigned int)&v118, 0, (__int64)&v119);
  v61 = v110;
  if ( v110 )
  {
    if ( !v60 )
    {
      --*(_WORD *)(v13 + 172);
      --*(_WORD *)(v13 + 174);
      goto LABEL_134;
    }
  }
  else if ( !v60 )
  {
    goto LABEL_134;
  }
  if ( !v110 )
  {
    ++*(_WORD *)(v13 + 172);
    ++*(_WORD *)(v13 + 174);
  }
LABEL_134:
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 304) + 128LL), 1u);
  v62 = *(_QWORD *)(v13 + 304);
  v63 = v104;
  if ( !*(_QWORD *)(v62 + 24) )
    goto LABEL_140;
  *(_DWORD *)(v62 + 4) |= 4u;
  if ( !v92 )
    goto LABEL_140;
  if ( !v63 )
  {
    *(_DWORD *)(*(_QWORD *)(v13 + 304) + 4LL) |= 0x200000u;
    if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 && (*(_DWORD *)(v101 + 16) & 8) == 0 )
      *(_DWORD *)(*(_QWORD *)(v13 + 304) + 4LL) |= 0x800000u;
LABEL_140:
    if ( !v63 )
      goto LABEL_143;
  }
  v64 = *(_QWORD *)(v13 + 304);
  v65 = *(_DWORD *)(v64 + 4);
  if ( (v65 & 0x200000) != 0 )
    *(_DWORD *)(v64 + 4) = v65 & 0xFF5FFFFF;
LABEL_143:
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 304) + 128LL));
  if ( (*(_DWORD *)(a1 + 396) & 0x40) == 0 )
  {
    v75 = v101;
LABEL_173:
    v70 = v104;
    goto LABEL_174;
  }
  if ( v124 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 304) + 128LL), 1u);
    --*(_DWORD *)(*(_QWORD *)(v13 + 304) + 20LL);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 304) + 128LL));
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v61 + 512) + 64LL) + 128LL), 1u);
    v66 = *(_QWORD *)(*(_QWORD *)(v61 + 512) + 64LL);
    v103 = v66;
    LOWORD(v96) = 0;
    WORD1(v96) = (unsigned __int8)((unsigned __int16)v106 >> 1);
    v97 = v107;
    v67 = TxfLookupIsoName(*(_QWORD *)(v61 + 512), &v96, 0, 0LL, (__int16 **)&Src);
    v68 = v101;
    if ( (*(_DWORD *)(v101 + 16) & 8) == 0 )
      *v67 &= ~0x10u;
    TxfReportDirNotifyOnAbort(
      *(_QWORD *)(v61 + 512),
      v68,
      (__int64)v67,
      ((*((_DWORD *)Src + 23) & 0x10000000) != 0) + 1,
      2);
    if ( (_WORD)v116 && (*(_DWORD *)(v101 + 16) & 8) == 0 )
    {
      LOWORD(v96) = 0;
      WORD1(v96) = (unsigned __int8)((unsigned __int16)v116 >> 1);
      v97 = v117;
      v69 = TxfLookupIsoName(*(_QWORD *)(v61 + 512), &v96, 0, 0LL, (__int16 **)&Src);
      *v69 &= ~0x10u;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v66 + 128));
    v103 = 0LL;
  }
  v103 = 0LL;
  v70 = v104;
  if ( v104 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 304) + 128LL), 1u);
    ++*(_DWORD *)(*(_QWORD *)(v13 + 304) + 20LL);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 304) + 128LL));
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v60 + 512) + 64LL) + 128LL), 1u);
    v71 = *(_QWORD *)(*(_QWORD *)(v60 + 512) + 64LL);
    v103 = v71;
    LOWORD(v96) = 0;
    WORD1(v96) = (unsigned __int8)((unsigned __int16)v128 >> 1);
    v97 = (_BYTE *)*((_QWORD *)&v128 + 1);
    v72 = TxfLookupIsoName(*(_QWORD *)(v60 + 512), &v96, 0, 0LL, (__int16 **)&Src);
    v73 = (__int64)v72;
    v74 = *v72;
    v75 = v101;
    v76 = *(unsigned int *)(v101 + 16);
    if ( (v76 & 8) == 0 )
    {
      v74 |= 0x10u;
      *v72 = v74;
    }
    if ( (v74 & 0x60) == 0x60 )
    {
      v77 = *(_QWORD *)(v13 + 304);
      v78 = *(_DWORD *)(v77 + 4);
      if ( (v78 & 0x80000) != 0 )
      {
        v76 = *(unsigned int *)(v13 + 8);
        if ( *((_DWORD *)Src + 4) == (_DWORD)v76 )
        {
          v76 = *(unsigned int *)(*(_QWORD *)(v60 + 168) + 8LL);
          if ( *(_DWORD *)(*(_QWORD *)(v77 + 48) + 48LL) == (_DWORD)v76 )
          {
            *(_DWORD *)(v77 + 4) = v78 & 0xFFF7FFFF;
            v76 = *(_QWORD *)(*(_QWORD *)(v13 + 304) + 48LL);
            *(_QWORD *)(v76 + 48) = 0LL;
          }
        }
      }
    }
    LOBYTE(v76) = (*(_BYTE *)(v75 + 16) & 8) == 0 && (*(_DWORD *)(v13 + 160) & 0x400) != 0;
    if ( ((unsigned __int8)v76 & ((*(_BYTE *)(a1 + 396) & 0x40) != 0)) != 0 )
    {
      NtfsAcquireResourceExclusive(v76, *(_QWORD *)(*(_QWORD *)(v13 + 88) + 152LL), 1u);
      TxfInsertReparseIsoEntry(a1, *(_QWORD *)(v13 + 88), 1, v75, *(_DWORD *)(v13 + 164), *(_QWORD *)(v13 + 8), 0);
      v79 = *(_QWORD *)(*(_QWORD *)(v13 + 88) + 152LL);
      if ( *(_WORD *)v79 == 1794 )
        v80 = (struct _ERESOURCE *)(*(_QWORD *)(v79 + 96) + 64LL);
      else
        v80 = *(struct _ERESOURCE **)(v79 + 8);
      ExReleaseResourceLite(v80);
    }
    TxfReportDirNotifyOnAbort(*(_QWORD *)(v60 + 512), v75, v73, ((*((_DWORD *)Src + 23) & 0x10000000) != 0) + 1, 1);
    if ( (_WORD)v127 && (*(_DWORD *)(v75 + 16) & 8) == 0 )
    {
      LOWORD(v96) = 0;
      WORD1(v96) = (unsigned __int8)((unsigned __int16)v127 >> 1);
      v97 = (_BYTE *)*((_QWORD *)&v127 + 1);
      v81 = TxfLookupIsoName(*(_QWORD *)(v60 + 512), &v96, 0, 0LL, (__int16 **)&Src);
      *v81 |= 0x10u;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v71 + 128));
    v103 = 0LL;
    goto LABEL_173;
  }
  v75 = v101;
LABEL_174:
  if ( v92 && !v70 )
  {
    v82 = ExAllocateFromNPagedLookasideList(&TxfDeletedLinkLookasideList);
    memset(v82, 0, 0x28uLL);
    v82[3] = *(_QWORD *)(v13 + 296);
    v83 = *(_QWORD *)(v13 + 304);
    if ( v83 )
    {
      v82[4] = v83;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v83 + 40) + 16LL) + 5872LL));
      ++*(_WORD *)(v82[4] + 16LL);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v82[4] + 40LL) + 16LL) + 5872LL));
    }
    if ( v102[1] == 3 && (*(_BYTE *)v102 & 1) != 0 )
      v82[2] = *v109;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v75 + 24) + 80LL), 1u);
    v84 = *(_QWORD **)(v75 + 184);
    if ( *v84 != v75 + 176 )
      __fastfail(3u);
    *v82 = v75 + 176;
    v82[1] = v84;
    *v84 = v82;
    *(_QWORD *)(v75 + 184) = v82;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v75 + 24) + 80LL));
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  v85 = v120;
  if ( v120 )
    ExFreePoolWithTag(v120, 0);
  NtfsCleanupAttributeContext((__int64)v85, v126);
  if ( v98 && v98 != v129 )
    ExFreePoolWithTag(v98, 0);
  if ( v103 )
    ExReleaseResourceLite(*(PERESOURCE *)(v103 + 128));
}
