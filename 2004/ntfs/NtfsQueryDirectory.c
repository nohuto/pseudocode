/*
 * XREFs of NtfsQueryDirectory @ 0x1C00DDE20
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C00E19E4 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001CE0 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsGetQueryFileName @ 0x1C0002B00 (NtfsGetQueryFileName.c)
 *     NtfsMapUserBuffer @ 0x1C0002B1C (NtfsMapUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C0003720 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsPostRequest @ 0x1C000C43C (NtfsPostRequest.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00166BC (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C00334E2 (_local_unwind_0.c)
 *     memcmp @ 0x1C0033500 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     TxfDereferenceForDefaultReader @ 0x1C0048460 (TxfDereferenceForDefaultReader.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00E0BC0 (NtfsContinueIndexEnumeration.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00E13A0 (NtfsRetrieveOtherFileName.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E1B20 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00ED700 (NtfsCommitCurrentTransaction.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00EE300 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsRestartIndexEnumeration @ 0x1C0102BA8 (NtfsRestartIndexEnumeration.c)
 *     NtfsFileNameIsInExpression @ 0x1C010E77C (NtfsFileNameIsInExpression.c)
 *     NtfsFileNameIsEqual @ 0x1C0111BC0 (NtfsFileNameIsEqual.c)
 *     NtOfsFreeReadContext @ 0x1C011CF88 (NtOfsFreeReadContext.c)
 *     NtfsReinitializeIndexContext @ 0x1C011D434 (NtfsReinitializeIndexContext.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C011D7E0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsAcquireSharedVcb @ 0x1C01306F0 (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsCleanupIndexContext @ 0x1C0144AA0 (NtfsCleanupIndexContext.c)
 *     NtfsCreateFcb @ 0x1C0152610 (NtfsCreateFcb.c)
 *     NtfsReleaseIndexCcb @ 0x1C016273C (NtfsReleaseIndexCcb.c)
 *     NtfsAcquireIndexCcb @ 0x1C0168578 (NtfsAcquireIndexCcb.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01FE490 (NtfsAttachRepairInfo_IndexOffset.c)
 *     AllocateLocalIndexCcb @ 0x1C020CCAC (AllocateLocalIndexCcb.c)
 *     DeallocateLocalIndexCcb @ 0x1C020CD00 (DeallocateLocalIndexCcb.c)
 *     NtfsCanContinueIndexEnumeration @ 0x1C022E780 (NtfsCanContinueIndexEnumeration.c)
 */

__int64 __fastcall NtfsQueryDirectory(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  __int64 v5; // r13
  __int64 v6; // r11
  __int64 v7; // r9
  int v8; // r12d
  __int64 v9; // r10
  _UNICODE_STRING *v10; // r14
  char v11; // al
  char v12; // r15
  bool v13; // si
  bool v14; // bl
  __int64 v15; // r8
  bool v16; // di
  __int64 v17; // rdx
  char v18; // bl
  _QWORD *v19; // rsi
  _QWORD *v20; // rax
  __int64 v21; // rdi
  unsigned int Length; // ebx
  char v23; // r10
  char v24; // di
  unsigned int v25; // r11d
  __int64 v26; // r8
  unsigned __int64 v27; // rbx
  _WORD *v28; // rsi
  WCHAR *v29; // r13
  volatile signed __int32 *v30; // rdi
  _DWORD *v31; // rcx
  int v32; // edx
  int v33; // ecx
  int v34; // eax
  __int64 v35; // rcx
  _SLIST_ENTRY *v36; // r13
  __int64 v37; // rdi
  unsigned int v38; // r15d
  unsigned __int64 v39; // r14
  unsigned int v40; // r15d
  int v41; // eax
  volatile signed __int32 *v42; // rdi
  int v43; // eax
  __int64 v44; // rcx
  bool v45; // al
  char v46; // al
  unsigned int v47; // ebx
  _DWORD *v48; // rcx
  __int64 v49; // rsi
  __int64 v50; // rdi
  unsigned __int8 *OtherFileName; // r14
  __int64 v52; // rsi
  int v53; // ecx
  unsigned int v54; // eax
  unsigned int v55; // r13d
  __int64 v56; // r15
  size_t v57; // rax
  char *v58; // rbx
  __int64 v59; // r13
  __int64 v60; // rbx
  __int64 v61; // r8
  unsigned int v62; // edx
  char *v63; // rcx
  int v64; // r13d
  unsigned int v65; // edi
  int v66; // eax
  char v67; // r15
  char *v68; // r13
  __int64 v69; // r14
  unsigned int j; // ebx
  unsigned __int64 v71; // r14
  void *v72; // rcx
  unsigned int i; // ebx
  unsigned __int64 v74; // r15
  void *v75; // rcx
  _WORD *v76; // r15
  unsigned int v77; // r14d
  unsigned __int64 v78; // r15
  void *v79; // rcx
  _SLIST_ENTRY *v80; // rcx
  void *v81; // rcx
  void *v82; // rcx
  void *v83; // rcx
  void *v84; // rcx
  void *v85; // rcx
  _SLIST_ENTRY *v86; // r14
  __int64 v87; // rcx
  unsigned __int64 v88; // rax
  int v89; // r9d
  void *v90; // rcx
  void *v91; // rcx
  void *v92; // rcx
  int v93; // ecx
  __int64 v94; // rax
  __int64 v95; // r8
  __int64 Fcb; // rdi
  __int64 v97; // rcx
  unsigned int v98; // edx
  unsigned int v99; // r8d
  __int64 v100; // rcx
  struct _ERESOURCE *v101; // rcx
  __int64 v102; // rcx
  _SLIST_ENTRY *v103; // rdi
  __int64 v104; // r13
  __int64 v105; // rax
  unsigned __int64 v106; // rcx
  _DWORD *v107; // r15
  __int64 QueryFileName; // rax
  __int64 v109; // r10
  char IsEqual; // al
  _SLIST_ENTRY *Next; // rcx
  struct _ERESOURCE *v112; // rcx
  __int64 v113; // rcx
  struct _ERESOURCE *v114; // rcx
  __int64 v115; // r10
  unsigned int v116; // eax
  void *v117; // rcx
  NTSTATUS v118; // ebx
  _WORD *v119; // rsi
  unsigned __int8 v120; // al
  _WORD *v121; // rcx
  int v122; // eax
  char *v123; // rcx
  __int64 v124; // r15
  __int64 v125; // rbx
  int v126; // edx
  __int64 v127; // rbx
  __int64 v128; // rcx
  __int64 v129; // r10
  __int16 v130; // r8
  __int64 v131; // rdx
  volatile signed __int32 *v132; // rbx
  void *v133; // rcx
  int v134; // eax
  PWCH v135; // rax
  int v136; // edx
  __int64 v137; // rdi
  __int64 v138; // rsi
  unsigned int k; // ebx
  unsigned __int64 v140; // rdi
  void *v141; // rcx
  void *v142; // rcx
  void *v143; // rcx
  void *v144; // rcx
  unsigned int v145; // ebx
  __int64 v146; // rdi
  BOOLEAN DoesNameContainWildCards; // al
  __int64 v149; // rcx
  struct _ERESOURCE *v150; // rcx
  __int64 v151; // [rsp+0h] [rbp-2A8h] BYREF
  char v152[8]; // [rsp+20h] [rbp-288h]
  char v153; // [rsp+50h] [rbp-258h]
  char v154; // [rsp+51h] [rbp-257h]
  char v155; // [rsp+52h] [rbp-256h]
  char v156; // [rsp+53h] [rbp-255h]
  unsigned __int8 v157; // [rsp+54h] [rbp-254h]
  char v158; // [rsp+55h] [rbp-253h]
  _WORD v159[5]; // [rsp+56h] [rbp-252h] BYREF
  char v160; // [rsp+60h] [rbp-248h]
  char v161; // [rsp+61h] [rbp-247h]
  PSLIST_ENTRY ListEntry; // [rsp+68h] [rbp-240h]
  void *v163; // [rsp+70h] [rbp-238h]
  int v164; // [rsp+78h] [rbp-230h]
  char v165; // [rsp+7Ch] [rbp-22Ch]
  char v166; // [rsp+7Dh] [rbp-22Bh]
  char v167; // [rsp+7Eh] [rbp-22Ah]
  bool v168; // [rsp+7Fh] [rbp-229h]
  char v169; // [rsp+80h] [rbp-228h]
  unsigned int v170; // [rsp+84h] [rbp-224h]
  PVOID Entry; // [rsp+88h] [rbp-220h]
  unsigned int v172; // [rsp+90h] [rbp-218h]
  unsigned int v173; // [rsp+94h] [rbp-214h]
  unsigned int v174; // [rsp+98h] [rbp-210h]
  __int16 v175; // [rsp+9Ch] [rbp-20Ch]
  __int64 v176; // [rsp+A0h] [rbp-208h]
  char v177; // [rsp+A8h] [rbp-200h]
  char v178; // [rsp+A9h] [rbp-1FFh]
  __int64 v179; // [rsp+B0h] [rbp-1F8h]
  int v180[2]; // [rsp+B8h] [rbp-1F0h]
  PVOID PoolWithTag; // [rsp+C0h] [rbp-1E8h]
  unsigned int v182; // [rsp+C8h] [rbp-1E0h]
  int v183; // [rsp+D0h] [rbp-1D8h]
  unsigned int v184; // [rsp+D4h] [rbp-1D4h]
  int v185; // [rsp+D8h] [rbp-1D0h]
  __int64 v186; // [rsp+E0h] [rbp-1C8h]
  __int64 v187; // [rsp+E8h] [rbp-1C0h] BYREF
  __int64 v188; // [rsp+F0h] [rbp-1B8h]
  char *v189; // [rsp+F8h] [rbp-1B0h]
  int v190; // [rsp+100h] [rbp-1A8h]
  unsigned int v191; // [rsp+104h] [rbp-1A4h]
  unsigned int v192; // [rsp+108h] [rbp-1A0h]
  unsigned int v193; // [rsp+10Ch] [rbp-19Ch]
  unsigned int v194; // [rsp+110h] [rbp-198h]
  unsigned int v195; // [rsp+114h] [rbp-194h]
  int v196; // [rsp+118h] [rbp-190h]
  int v197; // [rsp+11Ch] [rbp-18Ch]
  __int64 v198; // [rsp+120h] [rbp-188h]
  PVOID P; // [rsp+128h] [rbp-180h]
  unsigned int v200; // [rsp+130h] [rbp-178h]
  int v201; // [rsp+134h] [rbp-174h] BYREF
  unsigned __int8 *v202; // [rsp+138h] [rbp-170h]
  unsigned __int8 *v203; // [rsp+140h] [rbp-168h]
  __int64 v204; // [rsp+148h] [rbp-160h]
  __int64 v205; // [rsp+150h] [rbp-158h]
  __int64 v206; // [rsp+158h] [rbp-150h]
  _UNICODE_STRING Name; // [rsp+160h] [rbp-148h] BYREF
  __int64 v208; // [rsp+170h] [rbp-138h]
  __int64 v209; // [rsp+178h] [rbp-130h]
  __int64 v210[2]; // [rsp+180h] [rbp-128h] BYREF
  __int64 v211[2]; // [rsp+190h] [rbp-118h] BYREF
  __int64 v212; // [rsp+1A8h] [rbp-100h]
  size_t v213; // [rsp+1B0h] [rbp-F8h]
  __int128 Buffer; // [rsp+1B8h] [rbp-F0h] BYREF
  __int64 *v215; // [rsp+1C8h] [rbp-E0h]
  _QWORD v216[12]; // [rsp+1E0h] [rbp-C8h] BYREF
  _OWORD v217[2]; // [rsp+240h] [rbp-68h] BYREF
  __int64 v218; // [rsp+260h] [rbp-48h]
  __int64 v220; // [rsp+2B8h] [rbp+10h]

  v220 = a2;
  v215 = &v151;
  v5 = a4;
  v6 = a3;
  v7 = a1;
  v212 = a3;
  Entry = a5;
  v8 = 0;
  P = 0LL;
  v163 = 0LL;
  ListEntry = 0LL;
  v179 = 0LL;
  PoolWithTag = 0LL;
  v153 = 0;
  v167 = 0;
  v156 = 0;
  v169 = 0;
  LOBYTE(v159[2]) = 0;
  v168 = 0;
  v9 = *(_QWORD *)(a2 + 184);
  v176 = v9;
  v208 = v9;
  v10 = *(_UNICODE_STRING **)(v9 + 16);
  v11 = *(_BYTE *)(v9 + 2);
  v12 = v11 & 1;
  v178 = v11 & 2;
  v13 = (v11 & 4) != 0;
  v157 = v13;
  v14 = (v11 & 0x10) != 0;
  v182 = *(_DWORD *)(v9 + 8);
  v193 = v182;
  v15 = *(unsigned int *)(v9 + 24);
  v174 = v15;
  v197 = v15;
  v16 = v10 && v10->Length;
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
  {
    if ( (v11 & 0x10) == 0 )
      goto LABEL_503;
    if ( (v11 & 2) != 0 )
      goto LABEL_4;
    if ( !v16 || (DoesNameContainWildCards = FsRtlDoesNameContainWildCards(v10), a2 = v220, DoesNameContainWildCards) )
    {
LABEL_503:
      LOBYTE(v15) = 1;
      *(_DWORD *)&v159[3] = NtfsPostRequest((_DWORD *)a1, a2, v15, 0);
      v145 = *(_DWORD *)&v159[3];
      if ( NtfsStatusDebugFlags
        && *(_DWORD *)&v159[3] != 294
        && *(_DWORD *)&v159[3]
        && (unsigned int)(*(_DWORD *)&v159[3] - 298) > 1
        && *(_DWORD *)&v159[3] < 0xFFFFFFED
        && *(_DWORD *)&v159[3] != -1073741608
        && *(_DWORD *)&v159[3] != -1073741802
        && (unsigned int)(*(_DWORD *)&v159[3] + 2147483643) > 1
        && *(_DWORD *)&v159[3] != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, *(unsigned int *)&v159[3], 852614LL);
      }
      return v145;
    }
    v7 = a1;
    v15 = v174;
    v9 = v176;
    v6 = a3;
  }
LABEL_4:
  if ( v14 )
  {
    if ( a5[10] )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(v7, 3222863962LL, 852636LL);
        a2 = v220;
      }
      LOBYTE(v7) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1072103334, v7, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863962LL, 852637LL);
      return 3222863962LL;
    }
    Entry = (PVOID)AllocateLocalIndexCcb(a5, a2, v15, v7);
    v7 = a1;
    v15 = v174;
    v9 = v176;
    v6 = a3;
  }
  if ( v182 >= 0x10000 && *(_DWORD *)(v6 + 356) < 0x10000u )
    *(_DWORD *)(v7 + 4) |= 0x2000000u;
  if ( (_DWORD)v15 != 63 )
  {
    switch ( (int)v15 )
    {
      case 1:
        v173 = 64;
        goto LABEL_8;
      case 2:
        v173 = 68;
        goto LABEL_8;
      case 3:
        v173 = 94;
        goto LABEL_8;
      case 12:
        v173 = 12;
        goto LABEL_8;
      case 37:
        v173 = 104;
        goto LABEL_8;
      case 38:
        v173 = 80;
        goto LABEL_8;
      case 50:
        v173 = 92;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x60uLL, 0x6446744Eu);
        v9 = v176;
        goto LABEL_8;
      case 60:
        v173 = 88;
        goto LABEL_8;
      default:
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221225475LL, 852733LL);
          v9 = v176;
          v6 = a3;
        }
        *(_DWORD *)&v159[3] = -1073741821;
        goto LABEL_405;
    }
  }
  v173 = 114;
LABEL_8:
  v200 = v173;
  if ( (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 80LL) & 2) == 0 )
  {
    if ( v14 )
    {
LABEL_20:
      v158 = 1;
      goto LABEL_21;
    }
    memset(v217, 0, sizeof(v217));
    v218 = 0LL;
    NtfsAcquireIndexCcb(v5, Entry, v217);
    v169 = 1;
  }
  if ( v14 )
    goto LABEL_20;
  v17 = *((_QWORD *)Entry + 19);
  if ( !v17 )
    goto LABEL_20;
  v158 = 0;
  if ( v16 && (v12 || v13) )
  {
LABEL_21:
    if ( !v16 )
    {
      v196 = 68;
      v28 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x44uLL, 0x6446744Eu);
      *(_QWORD *)v180 = v28;
      *(_QWORD *)v28 = *(_QWORD *)(*(_QWORD *)(v5 + 168) + 8LL);
      v28[32] = 1;
      v29 = v28 + 33;
      v28[33] = 42;
      goto LABEL_39;
    }
    Length = v10->Length;
    if ( (unsigned __int16)Length <= 0x1FEu )
    {
      v190 = 0;
      v23 = 1;
      v177 = 1;
      v24 = 1;
      v165 = 1;
      if ( !(_WORD)Length || (Length & 1) != 0 )
      {
        v165 = 0;
      }
      else
      {
        v25 = Length >> 1;
        v7 = 0LL;
        v190 = 0;
        while ( (unsigned int)v7 < v25 )
        {
          v175 = 0;
          v26 = (unsigned __int16)v10->Buffer[(unsigned int)v7];
          v175 = v26;
          if ( (unsigned __int16)v26 <= 0xFFu
            && (v26 & 0x80u) == 0LL
            && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v26) & 0xC) == 0 )
          {
LABEL_35:
            v24 = 0;
            v165 = 0;
            break;
          }
          if ( (_DWORD)v26 != 46 )
          {
            if ( (_DWORD)v26 == 58 || (_DWORD)v26 == 92 )
              goto LABEL_35;
            v23 = 0;
            v177 = 0;
          }
          v7 = (unsigned int)(v7 + 1);
          v190 = v7;
        }
        if ( v23 && v25 - 1 <= 1 )
        {
          v24 = 0;
          v165 = 0;
        }
        if ( v24 )
          goto LABEL_38;
      }
    }
    if ( v158
      || (unsigned __int16)(Length - 1) > 3u
      || (v135 = v10->Buffer, *v135 != 46)
      || Length == 4 && v135[1] != 46 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 852819LL);
      *(_DWORD *)&v159[3] = -1073741773;
      v9 = v176;
      v6 = a3;
LABEL_405:
      v39 = v220;
      v36 = ListEntry;
      goto LABEL_363;
    }
LABEL_38:
    v27 = v10->Length;
    v28 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)(v27 + 66), 0x6446744Eu);
    *(_QWORD *)v180 = v28;
    v29 = v28 + 33;
    memmove(v28 + 33, v10->Buffer, (unsigned int)v27);
    v196 = v27 + 66;
    *(_QWORD *)v28 = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL);
    v28[32] = (unsigned __int8)(v27 >> 1);
LABEL_39:
    if ( !v158 && v157 )
    {
      P = *(PVOID *)v180;
      v18 = 0;
      v155 = 0;
      v5 = a4;
      goto LABEL_15;
    }
    Name = 0LL;
    if ( !v158 )
    {
      v132 = (volatile signed __int32 *)Entry;
      v133 = (void *)*((_QWORD *)Entry + 19);
      if ( (*((_DWORD *)Entry + 1) & 0x1000000) != 0 )
        NtOfsFreeReadContext(v133);
      else
        ExFreePoolWithTag(v133, 0);
      *((_QWORD *)Entry + 19) = 0LL;
      if ( (v132[1] & 0x1000000) != 0 )
        _InterlockedAnd(v132 + 1, 0xFEFFFFFF);
    }
    v30 = (volatile signed __int32 *)Entry;
    if ( (*((_DWORD *)Entry + 1) & 0x1000000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)Entry + 1, 0xFEFFFFFF);
    v31 = Entry;
    *((_QWORD *)Entry + 19) = *(_QWORD *)v180;
    v31[36] = v196;
    Name.Length = 2 * *((unsigned __int8 *)v28 + 64);
    Name.MaximumLength = Name.Length;
    Name.Buffer = v29;
    if ( (v30[1] & 0x300) != 0 )
      _InterlockedAnd(v30 + 1, 0xFFFFFCFF);
    v18 = v12;
    v155 = v12;
    v5 = a4;
    if ( a4 == *(_QWORD *)(a3 + 32) )
    {
LABEL_48:
      v163 = ListEntry;
      goto LABEL_15;
    }
    if ( FsRtlDoesNameContainWildCards(&Name) )
    {
      if ( !(unsigned __int8)FsRtlIsNameInUnUpcasedExpression(&Name, &word_1C0094018, 0LL, 0LL)
        || (v30[1] & 0x300) == 0x300 )
      {
        goto LABEL_388;
      }
    }
    else
    {
      v155 = v12;
      if ( Name.Length != word_1C0094018 )
        goto LABEL_48;
      v18 = v12;
      v155 = v12;
      if ( memcmp(Name.Buffer, Buf2, Name.Length) )
        goto LABEL_48;
      v134 = v30[1] & 0x300;
      v155 = v12;
      if ( v134 == 768 )
        goto LABEL_48;
    }
    _InterlockedOr(v30 + 1, 0x300u);
LABEL_388:
    v18 = v12;
    v155 = v12;
    goto LABEL_48;
  }
  if ( (*((_DWORD *)Entry + 1) & 0x1000000) != 0 )
    *(_QWORD *)v180 = 0LL;
  else
    *(_QWORD *)v180 = v17;
  v18 = v12;
  v155 = v12;
LABEL_15:
  *(_QWORD *)(v220 + 56) = 0LL;
  Buffer = 0LL;
  v19 = Entry;
  if ( *((_QWORD *)Entry + 22) )
  {
    LOBYTE(v15) = 1;
    NtfsAcquireSharedVcb(a1, a3, v15);
    v156 = 1;
    *(_QWORD *)&Buffer = v19[22];
    ExAcquirePushLockSharedEx(a3 + 656, 0LL);
    v20 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a3 + 1344), &Buffer);
    if ( v20 )
    {
      v179 = v20[1];
      _InterlockedIncrement((volatile signed __int32 *)(v179 + 28));
      v163 = ListEntry;
      v18 = v155;
    }
    ExReleasePushLockEx(a3 + 656, 0LL);
    v21 = a1;
    if ( v179 )
      NtfsAcquireSharedFcb(a1, v179, 0LL, 1);
    v19[22] = 0LL;
  }
  else
  {
    v21 = a1;
  }
  if ( !v156 && (v174 == 63 || v174 == 60) )
  {
    while ( 1 )
    {
      v41 = *(_DWORD *)(v21 + 288);
      if ( !v41 )
        break;
      v116 = v41 - 1;
      *(_DWORD *)(v21 + 288) = v116;
      v117 = *(void **)(v21 + 16 * (v116 + 19LL));
      if ( v117 )
      {
        CcUnpinData(v117);
        *(_QWORD *)(v21 + 16 * (*(unsigned int *)(v21 + 288) + 19LL)) = 0LL;
      }
    }
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(a3 + 2168), (*(_DWORD *)(v21 + 12) & 1) != 0) )
      NtfsRaiseStatusInternal(v21, -1073741608, 0, 0, 1901681LL);
    v156 = 1;
  }
  NtfsAcquireSharedFcb(v21, *(_QWORD *)(v5 + 168), v5, 0);
  LOBYTE(v159[2]) = 1;
  v42 = (volatile signed __int32 *)Entry;
  v43 = *((_DWORD *)Entry + 1);
  v157 = (v43 & 1) != 0 && ((v43 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v5 + 168) + 16LL) & 0x400) == 0);
  *(_DWORD *)&v159[3] = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v176 + 48), 0, 0);
  if ( *(_DWORD *)&v159[3] )
  {
    v118 = *(_DWORD *)&v159[3];
    if ( NtfsStatusDebugFlags
      && (((*(_DWORD *)&v159[3] - 294) & 0xFFFFFFFA) != 0 || *(_DWORD *)&v159[3] == 295)
      && *(_DWORD *)&v159[3] < 0xFFFFFFED
      && *(_DWORD *)&v159[3] != -1073741608
      && *(_DWORD *)&v159[3] != -1073741802
      && (unsigned int)(*(_DWORD *)&v159[3] + 2147483643) > 1
      && *(_DWORD *)&v159[3] != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, *(unsigned int *)&v159[3], 853035LL);
    }
    ExRaiseStatus(v118);
  }
  v44 = *((_QWORD *)Entry + 10);
  v45 = v44 && (*(_DWORD *)(v44 + 4) & 2) != 0 && *(_DWORD *)(v44 + 36);
  v168 = v45;
  if ( v156 && v174 != 63 && v174 != 60 )
  {
    NtfsReleaseVcb(a1, a3);
    v156 = 0;
  }
  if ( (*(_DWORD *)(v5 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 853064LL);
    *(_DWORD *)&v159[3] = -1073741202;
    v36 = ListEntry;
    v39 = v220;
    v9 = v176;
    v6 = a3;
    goto LABEL_363;
  }
  v189 = (char *)NtfsMapUserBuffer(v220, 16);
  if ( v158 || v18 )
  {
    LOBYTE(v159[1]) = 1;
    v154 = 0;
    if ( (v42[1] & 0xC00) != 0 )
      _InterlockedAnd(v42 + 1, 0xFFFFF3FF);
    goto LABEL_193;
  }
  if ( P )
  {
    LOBYTE(v159[1]) = 1;
    v154 = 1;
    v119 = *(_WORD **)v180;
    v120 = *(_BYTE *)(*(_QWORD *)v180 + 64LL);
    if ( v120 <= 2u && *(_WORD *)(*(_QWORD *)v180 + 66LL) == 46 )
    {
      if ( v120 == 1 )
      {
        if ( (v42[1] & 0x800) != 0 )
          _InterlockedAnd(v42 + 1, 0xFFFFF7FF);
        if ( (v42[1] & 0x400) == 0 )
          _InterlockedOr(v42 + 1, 0x400u);
        v119[33] = 42;
        v154 = 0;
      }
      else
      {
        v121 = *(_WORD **)v180;
        if ( *(_WORD *)(*(_QWORD *)v180 + 68LL) != 46 )
          goto LABEL_87;
        if ( (v42[1] & 0xC00) != 0xC00 )
          _InterlockedOr(v42 + 1, 0xC00u);
        v121[34] = 42;
        v119[33] = 42;
        v154 = 0;
      }
    }
    else if ( (v42[1] & 0xC00) != 0xC00 )
    {
      _InterlockedOr(v42 + 1, 0xC00u);
    }
LABEL_193:
    v36 = ListEntry;
    v163 = ListEntry;
    goto LABEL_88;
  }
  LOBYTE(v159[1]) = 0;
  v154 = 0;
LABEL_87:
  v36 = (_SLIST_ENTRY *)v163;
LABEL_88:
  v191 = 0;
  v40 = 0;
  v170 = 0;
  LOBYTE(v175) = *(_WORD *)(*(_QWORD *)v180 + 66LL) == 42
              && ((v46 = *(_BYTE *)(*(_QWORD *)v180 + 64LL), v46 == 1)
               || v46 == 3 && *(_WORD *)(*(_QWORD *)v180 + 68LL) == 46 && *(_WORD *)(*(_QWORD *)v180 + 70LL) == 42);
  while ( 1 )
  {
    while ( 1 )
    {
      v187 = 0LL;
      v202 = 0LL;
      v204 = 0LL;
      v188 = 0LL;
      v47 = 0;
      v164 = 0;
      LOBYTE(v159[0]) = 0;
      v48 = PoolWithTag;
      if ( PoolWithTag )
      {
        *(_OWORD *)PoolWithTag = 0LL;
        v48[4] = 0;
      }
      if ( v36 && (*((_BYTE *)&v36[20].Next + 10) & 1) != 0 )
      {
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        *((_WORD *)&v36[20].Next + 5) &= ~1u;
      }
      v203 = 0LL;
      if ( LOBYTE(v159[1]) )
      {
        if ( v167 )
          v89 = *((_QWORD *)Entry + 21) + 16;
        else
          v89 = v180[0];
        v49 = a4;
        *(_WORD *)((char *)v159 + 1) = (unsigned __int8)NtfsRestartIndexEnumeration(
                                                          a1,
                                                          (int)Entry,
                                                          a4,
                                                          v89,
                                                          v157,
                                                          v154,
                                                          (__int64)&v187,
                                                          v179,
                                                          (__int64)PoolWithTag);
        v167 = 0;
      }
      else
      {
        v49 = a4;
        HIBYTE(v159[0]) = NtfsContinueIndexEnumeration(a1, (int)Entry, (__int64)&v187, (__int64)PoolWithTag);
      }
      if ( v178 && v40 )
        goto LABEL_180;
      v50 = 0LL;
      v188 = 0LL;
      OtherFileName = (unsigned __int8 *)&NtfsDotDotName;
      v202 = (unsigned __int8 *)&NtfsDotDotName;
      v52 = *(_QWORD *)(v49 + 168) + 128LL;
      v204 = v52;
      v154 = 0;
      HIBYTE(v159[1]) = 0;
      v53 = *((_DWORD *)Entry + 1);
      if ( (v53 & 0x500) == 0x100 )
      {
        v47 = 2;
        v164 = 2;
        HIBYTE(v159[0]) = 1;
        if ( (*((_DWORD *)Entry + 1) & 0x400) == 0 )
          _InterlockedOr((volatile signed __int32 *)Entry + 1, 0x400u);
        v50 = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL);
        v188 = v50;
        goto LABEL_184;
      }
      if ( (v53 & 0xA00) == 0x200 )
        break;
      if ( HIBYTE(v159[0]) )
      {
        v50 = *(_QWORD *)v187;
        v188 = *(_QWORD *)v187;
        OtherFileName = (unsigned __int8 *)(v187 + 16);
        v202 = (unsigned __int8 *)(v187 + 16);
        v54 = *(unsigned __int16 *)(v187 + 10);
        if ( v54 < 0x42 || (v47 = 2 * *(unsigned __int8 *)(v187 + 80), v164 = v47, v47 != v54 - 66) )
        {
          if ( v36 && (*((_BYTE *)&v36[20].Next + 10) & 1) != 0 )
          {
            ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
            *((_WORD *)&v36[20].Next + 5) &= ~1u;
          }
          NtfsAttachRepairInfo_IndexOffset(a1, *(int *)v152, a4, *((_QWORD *)Entry + 17), 0LL, 0LL, 0LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 853374LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 853374LL);
        }
        v52 = v187 + 24;
        v204 = v187 + 24;
        v154 = 1;
        if ( (unsigned int)v50 < 0x10 )
          continue;
      }
      goto LABEL_103;
    }
    v47 = 4;
    v164 = 4;
    HIBYTE(v159[0]) = 1;
    if ( (*((_DWORD *)Entry + 1) & 0x800) == 0 )
      _InterlockedOr((volatile signed __int32 *)Entry + 1, 0x800u);
LABEL_184:
    HIBYTE(v159[1]) = 1;
    if ( v174 == 50 )
      memset(PoolWithTag, 0, 0x60uLL);
    v36 = ListEntry;
    v163 = ListEntry;
    v40 = v170;
LABEL_103:
    v209 = v52;
    if ( !HIBYTE(v159[0]) )
      break;
    if ( (OtherFileName[65] & 3) == 2 )
    {
      if ( v36 )
      {
        v195 = 0;
        if ( (*((_BYTE *)&v36[20].Next + 10) & 1) != 0 )
        {
          ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
          *((_WORD *)&v36[20].Next + 5) &= ~1u;
        }
        if ( v36[22].Next )
        {
          ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)&v36[22].Next[1].Next + 3);
          ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
          Next = v36[22].Next;
          if ( LOWORD(Next->Next) == 1794 )
            v112 = (struct _ERESOURCE *)(*((_QWORD *)&Next[6].Next + 1) + 64LL);
          else
            v112 = (struct _ERESOURCE *)*((_QWORD *)&Next->Next + 1);
          ExReleaseResourceLite(v112);
          v36[22].Next = 0LL;
          v36 = ListEntry;
          v163 = ListEntry;
        }
        for ( i = 0; ; ++i )
        {
          v195 = i;
          if ( i >= *((unsigned __int16 *)&v36[20].Next + 4) )
            break;
          v74 = (unsigned __int64)i << 6;
          v75 = *(_SLIST_ENTRY **)((char *)&v36[6].Next->Next + v74);
          if ( v75 )
          {
            CcUnpinData(v75);
            *(_SLIST_ENTRY **)((char *)&v36[6].Next->Next + v74) = 0LL;
          }
        }
        v80 = v36[1].Next;
        if ( v80 )
        {
          CcUnpinData(v80);
          v36[1].Next = 0LL;
        }
        v81 = (void *)*((_QWORD *)&v36[2].Next + 1);
        if ( v81 )
        {
          CcUnpinData(v81);
          *((_QWORD *)&v36[2].Next + 1) = 0LL;
        }
        v82 = (void *)*((_QWORD *)&v36[4].Next + 1);
        if ( v82 )
        {
          CcUnpinData(v82);
          *((_QWORD *)&v36[4].Next + 1) = 0LL;
        }
        memset(v36, 0, 0x58uLL);
      }
      else
      {
        v36 = (_SLIST_ENTRY *)ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList);
        v163 = v36;
        ListEntry = v36;
        memset(&v36[5].Next + 1, 0, 0x118uLL);
        memset(v36, 0, 0x58uLL);
        v36[6].Next = v36 + 7;
        *((_WORD *)&v36[20].Next + 4) = 3;
      }
      if ( (_BYTE)v175 )
        goto LABEL_166;
      v203 = OtherFileName;
      v107 = Entry;
      OtherFileName = (unsigned __int8 *)NtfsRetrieveOtherFileName(a1, (__int64)v36, v179, (__int64)v159, 0LL);
      v202 = OtherFileName;
      if ( OtherFileName )
      {
        if ( (v107[1] & 4) != 0 )
        {
          QueryFileName = NtfsGetQueryFileName((__int64)v107);
          IsEqual = NtfsFileNameIsInExpression(*(_QWORD *)(v109 + 784), QueryFileName, OtherFileName, v157);
        }
        else
        {
          NtfsGetQueryFileName((__int64)Entry);
          IsEqual = NtfsFileNameIsEqual(*(PCWCH *)(v115 + 784));
        }
        if ( !IsEqual )
        {
          v47 = 2 * OtherFileName[64];
          v164 = v47;
          v40 = v170;
          goto LABEL_105;
        }
        v40 = v170;
      }
      else
      {
        if ( LOBYTE(v159[0]) )
        {
          v39 = v220;
          if ( !*(_QWORD *)(v220 + 56) )
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 853517LL);
          *(_DWORD *)&v159[3] = 0;
          v36 = ListEntry;
          v9 = v176;
          v6 = a3;
          goto LABEL_363;
        }
LABEL_166:
        v40 = v170;
      }
    }
    else
    {
LABEL_105:
      v55 = v182 - v40;
      v172 = v182 - v40;
      v184 = v47 + v200;
      if ( v40 && (v47 + v200 > v55 || v182 < v40) )
      {
        *(_DWORD *)&v159[3] = 0;
        v36 = ListEntry;
        v39 = v220;
        v9 = v176;
        v6 = a3;
        goto LABEL_363;
      }
      LODWORD(v188) = v47 + v200;
      v153 = 1;
      v56 = v173 + v40;
      memset(&v189[*(_QWORD *)(v220 + 56)], 0, (unsigned int)v56 - *(_QWORD *)(v220 + 56));
      if ( v55 < v184 )
        v57 = v55 - v173;
      else
        v57 = v47;
      v185 = v57;
      v213 = v57;
      v58 = v189;
      memmove(&v189[v56], OtherFileName + 66, v57);
      v59 = v170;
      v60 = (__int64)&v58[v170];
      v198 = v60;
      v61 = v60;
      v205 = v60;
      v153 = 0;
      v62 = v174;
      if ( v174 == 63 )
      {
        if ( (OtherFileName[65] & 3) == 1 )
        {
          *(_OWORD *)v211 = 0LL;
          v76 = v163;
          if ( v163 )
          {
            v194 = 0;
            if ( (*((_BYTE *)v163 + 330) & 1) != 0 )
            {
              ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
              v76[165] &= ~1u;
            }
            if ( *((_QWORD *)v76 + 44) )
            {
              ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
              _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v76 + 44) + 28LL));
              ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
              v113 = *((_QWORD *)v76 + 44);
              if ( *(_WORD *)v113 == 1794 )
                v114 = (struct _ERESOURCE *)(*(_QWORD *)(v113 + 104) + 64LL);
              else
                v114 = *(struct _ERESOURCE **)(v113 + 8);
              ExReleaseResourceLite(v114);
              *((_QWORD *)v76 + 44) = 0LL;
              v60 = v198;
              v76 = ListEntry;
              v163 = ListEntry;
            }
            v77 = 0;
            v194 = 0;
            while ( v77 < (unsigned __int16)v76[164] )
            {
              v78 = (unsigned __int64)v77 << 6;
              v79 = *(void **)(v78 + *((_QWORD *)v163 + 12));
              if ( v79 )
              {
                CcUnpinData(v79);
                *(_QWORD *)(v78 + *((_QWORD *)v163 + 12)) = 0LL;
              }
              v194 = ++v77;
              v76 = v163;
            }
            v83 = (void *)*((_QWORD *)v76 + 2);
            if ( v83 )
            {
              CcUnpinData(v83);
              *((_QWORD *)v76 + 2) = 0LL;
            }
            v84 = (void *)*((_QWORD *)v76 + 5);
            if ( v84 )
            {
              CcUnpinData(v84);
              *((_QWORD *)v76 + 5) = 0LL;
            }
            v85 = (void *)*((_QWORD *)v76 + 9);
            if ( v85 )
            {
              CcUnpinData(v85);
              *((_QWORD *)v76 + 9) = 0LL;
            }
            memset(v76, 0, 0x58uLL);
            v86 = (_SLIST_ENTRY *)v163;
          }
          else
          {
            ++dword_1C00AE154;
            v86 = ExpInterlockedPopEntrySList(&NtfsIndexContextLookasideList);
            v163 = v86;
            if ( !v86 )
            {
              ++dword_1C00AE158;
              v86 = (_SLIST_ENTRY *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00AE170)(
                                      (unsigned int)dword_1C00AE164,
                                      (unsigned int)dword_1C00AE16C,
                                      (unsigned int)dword_1C00AE168);
              v163 = v86;
            }
            ListEntry = v86;
            memset(&v86[5].Next + 1, 0, 0x118uLL);
            memset(v86, 0, 0x58uLL);
            v86[6].Next = v86 + 7;
            *((_WORD *)&v86[20].Next + 4) = 3;
          }
          v211[0] = *((_QWORD *)Entry + 17);
          v211[1] = 0LL;
          v87 = (__int64)v203;
          if ( v203 || (v87 = NtfsRetrieveOtherFileName(a1, (__int64)v86, v179, (__int64)v159, (__int64)v211)) != 0 )
          {
            v88 = 2LL * *(unsigned __int8 *)(v87 + 64);
            if ( v88 > 0x18 )
            {
              if ( (*((_BYTE *)&v86[20].Next + 10) & 1) != 0 )
              {
                ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
                *((_WORD *)&v86[20].Next + 5) &= ~1u;
              }
              NtfsAttachRepairInfo_IndexOffset(a1, *(int *)v152, a4, v211[0], 0LL, 0LL, v211[1]);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 853673LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 853673LL);
            }
            v153 = 1;
            *(_BYTE *)(v60 + 88) = v88;
            memmove((void *)(v60 + 90), (const void *)(v87 + 66), (char)v88);
          }
          else if ( LOBYTE(v159[0]) )
          {
            v39 = v220;
            if ( !*(_QWORD *)(v220 + 56) )
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 853714LL);
            *(_DWORD *)&v159[3] = 0;
            v36 = ListEntry;
            v9 = v176;
            v6 = a3;
            goto LABEL_363;
          }
        }
LABEL_112:
        v153 = 1;
        v63 = v189;
        *(_QWORD *)&v189[v59 + 72] = v50;
        if ( (*(_DWORD *)(v52 + 48) & 0x400) != 0
          && (*(_DWORD *)&v63[v59 + 68] = *(_DWORD *)(v52 + 52), (*(_DWORD *)(v52 + 48) & 0x40000) != 0)
          && (_DWORD)v50 )
        {
          v186 = 0LL;
          v201 = 0;
          v161 = 0;
          v166 = 0;
          v67 = 0;
          v160 = 0;
          memset(v216, 0, 0x58uLL);
          v68 = (char *)v163;
          if ( !v163 )
          {
            ++dword_1C00AE154;
            v68 = (char *)ExpInterlockedPopEntrySList(&NtfsIndexContextLookasideList);
            v163 = v68;
            if ( !v68 )
            {
              ++dword_1C00AE158;
              v68 = (char *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00AE170)(
                              (unsigned int)dword_1C00AE164,
                              (unsigned int)dword_1C00AE16C,
                              (unsigned int)dword_1C00AE168);
              v163 = v68;
            }
            ListEntry = (PSLIST_ENTRY)v68;
            memset(v68 + 88, 0, 0x118uLL);
            memset(v68, 0, 0x58uLL);
            *((_QWORD *)v68 + 12) = v68 + 112;
            *((_WORD *)v68 + 164) = 3;
          }
          v69 = *((_QWORD *)v68 + 44);
          if ( v69 && *(_QWORD *)(v69 + 8) == v50 )
          {
            v186 = *((_QWORD *)v68 + 44);
          }
          else
          {
            v192 = 0;
            v67 = a1;
            if ( (v68[330] & 1) != 0 )
            {
              ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
              *((_WORD *)v68 + 165) &= ~1u;
              v69 = *((_QWORD *)v68 + 44);
            }
            if ( v69 )
            {
              ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
              _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v68 + 44) + 28LL));
              ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
              v100 = *((_QWORD *)v68 + 44);
              if ( *(_WORD *)v100 == 1794 )
                v101 = (struct _ERESOURCE *)(*(_QWORD *)(v100 + 104) + 64LL);
              else
                v101 = *(struct _ERESOURCE **)(v100 + 8);
              ExReleaseResourceLite(v101);
              *((_QWORD *)v68 + 44) = 0LL;
              v68 = (char *)ListEntry;
            }
            for ( j = 0; ; ++j )
            {
              v192 = j;
              if ( j >= *((unsigned __int16 *)v68 + 164) )
                break;
              v71 = (unsigned __int64)j << 6;
              v72 = *(void **)(v71 + *((_QWORD *)v68 + 12));
              if ( v72 )
              {
                CcUnpinData(v72);
                *(_QWORD *)(v71 + *((_QWORD *)v68 + 12)) = 0LL;
              }
            }
            v90 = (void *)*((_QWORD *)v68 + 2);
            if ( v90 )
            {
              CcUnpinData(v90);
              *((_QWORD *)v68 + 2) = 0LL;
            }
            v91 = (void *)*((_QWORD *)v68 + 5);
            if ( v91 )
            {
              CcUnpinData(v91);
              *((_QWORD *)v68 + 5) = 0LL;
            }
            v92 = (void *)*((_QWORD *)v68 + 9);
            if ( v92 )
            {
              CcUnpinData(v92);
              *((_QWORD *)v68 + 9) = 0LL;
            }
            memset(v68, 0, 0x58uLL);
            if ( (*(_DWORD *)(v52 + 48) & 0x30000000) != 0 )
              v93 = 34;
            else
              v93 = 32;
            v60 = a4;
            v94 = *(_QWORD *)(a4 + 168);
            v95 = *(_QWORD *)(v94 + 312);
            if ( !v95 )
              v95 = *(_QWORD *)(*(_QWORD *)(v94 + 96) + 6296LL);
            v69 = a3;
            Fcb = NtfsCreateFcb(a1, a3, v95, v50, v93, (__int64)&v201);
            v186 = Fcb;
            v160 = 1;
            if ( NtfsAcquireSharedFcb(a1, Fcb, 0LL, 3) )
            {
              v161 = 1;
              goto LABEL_209;
            }
            NtfsReleaseFcbEx(a1, *(_QWORD *)(a4 + 168), 0);
            LOBYTE(v159[2]) = 0;
            NtfsAcquireSharedFcb(a1, Fcb, 0LL, 1);
            v161 = 1;
            NtfsAcquireSharedFcb(a1, *(_QWORD *)(a4 + 168), a4, 0);
            LOBYTE(v159[2]) = 1;
            if ( !(unsigned __int8)NtfsCanContinueIndexEnumeration(v102, Entry, a4) )
            {
              local_unwind_0();
              goto LABEL_223;
            }
LABEL_209:
            ExAcquirePushLockSharedEx(a3 + 656, 0LL);
            _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
            ExReleasePushLockEx(a3 + 656, 0LL);
            v67 = 0;
            v160 = 0;
            v60 = v198;
            v163 = ListEntry;
            v69 = v186;
          }
          memset(v216, 0, 0x58uLL);
          v166 = 1;
          if ( NtfsLookupInFileRecord(a1, v69, (_DWORD *)(v69 + 8), 0xD0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v216) )
          {
            v97 = *(unsigned __int16 *)(v216[0] + 20LL);
            v98 = *(_DWORD *)(v97 + v216[0] + 4);
            if ( v98 )
            {
              v99 = *(unsigned __int16 *)(v97 + v216[0]);
              if ( v98 < v99 || v98 > v99 + 0xFFFF )
LABEL_223:
                v98 = v99 + 4;
              *(_DWORD *)&v189[v170 + 64] = v98;
            }
          }
          v64 = v164;
          v65 = v172;
          if ( v67 )
          {
            ExAcquirePushLockSharedEx(a3 + 656, 0LL);
            _InterlockedDecrement((volatile signed __int32 *)(v69 + 28));
            ExReleasePushLockEx(a3 + 656, 0LL);
            v60 = v198;
            v163 = ListEntry;
            v69 = v186;
          }
          if ( v166 )
          {
            if ( v216[2] )
            {
              CcUnpinData((PVOID)v216[2]);
              v216[2] = 0LL;
            }
            if ( v216[5] )
            {
              CcUnpinData((PVOID)v216[5]);
              v216[5] = 0LL;
            }
            if ( v216[9] )
            {
              CcUnpinData((PVOID)v216[9]);
              v216[9] = 0LL;
            }
          }
          if ( v69 && v161 )
            NtfsReleaseFcbEx(a1, v69, 0);
        }
        else
        {
          v64 = v164;
          v65 = v172;
        }
        v153 = 0;
        v61 = v205;
        v62 = v174;
        goto LABEL_115;
      }
      v7 = 0x1C0000000uLL;
      switch ( v174 )
      {
        case 1u:
          v64 = v164;
          v65 = v172;
          goto LABEL_52;
        case 2u:
          goto LABEL_139;
        case 3u:
          goto LABEL_138;
        case 0xCu:
          v153 = 1;
          *(_DWORD *)(v60 + 8) = v164;
          v65 = v172;
          goto LABEL_59;
        case 0x25u:
          *(_QWORD *)(v60 + 96) = v50;
          v153 = 0;
LABEL_138:
          if ( (OtherFileName[65] & 3) != 1 )
            goto LABEL_139;
          *(_OWORD *)v210 = 0LL;
          v103 = (_SLIST_ENTRY *)v163;
          if ( v163 )
          {
            v104 = a1;
            NtfsReinitializeIndexContext(a1, v163, v60);
          }
          else
          {
            v103 = (_SLIST_ENTRY *)ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList);
            v163 = v103;
            ListEntry = v103;
            memset(&v103[5].Next + 1, 0, 0x118uLL);
            memset(v103, 0, 0x58uLL);
            v103[6].Next = v103 + 7;
            *((_WORD *)&v103[20].Next + 4) = 3;
            v104 = a1;
          }
          v210[0] = *((_QWORD *)Entry + 17);
          v210[1] = 0LL;
          v105 = (__int64)v203;
          if ( v203 || (v105 = NtfsRetrieveOtherFileName(v104, (__int64)v103, v179, (__int64)v159, (__int64)v210)) != 0 )
          {
            v106 = 2LL * *(unsigned __int8 *)(v105 + 64);
            if ( v106 > 0x18 )
            {
              if ( (*((_BYTE *)&v103[20].Next + 10) & 1) != 0 )
              {
                ExReleasePushLockEx(*(_QWORD *)(v104 + 96) + 656LL, 0LL);
                *((_WORD *)&v103[20].Next + 5) &= ~1u;
              }
              NtfsAttachRepairInfo_IndexOffset(v104, *(int *)v152, a4, v210[0], 0LL, 0LL, v210[1]);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v104, 3221225730LL, 853982LL);
              NtfsRaiseStatusInternal(v104, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 853982LL);
            }
            v153 = 1;
            *(_BYTE *)(v60 + 68) = v106;
            memmove((void *)(v60 + 70), (const void *)(v105 + 66), (char)v106);
          }
          else if ( LOBYTE(v159[0]) )
          {
            v39 = v220;
            if ( !*(_QWORD *)(v220 + 56) )
              NtfsRaiseStatusInternal(v104, -1073741608, 0, 0, 854023LL);
            *(_DWORD *)&v159[3] = 0;
            v36 = ListEntry;
            v9 = v176;
            v6 = a3;
            goto LABEL_363;
          }
          v62 = v174;
          v61 = v60;
LABEL_139:
          v64 = v164;
          v65 = v172;
          break;
        case 0x26u:
          *(_QWORD *)(v60 + 72) = v50;
          v153 = 0;
          goto LABEL_139;
        case 0x32u:
          v153 = 1;
          *(_QWORD *)(v60 + 8) = *(_QWORD *)v52;
          *(_QWORD *)(v60 + 16) = *(_QWORD *)(v52 + 24);
          v122 = *(_DWORD *)(v52 + 48) & 0x5AFFB7;
          *(_DWORD *)(v60 + 56) = v122;
          if ( HIBYTE(v159[1]) )
            *(_DWORD *)(v60 + 56) = v122 & 0xFFFFFBFF;
          *(_QWORD *)(v60 + 24) = *(_QWORD *)(v52 + 8);
          *(_QWORD *)(v60 + 32) = *(_QWORD *)(v52 + 16);
          if ( (*(_DWORD *)(v52 + 48) & 0x30000000) != 0 )
            *(_DWORD *)(v60 + 56) |= 0x10u;
          if ( !*(_DWORD *)(v60 + 56) )
            *(_DWORD *)(v60 + 56) = 128;
          *(_DWORD *)(v60 + 60) = v164;
          *(_QWORD *)(v60 + 40) = *(_QWORD *)(v52 + 40);
          *(_QWORD *)(v60 + 48) = *(_QWORD *)(v52 + 32);
          *(_QWORD *)(v60 + 64) = v50;
          v123 = (char *)PoolWithTag;
          *(_DWORD *)(v60 + 88) = *(_DWORD *)PoolWithTag;
          *(_OWORD *)(v60 + 72) = *(_OWORD *)(v123 + 4);
          v65 = v172;
          goto LABEL_59;
        case 0x3Cu:
          goto LABEL_112;
        default:
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225475LL, 854206LL);
          *(_DWORD *)&v159[3] = -1073741821;
          v36 = ListEntry;
          v39 = v220;
          v9 = v176;
          v6 = a3;
          goto LABEL_363;
      }
LABEL_115:
      v153 = 1;
      if ( !HIBYTE(v159[1]) )
      {
        if ( (*(_DWORD *)(v52 + 48) & 0x400) != 0 )
        {
          if ( v62 != 63 && v62 != 60 )
            *(_DWORD *)(v60 + 64) = *(_DWORD *)(v52 + 52);
        }
        else
        {
          v66 = *(unsigned __int16 *)(v52 + 52);
          *(_DWORD *)(v60 + 64) = v66;
          if ( *(_WORD *)(v52 + 52) )
          {
            if ( *(unsigned __int16 *)(v52 + 54) <= 4u )
              v32 = 4;
            else
              v32 = *(unsigned __int16 *)(v52 + 54);
            *(_DWORD *)(v60 + 64) = v32 + v66;
          }
        }
      }
LABEL_52:
      v153 = 1;
      *(_QWORD *)(v60 + 8) = *(_QWORD *)v52;
      *(_QWORD *)(v60 + 16) = *(_QWORD *)(v52 + 24);
      v183 = 0;
      v33 = *(_DWORD *)(v52 + 48);
      v34 = v33 & 0x5AFFB7;
      v183 = v33 & 0x5AFFB7;
      if ( (v33 & 0x30000000) != 0 )
      {
        v34 = v33 & 0x5AFFA7 | 0x10;
        v183 = v34;
      }
      if ( !v34 )
      {
        v34 = 128;
        v183 = 128;
      }
      *(_DWORD *)(v60 + 56) = v34;
      v35 = v209;
      if ( HIBYTE(v159[1]) )
        *(_DWORD *)(v60 + 56) = v34 & 0xFFFFFBFF;
      *(_QWORD *)(v61 + 24) = *(_QWORD *)(v35 + 8);
      *(_QWORD *)(v61 + 32) = *(_QWORD *)(v35 + 16);
      *(_DWORD *)(v60 + 60) = v64;
      *(_QWORD *)(v60 + 40) = *(_QWORD *)(v52 + 40);
      *(_QWORD *)(v60 + 48) = *(_QWORD *)(v52 + 32);
LABEL_59:
      if ( v65 < v184 )
      {
        *(_DWORD *)&v159[3] = -2147483643;
        v36 = ListEntry;
        v163 = ListEntry;
      }
      else
      {
        v36 = (_SLIST_ENTRY *)v163;
      }
      v37 = v179;
      if ( v179 && v52 != *(_QWORD *)(a4 + 168) + 128LL && *(_DWORD *)v187 == *((_DWORD *)Entry + 44) )
      {
        ExAcquirePushLockSharedEx(a3 + 656, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v37 + 28));
        ExReleasePushLockEx(a3 + 656, 0LL);
        NtfsReleaseFcbEx(a1, v179, 0);
        v179 = 0LL;
        v36 = ListEntry;
        v163 = ListEntry;
      }
      v38 = v170;
      *(_DWORD *)&v189[v191] = v170 - v191;
      v153 = 0;
      v39 = v220;
      *(_QWORD *)(v220 + 56) = v213 + ((*(_QWORD *)(v220 + 56) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + v173;
      if ( *(int *)&v159[3] < 0 )
      {
        v9 = v176;
        v6 = a3;
        goto LABEL_363;
      }
      v191 = v38;
      v40 = ((v173 + v185 + 7) & 0xFFFFFFF8) + v38;
      v170 = v40;
    }
  }
  if ( v40 )
  {
LABEL_180:
    *(_DWORD *)&v159[3] = 0;
    v39 = v220;
    v9 = v176;
    v6 = a3;
  }
  else if ( v158 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225487LL, 853430LL);
    *(_DWORD *)&v159[3] = -1073741809;
    v36 = ListEntry;
    v39 = v220;
    v9 = v176;
    v6 = a3;
  }
  else
  {
    *(_DWORD *)&v159[3] = -2147483642;
    v36 = ListEntry;
    v39 = v220;
    v9 = v176;
    v6 = a3;
  }
LABEL_363:
  v124 = a1;
  v125 = *(_QWORD *)(a1 + 136);
  if ( a1 != v125 && *(_BYTE *)(a1 + 28) == 3 )
    v125 = a1;
  v126 = *(_DWORD *)(v125 + 20);
  if ( v126 < 0 )
    NtfsRaiseStatusInternal(a1, v126, 0, 0, 0LL);
  if ( *(int *)&v159[3] < 0 && *(_DWORD *)(v125 + 24) )
    NtfsRaiseStatusInternal(a1, *(int *)&v159[3], 0, 0, 0LL);
  if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
  {
    NtfsWriteUsnJournalChanges(a1);
    NtfsCommitCurrentTransaction(a1);
    v136 = *(_DWORD *)(v125 + 20);
    if ( v136 < 0 )
      NtfsRaiseStatusInternal(a1, v136, 0, 0, 0LL);
    v9 = v176;
    v6 = a3;
  }
  if ( *(int *)&v159[3] >= 0
    || (unsigned int)(*(_DWORD *)&v159[3] + 2147483643) <= 1
    || *(_DWORD *)&v159[3] == -1073741809 )
  {
    v127 = a4;
    v128 = *(_QWORD *)(a4 + 168);
    v129 = *(_QWORD *)(v9 + 48);
    v206 = 0LL;
    v130 = *(_WORD *)(*(_QWORD *)(v128 + 104) + 4LL);
    if ( Entry
      && (*((_DWORD *)Entry + 1) & 0x40) == 0
      && ((dword_1C0095754 & 1) == 0 || (v130 & 6) != 0 || (*(_DWORD *)(v128 + 4) & 0x10) != 0) )
    {
      v131 = MEMORY[0xFFFFF78000000014];
      v206 = MEMORY[0xFFFFF78000000014];
      v7 = *(unsigned __int16 *)(*(_QWORD *)(v128 + 104) + 4LL);
      if ( (v7 & 7) != 0 )
      {
        _InterlockedAnd16((volatile signed __int16 *)(*(_QWORD *)(v128 + 104) + 4LL), 0xFFF8u);
        v131 = v206;
        if ( (v7 & 2) != 0 )
          *(_QWORD *)(v128 + 136) = v206;
        if ( (v7 & 4) != 0 )
          *(_QWORD *)(v128 + 144) = v131;
        if ( (v7 & 1) != 0 && ((dword_1C0095754 & 1) == 0 || (v7 & 6) != 0 || (*(_DWORD *)(v128 + 4) & 0x10) != 0) )
          *(_QWORD *)(v128 + 192) = v131;
      }
      if ( (v130 & 1) == 0 )
        *(_QWORD *)(v128 + 192) = v131;
      v36 = ListEntry;
    }
    else
    {
      NtfsUpdateFileTimestampsFromNonpagedFcb(v128);
    }
    *(_DWORD *)(v129 + 80) |= 0x80000u;
    v124 = a1;
  }
  else
  {
    v127 = a4;
  }
  if ( v156 )
    NtfsReleaseVcb(v124, v6);
  if ( v36 )
  {
    NtfsCleanupIndexContext(v124, v36);
    ++dword_1C00AE15C;
    if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) >= (unsigned __int16)word_1C00AE150 )
    {
      ++dword_1C00AE160;
      ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C00AE178)(v36);
    }
    else
    {
      ExpInterlockedPushEntrySList(&NtfsIndexContextLookasideList, v36);
    }
  }
  v137 = v179;
  if ( v179 )
  {
    ExAcquirePushLockSharedEx(a3 + 656, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v137 + 28));
    ExReleasePushLockEx(a3 + 656, 0LL);
    NtfsReleaseFcbEx(v124, v179, 0);
    v127 = a4;
  }
  if ( LOBYTE(v159[2]) )
    NtfsReleaseFcbEx(v124, *(_QWORD *)(v127 + 168), 0);
  v138 = *((_QWORD *)Entry + 17);
  if ( v138 )
  {
    if ( (*(_BYTE *)(v138 + 330) & 1) != 0 )
    {
      ExReleasePushLockEx(*(_QWORD *)(v124 + 96) + 656LL, 0LL);
      *(_WORD *)(v138 + 330) &= ~1u;
    }
    if ( *(_QWORD *)(v138 + 352) )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v124 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v138 + 352) + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(v124 + 96) + 656LL, 0LL);
      v149 = *(_QWORD *)(v138 + 352);
      if ( *(_WORD *)v149 == 1794 )
        v150 = (struct _ERESOURCE *)(*(_QWORD *)(v149 + 104) + 64LL);
      else
        v150 = *(struct _ERESOURCE **)(v149 + 8);
      ExReleaseResourceLite(v150);
      *(_QWORD *)(v138 + 352) = 0LL;
    }
    for ( k = 0; k < *(unsigned __int16 *)(v138 + 328); ++k )
    {
      v140 = (unsigned __int64)k << 6;
      v141 = *(void **)(v140 + *(_QWORD *)(v138 + 96));
      if ( v141 )
      {
        CcUnpinData(v141);
        *(_QWORD *)(v140 + *(_QWORD *)(v138 + 96)) = 0LL;
      }
    }
    v142 = *(void **)(v138 + 16);
    if ( v142 )
    {
      CcUnpinData(v142);
      *(_QWORD *)(v138 + 16) = 0LL;
    }
    v143 = *(void **)(v138 + 40);
    if ( v143 )
    {
      CcUnpinData(v143);
      *(_QWORD *)(v138 + 40) = 0LL;
    }
    v144 = *(void **)(v138 + 72);
    if ( v144 )
      CcUnpinData(v144);
    memset((void *)v138, 0, 0x58uLL);
  }
  if ( v168 )
    TxfDereferenceForDefaultReader((__int64)Entry);
  if ( v169 )
    NtfsReleaseIndexCcb(a4, Entry);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( Entry != a5 )
    DeallocateLocalIndexCcb(Entry);
  v145 = *(_DWORD *)&v159[3];
  if ( !NtfsStatusDebugFlags
    || !*(_DWORD *)&v159[3]
    || *(_DWORD *)&v159[3] == 294
    || (unsigned int)(*(_DWORD *)&v159[3] - 298) <= 1
    || *(_DWORD *)&v159[3] >= 0xFFFFFFED
    || (unsigned int)(*(_DWORD *)&v159[3] + 2147483643) <= 1
    || *(_DWORD *)&v159[3] == -1073741802
    || *(_DWORD *)&v159[3] == -1073741608 )
  {
    v146 = a1;
  }
  else
  {
    v146 = a1;
    if ( *(_DWORD *)&v159[3] != 259 )
      NtfsStatusTraceAndDebugInternal(a1, *(unsigned int *)&v159[3], 854401LL);
  }
  LOBYTE(v7) = v39 != 0;
  LOBYTE(v8) = (v145 & 0x80000000) == 0;
  NtfsExtendedCompleteRequestInternal(v146, v39, v145, v7, v8);
  return v145;
}
