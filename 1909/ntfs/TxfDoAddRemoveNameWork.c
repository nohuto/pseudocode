/*
 * XREFs of TxfDoAddRemoveNameWork @ 0x1C023F68C
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C023D540 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfRedoUndoFileRename @ 0x1C02496C0 (TxfRedoUndoFileRename.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D368 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0011234 (NtfsAcquireResourceExclusive.c)
 *     NtfsFindMatchingLcbPair @ 0x1C00162A0 (NtfsFindMatchingLcbPair.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     TxfPrimaryLinkConflict @ 0x1C0058378 (TxfPrimaryLinkConflict.c)
 *     TxfShortNameConflict @ 0x1C0058490 (TxfShortNameConflict.c)
 *     NtfsAddStructToRollbackList @ 0x1C00CAC80 (NtfsAddStructToRollbackList.c)
 *     NtfsRemovePrefix @ 0x1C00CBF50 (NtfsRemovePrefix.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsAddLink @ 0x1C00E6EA4 (NtfsAddLink.c)
 *     NtfsRemoveLink @ 0x1C0106FB0 (NtfsRemoveLink.c)
 *     NtfsRemoveHashEntry @ 0x1C01087B4 (NtfsRemoveHashEntry.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C010D314 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01101D8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0116A50 (TxfConvertTxfFileIdToMungedName.c)
 *     NtfsCreateLcb @ 0x1C0122930 (NtfsCreateLcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     TxfLookupIsoName @ 0x1C0135D30 (TxfLookupIsoName.c)
 *     NtfsLookupExternalAttribute @ 0x1C0137B20 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfInsertReparseIsoEntry @ 0x1C0238848 (TxfInsertReparseIsoEntry.c)
 *     TxfReportDirNotifyOnAbort @ 0x1C0238AA8 (TxfReportDirNotifyOnAbort.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C0242860 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C0244128 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C024BCB8 (TxfResolvePrimaryLinkConflict.c)
 *     TxfResolveShortNameConflict @ 0x1C024BE14 (TxfResolveShortNameConflict.c)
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
        char *a11)
{
  __int64 v13; // rbx
  int v14; // r15d
  __int64 v15; // r13
  char v16; // al
  __int64 v17; // rcx
  __int64 v18; // r9
  char v19; // r14
  unsigned __int8 *v20; // r14
  __int64 v21; // rcx
  __int16 *v22; // r15
  __int64 v23; // rsi
  char v24; // r8
  char v25; // cl
  bool v26; // zf
  unsigned __int16 v27; // r14
  const void *v28; // r15
  __int16 v29; // si
  unsigned __int16 v30; // si
  const void *v31; // r12
  _QWORD *PoolWithTag; // rax
  void *v33; // rcx
  _BYTE *v34; // rcx
  _BYTE *v35; // rcx
  _QWORD *v36; // r15
  char *v37; // rax
  __int16 v38; // ax
  char *v39; // rax
  __int64 v40; // r14
  _SLIST_ENTRY *v41; // r8
  PSLIST_ENTRY v42; // rax
  __int64 v43; // r8
  __int64 v44; // r9
  int v45; // eax
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // rdx
  int v49; // eax
  __int64 *v50; // rsi
  __int64 v51; // r8
  __int64 v52; // r9
  int v53; // eax
  __int64 v54; // r8
  __int64 v55; // r9
  __int64 v56; // rdx
  int v57; // eax
  __int64 v58; // rsi
  char v59; // al
  int v60; // eax
  int v61; // eax
  __int64 v62; // r14
  __int64 v63; // rsi
  __int64 v64; // rax
  __int64 v65; // rcx
  __int64 v66; // rcx
  int v67; // eax
  __int64 v68; // r14
  __int16 *v69; // rax
  __int64 v70; // rdx
  __int16 *v71; // rax
  __int64 v72; // rax
  __int64 v73; // r14
  __int16 *v74; // rax
  __int16 *v75; // rsi
  __int64 v76; // r10
  __int64 v77; // rcx
  __int64 v78; // r9
  int v79; // r8d
  __int64 v80; // rcx
  struct _ERESOURCE *v81; // rcx
  __int64 v82; // r8
  __int64 v83; // rsi
  __int16 *v84; // rax
  _QWORD *v85; // rdi
  __int64 v86; // rcx
  _QWORD *v87; // rdx
  PVOID v88; // rcx
  int v89; // [rsp+20h] [rbp-2F8h]
  int v90; // [rsp+20h] [rbp-2F8h]
  int v91; // [rsp+20h] [rbp-2F8h]
  int v92; // [rsp+20h] [rbp-2F8h]
  size_t Size; // [rsp+38h] [rbp-2E0h]
  char v94; // [rsp+70h] [rbp-2A8h] BYREF
  bool v95; // [rsp+71h] [rbp-2A7h]
  char v96; // [rsp+72h] [rbp-2A6h]
  __int16 *v97; // [rsp+78h] [rbp-2A0h] BYREF
  _WORD *v98; // [rsp+80h] [rbp-298h] BYREF
  char *v99; // [rsp+88h] [rbp-290h]
  __int64 v100; // [rsp+90h] [rbp-288h]
  PVOID v101; // [rsp+98h] [rbp-280h]
  char v102; // [rsp+A0h] [rbp-278h]
  bool v103; // [rsp+A1h] [rbp-277h]
  int v104; // [rsp+A4h] [rbp-274h]
  __int64 v105; // [rsp+A8h] [rbp-270h]
  __int64 v106; // [rsp+B0h] [rbp-268h]
  __int64 v107; // [rsp+B8h] [rbp-260h]
  __int64 v108; // [rsp+C0h] [rbp-258h]
  __int64 *v109; // [rsp+C8h] [rbp-250h]
  __int64 v110; // [rsp+D0h] [rbp-248h] BYREF
  char *v111; // [rsp+D8h] [rbp-240h]
  __int64 v112; // [rsp+E0h] [rbp-238h]
  char *v113; // [rsp+E8h] [rbp-230h]
  PVOID P; // [rsp+F0h] [rbp-228h]
  _QWORD *MatchingLcbPair; // [rsp+F8h] [rbp-220h]
  __int64 v116; // [rsp+100h] [rbp-218h] BYREF
  __int128 v117; // [rsp+108h] [rbp-210h] BYREF
  _QWORD *Lcb; // [rsp+118h] [rbp-200h]
  __int64 v119; // [rsp+120h] [rbp-1F8h] BYREF
  PVOID v120; // [rsp+128h] [rbp-1F0h]
  __int128 v121; // [rsp+130h] [rbp-1E8h]
  __int16 v122; // [rsp+140h] [rbp-1D8h]
  __int16 v123; // [rsp+142h] [rbp-1D6h]
  char *v124; // [rsp+148h] [rbp-1D0h]
  __int64 v125; // [rsp+150h] [rbp-1C8h]
  char *v126; // [rsp+158h] [rbp-1C0h]
  __int64 v127; // [rsp+160h] [rbp-1B8h]
  int v128; // [rsp+168h] [rbp-1B0h]
  __int64 v129; // [rsp+170h] [rbp-1A8h]
  __int64 v130; // [rsp+178h] [rbp-1A0h]
  __int64 v131; // [rsp+180h] [rbp-198h]
  __int64 v132[12]; // [rsp+190h] [rbp-188h] BYREF
  _OWORD v133[7]; // [rsp+1F0h] [rbp-128h] BYREF
  _QWORD v134[14]; // [rsp+260h] [rbp-B8h] BYREF

  v98 = a4;
  v106 = a3;
  v100 = a2;
  v131 = a1;
  v127 = a5;
  v109 = a7;
  v129 = a8;
  v108 = a9;
  v126 = a11;
  v112 = *(_QWORD *)(a10 + 24);
  v13 = *(_QWORD *)(v112 + 168);
  v14 = 0;
  if ( a8 )
    v105 = *(_QWORD *)(a8 + 24);
  else
    v105 = 0LL;
  if ( a9 )
    v15 = *(_QWORD *)(a9 + 24);
  else
    v15 = 0LL;
  v97 = *(__int16 **)(a2 + 208);
  v110 = 0LL;
  v111 = 0LL;
  v104 = 0;
  v113 = 0LL;
  v117 = 0uLL;
  v121 = 0uLL;
  v125 = *(_QWORD *)(*(_QWORD *)(a10 + 32) + 72LL);
  v130 = v125;
  v107 = 0LL;
  v119 = 0LL;
  v120 = 0LL;
  memset(v134, 0, 0x64uLL);
  Lcb = 0LL;
  v96 = 0;
  v94 = 0;
  memset(v133, 0, sizeof(v133));
  v101 = 0LL;
  v95 = 0;
  P = 0LL;
  v116 = 0LL;
  memset(v132, 0, 0x58uLL);
  MatchingLcbPair = NtfsFindMatchingLcbPair((_QWORD *)v125);
  if ( *(_DWORD *)(v13 + 276) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 2149122097LL, 3236014LL);
    NtfsRaiseStatusInternal(a1, -2145845199, v13 + 8, v13, 3236014LL);
  }
  if ( !*(_QWORD *)(v13 + 320) )
    TxfRebuildTxfStructuresForRecovery(a1, v112, a2, 0LL);
  v16 = NtfsLookupInFileRecord(a1, v13, (_DWORD *)(v13 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v132);
  v19 = v94;
  while ( v16 )
  {
    v20 = (unsigned __int8 *)(v132[0] + *(unsigned __int16 *)(v132[0] + 20));
    v21 = *(_QWORD *)(*((_QWORD *)v97 + 10) + 168LL);
    if ( *(_DWORD *)v20 == *(_DWORD *)(v21 + 8) )
    {
      if ( v14 || *(_WORD *)(v13 + 188) != 1 || *(_WORD *)(v13 + 190) != 1 || v94 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3236071, v18, (int *)(v13 + 8), v13, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13D003160E7LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3236071LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v13 + 8, v13, 3236071LL);
      }
      v94 = 1;
      v102 = 1;
    }
    if ( v15 )
    {
      if ( (*(_BYTE *)(a5 + 64) & 1) != 0 && (v20[65] & 1) != 0 )
      {
        v95 = TxfPrimaryLinkConflict(v21, v106, a5, v20);
        v103 = v95;
        if ( v95 )
        {
          P = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * v20[64] + 66, 0x4B667854u);
          memmove(P, v20, 2LL * v20[64] + 66);
        }
      }
    }
    v128 = ++v14;
    if ( v132[5] )
    {
      LODWORD(Size) = 0;
      v16 = NtfsLookupExternalAttribute(a1, v13, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v132);
    }
    else
    {
      v16 = NtfsLookupInFileRecord(a1, v13, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v132);
    }
    v19 = v94;
    if ( v94 && v16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3236128, v18, (int *)(v13 + 8), v13, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13E00316120LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3236128LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v13 + 8, v13, 3236128LL);
    }
  }
  NtfsCleanupAttributeContext(v17, v132);
  memset(v132, 0, 0x58uLL);
  if ( v15 && *(_WORD *)(a5 + 4) )
  {
    v22 = v97;
    if ( TxfShortNameConflict(a1, v106, a5, v15, &v116) )
      TxfResolveShortNameConflict(a1);
  }
  else
  {
    v22 = v97;
  }
  if ( v95 )
    TxfResolvePrimaryLinkConflict(a1, (__int64)P);
  if ( !v19 && (*(_DWORD *)(*(_QWORD *)(v13 + 320) + 4LL) & 0x200000) != 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3236216, 0LL, (int *)(v13 + 8), v13, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13F00316178LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3236216LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v13 + 8, v13, 3236216LL);
  }
  v23 = v105;
  if ( v105 && *(_WORD *)(v13 + 188) == 1 )
  {
    v24 = 1;
    v95 = 1;
  }
  else
  {
    v24 = 0;
    v95 = 0;
  }
  if ( v126 )
  {
    v25 = v24;
    if ( !v105 )
      v25 = v19;
    *v126 = v25;
  }
  if ( !v19 )
  {
    if ( !v24 )
      goto LABEL_62;
    if ( v15 )
    {
LABEL_63:
      v26 = 2 * *(_WORD *)a5 == 0;
      v27 = 2 * *(_WORD *)a5;
      WORD1(v117) = v27;
      LOWORD(v117) = v27;
      if ( v26 )
        v28 = 0LL;
      else
        v28 = (const void *)(v106 + *(unsigned __int16 *)(a5 + 2));
      *((_QWORD *)&v117 + 1) = v28;
      v29 = *(_WORD *)(a5 + 4);
      v26 = 2 * v29 == 0;
      v30 = 2 * v29;
      WORD1(v121) = v30;
      LOWORD(v121) = v30;
      if ( v26 )
        v31 = 0LL;
      else
        v31 = (const void *)(v106 + *(unsigned __int16 *)(a5 + 6));
      *((_QWORD *)&v121 + 1) = v31;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v30 + 68LL + v27, 0x4B667854u);
      v101 = PoolWithTag;
      *PoolWithTag = *(_QWORD *)(*(_QWORD *)(v15 + 168) + 8LL);
      v33 = (char *)PoolWithTag + 66;
      if ( v30 )
      {
        memmove(v33, v31, v30);
        v34 = v101;
        *((_BYTE *)v101 + 64) = v30 >> 1;
        v34[65] = 2;
      }
      else
      {
        memmove(v33, v28, v27);
        v35 = v101;
        *((_BYTE *)v101 + 64) = v27 >> 1;
        v35[65] = *(_BYTE *)(v127 + 64);
      }
      v133[0] = v121;
      v133[1] = v117;
      v19 = v94;
      v23 = v105;
      goto LABEL_73;
    }
  }
  NtfsAcquireExclusiveScbEx(a1, *((_QWORD *)v22 + 10), 0);
  LOWORD(v134[8]) = (unsigned __int8)TxfConvertTxfFileIdToMungedName((__int64 *)(v13 + 304), (__int64)&v134[8] + 2);
  v134[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 312) + 80LL) + 168LL) + 8LL);
  v24 = v95;
LABEL_62:
  if ( v15 )
    goto LABEL_63;
  if ( !v24 )
  {
LABEL_73:
    v36 = v101;
    goto LABEL_74;
  }
  LODWORD(v133[0]) = 0;
  *((_QWORD *)&v133[0] + 1) = 0LL;
  LOWORD(v133[1]) = 2 * LOBYTE(v134[8]);
  WORD1(v133[1]) = v133[1];
  *((_QWORD *)&v133[1] + 1) = (char *)&v134[8] + 2;
  v117 = v133[1];
  v121 = *(unsigned __int64 *)&v133[0];
  v36 = v134;
  v101 = v134;
  v15 = *(_QWORD *)(*(_QWORD *)(v13 + 312) + 80LL);
LABEL_74:
  if ( !v23 )
  {
    if ( !v19 )
      goto LABEL_86;
    v23 = *((_QWORD *)v97 + 10);
    v105 = v23;
    LOWORD(v110) = 2 * LOBYTE(v134[8]);
    WORD1(v110) = v110;
    v111 = (char *)&v134[8] + 2;
    v123 = 0;
    v104 = 0;
    v122 = 0;
    goto LABEL_84;
  }
  WORD1(v110) = 2 * *v98;
  LOWORD(v110) = WORD1(v110);
  if ( WORD1(v110) )
    v37 = (char *)(v106 + (unsigned __int16)v98[1]);
  else
    v37 = 0LL;
  v111 = v37;
  v38 = v98[2];
  v104 = (unsigned __int16)(2 * v38);
  v123 = 2 * v38;
  v122 = 2 * v38;
  if ( !(2 * v38) )
  {
LABEL_84:
    v39 = 0LL;
    goto LABEL_85;
  }
  v39 = (char *)(v106 + (unsigned __int16)v98[3]);
LABEL_85:
  v124 = v39;
  v113 = v39;
LABEL_86:
  v40 = v125;
  if ( v23 )
  {
    if ( (*(_DWORD *)(v125 + 4) & 1) != 0 )
    {
      ++*(_WORD *)(v13 + 188);
      v41 = *(_SLIST_ENTRY **)(v13 + 320);
      if ( v41 )
      {
        v42 = NtfsAddStructToRollbackList(a1, 1828, v41, 1);
        ++*((_DWORD *)&v42[2].Next + 2);
        HIDWORD(v42->Next) |= 4u;
        ++*(_DWORD *)(*(_QWORD *)(v13 + 320) + 20LL);
      }
      *(_DWORD *)(v40 + 4) &= ~1u;
    }
    if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0
      && (*(_DWORD *)(v100 + 16) & 8) == 0
      && *(_QWORD *)(*(_QWORD *)(v13 + 320) + 152LL) )
    {
      TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(a1, v100, v13, v23, (unsigned __int16 *)&v110, v40);
    }
    NtfsRemoveLink(a1, v13, v23, (const void **)&v110, 0LL, 0LL);
    if ( !v109 || (v45 = 1, (*(_DWORD *)(v13 + 4) & 0x100000) != 0) )
      v45 = 0;
    TxfUpdateTxfDataAttributeMembers(a1, v13, v43, v44, v89, 0, v45, v109, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( v23 == *((_QWORD *)v97 + 10) )
    {
      v50 = v109;
    }
    else
    {
      v48 = *(_QWORD *)(v23 + 168);
      if ( !v109 || (v49 = 2, (*(_DWORD *)(v48 + 4) & 0x200000) != 0) )
        v49 = 0;
      v50 = v109;
      TxfUpdateTxfDataAttributeMembers(a1, v48, v46, v47, v90, 0, v49, 0LL, 0LL, v109, 0LL, 0LL, 0LL);
    }
  }
  else
  {
    v50 = v109;
  }
  if ( v15 )
  {
    NtfsAddLink(a1, *((_BYTE *)v36 + 65) != 0, 1, v15, v13, (__int64)v36, 0LL, &v94, 0LL, 0LL, v133, 0LL);
    if ( !v50 || (v53 = 1, (*(_DWORD *)(v13 + 4) & 0x100000) != 0) )
      v53 = 0;
    TxfUpdateTxfDataAttributeMembers(a1, v13, v51, v52, v91, 0, v53, v50, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( v15 != *((_QWORD *)v97 + 10) )
    {
      v56 = *(_QWORD *)(v15 + 168);
      if ( !v50 || (v57 = 2, (*(_DWORD *)(v56 + 4) & 0x200000) != 0) )
        v57 = 0;
      TxfUpdateTxfDataAttributeMembers(a1, v56, v54, v55, v92, 0, v57, 0LL, 0LL, v50, 0LL, 0LL, 0LL);
    }
    if ( (*(_DWORD *)(v13 + 176) & 0x10000000) != 0 )
      TxfPrepareToRenameDirectoryOnRollback(a1, v112, v15, (unsigned int)&v117, 1, (__int64)&v119);
    *(_DWORD *)(v40 + 4) |= 2u;
    v58 = (__int64)MatchingLcbPair;
    if ( MatchingLcbPair )
      *((_DWORD *)MatchingLcbPair + 1) |= 2u;
    v96 = 1;
    if ( v94 == 2 )
      v59 = 1;
    else
      v59 = v94;
    Lcb = NtfsCreateLcb(a1, v15, *(_QWORD *)(v112 + 168), (const void **)&v117, v59, 0LL);
  }
  else
  {
    v58 = (__int64)MatchingLcbPair;
  }
  NtfsCheckpointCurrentTransaction(a1);
  if ( v101 && (*((_BYTE *)v101 + 65) & 3) != 0 )
    *(_DWORD *)(v13 + 4) &= ~0x20u;
  Lcb = 0LL;
  v96 = 0;
  *(_DWORD *)(v40 + 4) &= ~2u;
  if ( v58 )
  {
    *(_DWORD *)(v58 + 4) &= ~2u;
    NtfsRemovePrefix(v58);
    v60 = *(_DWORD *)(v58 + 4);
    if ( (v60 & 0x20) != 0 )
    {
      NtfsRemoveHashEntry(
        a1,
        (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v58 + 48) + 96LL) + 4904LL),
        *(_DWORD *)(v58 + 184),
        v58);
      *(_DWORD *)(v58 + 184) = 0;
      *(_DWORD *)(v58 + 4) &= ~0x20u;
      v60 = *(_DWORD *)(v58 + 4);
    }
    *(_DWORD *)(v58 + 4) = v60 | 2;
    *(_DWORD *)(v58 + 180) = 0;
    *(_DWORD *)(v58 + 156) = 0;
  }
  NtfsRemovePrefix(v40);
  v61 = *(_DWORD *)(v40 + 4);
  if ( (v61 & 0x20) != 0 )
  {
    NtfsRemoveHashEntry(a1, (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v40 + 48) + 96LL) + 4904LL), *(_DWORD *)(v40 + 184), v40);
    *(_DWORD *)(v40 + 184) = 0;
    *(_DWORD *)(v40 + 4) &= ~0x20u;
    v61 = *(_DWORD *)(v40 + 4);
  }
  *(_DWORD *)(v40 + 4) = v61 | 2;
  *(_DWORD *)(v40 + 180) = 0;
  *(_DWORD *)(v40 + 156) = 0;
  v62 = 0LL;
  if ( v15 && (*(_DWORD *)(v13 + 176) & 0x10000000) != 0 )
    TxfPrepareToRenameDirectoryOnRollback(a1, v112, v15, (unsigned int)&v117, 0, (__int64)&v119);
  v63 = v105;
  if ( v105 )
  {
    if ( !v15 )
    {
      --*(_WORD *)(v13 + 188);
      --*(_WORD *)(v13 + 190);
      goto LABEL_141;
    }
  }
  else if ( !v15 )
  {
    goto LABEL_141;
  }
  if ( !v105 )
  {
    ++*(_WORD *)(v13 + 188);
    ++*(_WORD *)(v13 + 190);
  }
LABEL_141:
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 320) + 136LL), 1u);
  v64 = *(_QWORD *)(v13 + 320);
  v65 = v108;
  if ( !*(_QWORD *)(v64 + 24) )
    goto LABEL_147;
  *(_DWORD *)(v64 + 4) |= 4u;
  if ( !v95 )
    goto LABEL_147;
  if ( !v65 )
  {
    *(_DWORD *)(*(_QWORD *)(v13 + 320) + 4LL) |= 0x200000u;
    if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0 && (*(_DWORD *)(v100 + 16) & 8) == 0 )
      *(_DWORD *)(*(_QWORD *)(v13 + 320) + 4LL) |= 0x800000u;
LABEL_147:
    if ( !v65 )
      goto LABEL_150;
  }
  v66 = *(_QWORD *)(v13 + 320);
  v67 = *(_DWORD *)(v66 + 4);
  if ( (v67 & 0x200000) != 0 )
    *(_DWORD *)(v66 + 4) = v67 & 0xFF5FFFFF;
LABEL_150:
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 320) + 136LL));
  if ( (*(_DWORD *)(a1 + 428) & 0x40) == 0 )
  {
    v62 = v107;
    v72 = v108;
LABEL_176:
    v83 = v100;
    goto LABEL_177;
  }
  v98 = 0LL;
  v99 = 0LL;
  if ( v129 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 320) + 136LL), 1u);
    --*(_DWORD *)(*(_QWORD *)(v13 + 320) + 20LL);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 320) + 136LL));
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v63 + 512) + 64LL) + 136LL), 1u);
    v68 = *(_QWORD *)(*(_QWORD *)(v63 + 512) + 64LL);
    v107 = v68;
    LOWORD(v98) = 0;
    WORD1(v98) = (unsigned __int8)((unsigned __int16)v110 >> 1);
    v99 = v111;
    v69 = TxfLookupIsoName(*(_QWORD *)(v63 + 512), &v98, 0, 0LL, &v97);
    v70 = v100;
    if ( (*(_DWORD *)(v100 + 16) & 8) == 0 )
      *v69 &= ~0x10u;
    TxfReportDirNotifyOnAbort(
      *(_QWORD *)(v105 + 512),
      v70,
      (__int64)v69,
      ((*((_DWORD *)v97 + 23) & 0x10000000) != 0) + 1,
      2);
    if ( (_WORD)v104 && (*(_DWORD *)(v100 + 16) & 8) == 0 )
    {
      LOWORD(v98) = 0;
      WORD1(v98) = (unsigned __int8)((unsigned __int16)v104 >> 1);
      v99 = v113;
      v71 = TxfLookupIsoName(*(_QWORD *)(v105 + 512), &v98, 0, 0LL, &v97);
      *v71 &= ~0x10u;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v68 + 136));
    v62 = 0LL;
    v107 = 0LL;
  }
  v107 = 0LL;
  v72 = v108;
  if ( !v108 )
    goto LABEL_176;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 320) + 136LL), 1u);
  ++*(_DWORD *)(*(_QWORD *)(v13 + 320) + 20LL);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 320) + 136LL));
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v15 + 512) + 64LL) + 136LL), 1u);
  v73 = *(_QWORD *)(*(_QWORD *)(v15 + 512) + 64LL);
  v107 = v73;
  LOWORD(v98) = 0;
  WORD1(v98) = (unsigned __int8)(LOWORD(v133[1]) >> 1);
  v99 = (char *)*((_QWORD *)&v133[1] + 1);
  v74 = TxfLookupIsoName(*(_QWORD *)(v15 + 512), &v98, 0, 0LL, &v97);
  v75 = v74;
  v76 = v100;
  if ( (*(_DWORD *)(v100 + 16) & 8) == 0 )
    *v74 |= 0x10u;
  v77 = (unsigned __int16)*v74;
  if ( (v77 & 0x60) == 0x60 )
  {
    v78 = *(_QWORD *)(v13 + 320);
    v79 = *(_DWORD *)(v78 + 4);
    if ( (v79 & 0x80000) != 0 )
    {
      v77 = *(unsigned int *)(v13 + 8);
      if ( *((_DWORD *)v97 + 4) == (_DWORD)v77 )
      {
        v77 = *(unsigned int *)(*(_QWORD *)(v15 + 168) + 8LL);
        if ( *(_DWORD *)(*(_QWORD *)(v78 + 48) + 48LL) == (_DWORD)v77 )
        {
          *(_DWORD *)(v78 + 4) = v79 & 0xFFF7FFFF;
          v77 = *(_QWORD *)(*(_QWORD *)(v13 + 320) + 48LL);
          *(_QWORD *)(v77 + 48) = 0LL;
        }
      }
    }
  }
  LOBYTE(v77) = (*(_BYTE *)(a1 + 428) & 0x40) != 0 && (*(_DWORD *)(v13 + 176) & 0x400) != 0;
  if ( ((unsigned __int8)v77 & ((*(_BYTE *)(v76 + 16) & 8) == 0)) != 0 )
  {
    NtfsAcquireResourceExclusive(v77, *(_QWORD *)(*(_QWORD *)(v13 + 96) + 152LL), 1u);
    TxfInsertReparseIsoEntry(a1, *(_QWORD *)(v13 + 96), 1, v100, *(_DWORD *)(v13 + 180), *(_QWORD *)(v13 + 8), 0);
    v80 = *(_QWORD *)(*(_QWORD *)(v13 + 96) + 152LL);
    if ( *(_WORD *)v80 == 1794 )
      v81 = (struct _ERESOURCE *)(*(_QWORD *)(v80 + 104) + 64LL);
    else
      v81 = *(struct _ERESOURCE **)(v80 + 8);
    ExReleaseResourceLite(v81);
  }
  v82 = (__int64)v75;
  v83 = v100;
  TxfReportDirNotifyOnAbort(*(_QWORD *)(v15 + 512), v100, v82, ((*((_DWORD *)v97 + 23) & 0x10000000) != 0) + 1, 1);
  if ( LOWORD(v133[0]) && (*(_DWORD *)(v83 + 16) & 8) == 0 )
  {
    LOWORD(v98) = 0;
    WORD1(v98) = (unsigned __int8)(LOWORD(v133[0]) >> 1);
    v99 = (char *)*((_QWORD *)&v133[0] + 1);
    v84 = TxfLookupIsoName(*(_QWORD *)(v15 + 512), &v98, 0, 0LL, &v97);
    *v84 |= 0x10u;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v73 + 136));
  v62 = 0LL;
  v107 = 0LL;
  v72 = v108;
LABEL_177:
  if ( v95 && !v72 )
  {
    v85 = ExAllocateFromNPagedLookasideList(&TxfDeletedLinkLookasideList);
    memset(v85, 0, 0x28uLL);
    v85[3] = *(_QWORD *)(v13 + 304);
    v86 = *(_QWORD *)(v13 + 320);
    if ( v86 )
    {
      v85[4] = v86;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v86 + 40) + 16LL) + 6152LL));
      ++*(_WORD *)(v85[4] + 16LL);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v85[4] + 40LL) + 16LL) + 6152LL));
    }
    if ( *(_DWORD *)(v106 + 4) == 3 && (*(_BYTE *)v106 & 1) != 0 )
      v85[2] = *v109;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v83 + 24) + 80LL), 1u);
    v87 = *(_QWORD **)(v83 + 184);
    if ( *v87 != v83 + 176 )
      __fastfail(3u);
    *v85 = v83 + 176;
    v85[1] = v87;
    *v87 = v85;
    *(_QWORD *)(v83 + 184) = v85;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v83 + 24) + 80LL));
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  v88 = v120;
  if ( v120 )
    ExFreePoolWithTag(v120, 0);
  NtfsCleanupAttributeContext((__int64)v88, v132);
  if ( v101 && v101 != v134 )
    ExFreePoolWithTag(v101, 0);
  if ( v62 )
    ExReleaseResourceLite(*(PERESOURCE *)(v62 + 136));
}
