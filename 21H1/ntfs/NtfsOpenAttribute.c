/*
 * XREFs of NtfsOpenAttribute @ 0x1C0128A90
 * Callers:
 *     NtfsCreateNewFile @ 0x1C0119DC0 (NtfsCreateNewFile.c)
 *     NtfsOpenExistingAttr @ 0x1C0126AA0 (NtfsOpenExistingAttr.c)
 *     NtfsOpenNewAttr @ 0x1C012C0AC (NtfsOpenNewAttr.c)
 *     NtfsOverwriteAttr @ 0x1C012C990 (NtfsOverwriteAttr.c)
 *     NtfsCommonVolumeOpen @ 0x1C0154034 (NtfsCommonVolumeOpen.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIncrementCloseCounts @ 0x1C0015E70 (NtfsIncrementCloseCounts.c)
 *     NtfsIncrementCleanupCounts @ 0x1C0015F0C (NtfsIncrementCleanupCounts.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsCheckShareAccess @ 0x1C00D2B28 (NtfsCheckShareAccess.c)
 *     NtfsRemoveShareAccess @ 0x1C00D3860 (NtfsRemoveShareAccess.c)
 *     NtfsLookupLcbByFlags @ 0x1C00D3A00 (NtfsLookupLcbByFlags.c)
 *     NtfsSyncLinkShareAccessInternal @ 0x1C00D6130 (NtfsSyncLinkShareAccessInternal.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00FD2F4 (NtfsFlushAndPurgeScb.c)
 *     NtfsTrackOplockOwnerState @ 0x1C0103310 (NtfsTrackOplockOwnerState.c)
 *     NtfsCreateScb @ 0x1C0124370 (NtfsCreateScb.c)
 *     TxfIsolatedOpenOfLockedFile @ 0x1C0125C4C (TxfIsolatedOpenOfLockedFile.c)
 *     TxfAccessCheck @ 0x1C012A200 (TxfAccessCheck.c)
 *     NtfsSetFileObject @ 0x1C012A670 (NtfsSetFileObject.c)
 *     TxfOpenFileProcessing @ 0x1C012A870 (TxfOpenFileProcessing.c)
 *     NtfsReCheckShareAccess @ 0x1C015C154 (NtfsReCheckShareAccess.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C015C228 (NtfsLoadSecurityDescriptor.c)
 *     TxfDeleteTxfFo @ 0x1C017072C (TxfDeleteTxfFo.c)
 *     NtfsQueryRequestOriginator @ 0x1C02072A0 (NtfsQueryRequestOriginator.c)
 *     NtfsUpdateShareAccess @ 0x1C0207A98 (NtfsUpdateShareAccess.c)
 *     NtfsGetCallersUserId @ 0x1C0239718 (NtfsGetCallersUserId.c)
 *     NtfsWriteCheck @ 0x1C02432B0 (NtfsWriteCheck.c)
 */

__int64 __fastcall NtfsOpenAttribute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        const void **a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        __int64 a13,
        __int64 *a14,
        __int64 a15,
        __int64 *a16)
{
  __int64 v18; // r10
  char v19; // r14
  char v20; // di
  unsigned int v21; // r12d
  PSLIST_ENTRY Scb; // rcx
  __int64 v23; // r13
  unsigned int v24; // r8d
  int v25; // eax
  __int64 v26; // r9
  __int64 v27; // r11
  __int64 v28; // rdx
  unsigned int v29; // r10d
  __int64 v30; // rdi
  int v31; // eax
  char v32; // dl
  char v33; // di
  __int64 v34; // r14
  int v35; // eax
  __int64 *v36; // rdi
  __int64 *v37; // rax
  __int64 v38; // rcx
  __int64 **v39; // rdx
  __int64 *v40; // rdi
  _QWORD *v41; // rax
  _QWORD *v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // r13
  BOOL v46; // r9d
  int v47; // edx
  char v48; // r8
  __int64 v49; // rdx
  __int64 v50; // r9
  int v51; // eax
  __int64 v52; // rdx
  int v53; // eax
  int v54; // eax
  __int64 v55; // rdi
  char *v56; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *v57; // rdx
  char v58; // al
  char v59; // al
  struct _SECURITY_SUBJECT_CONTEXT *v60; // rdi
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  __int64 v62; // rax
  struct _ERESOURCE *v63; // rcx
  int v64; // eax
  __int64 v65; // rdx
  __int64 v66; // r10
  __int64 v67; // rdi
  int v68; // eax
  __int64 v69; // rcx
  __int64 v70; // rcx
  __int64 v71; // rdi
  int v72; // eax
  __int64 v73; // rax
  _DWORD *v74; // r9
  _QWORD *v75; // rcx
  int v76; // eax
  __int64 *PoolWithTag; // rax
  int v78; // eax
  __int64 v79; // rcx
  int v80; // ecx
  char v81; // r9
  __int64 v82; // rdi
  _DWORD *v83; // rax
  _SLIST_ENTRY *Next; // rax
  __int64 v85; // rdx
  char v86; // al
  int v87; // ecx
  int v88; // r10d
  __int64 v89; // rax
  __int64 v90; // rdx
  int v91; // r8d
  unsigned __int64 v92; // rax
  __int64 v93; // r9
  NTSTATUS v94; // eax
  char v96; // [rsp+80h] [rbp-118h]
  int v97; // [rsp+84h] [rbp-114h]
  char v98; // [rsp+8Ch] [rbp-10Ch]
  __int16 v99; // [rsp+90h] [rbp-108h]
  __int64 v100; // [rsp+98h] [rbp-100h]
  __int64 v101; // [rsp+A0h] [rbp-F8h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT *v102; // [rsp+A8h] [rbp-F0h]
  int v103; // [rsp+B0h] [rbp-E8h] BYREF
  int v104; // [rsp+B4h] [rbp-E4h] BYREF
  unsigned int v105; // [rsp+B8h] [rbp-E0h]
  int v106; // [rsp+C0h] [rbp-D8h]
  unsigned int v107; // [rsp+C8h] [rbp-D0h]
  int v108; // [rsp+D0h] [rbp-C8h]
  __int64 v109; // [rsp+D8h] [rbp-C0h]
  __int128 v110; // [rsp+E0h] [rbp-B8h] BYREF
  __int64 v111; // [rsp+F0h] [rbp-A8h]
  __int64 v112; // [rsp+F8h] [rbp-A0h]
  __int64 v113; // [rsp+100h] [rbp-98h]
  __int64 v114; // [rsp+108h] [rbp-90h]
  __int64 v115; // [rsp+110h] [rbp-88h]
  _QWORD v116[5]; // [rsp+118h] [rbp-80h] BYREF
  __int128 v117; // [rsp+140h] [rbp-58h] BYREF
  __int64 v118; // [rsp+150h] [rbp-48h]
  char v120; // [rsp+1B0h] [rbp+18h]
  char v121; // [rsp+1B0h] [rbp+18h]

  v18 = a1;
  v101 = 0LL;
  v97 = 0;
  v96 = 0;
  v19 = 0;
  v20 = 0;
  v21 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL);
  v98 = v21;
  Scb = (PSLIST_ENTRY)*a14;
  if ( !*a14 )
  {
    Scb = NtfsCreateScb(v18, a5, a8, a7, 0, 0LL, 0LL);
    *a14 = (__int64)Scb;
    v18 = a1;
  }
  if ( (*(_DWORD *)(&Scb[11].Next + 1) & 2) != 0 )
  {
    Next = Scb[32].Next;
    if ( !Next || (v23 = a15, !TxfIsolatedOpenOfLockedFile(v18, a15, HIDWORD(Next->Next), a5)) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 673982LL);
      v97 = -1073741738;
      goto LABEL_296;
    }
    LODWORD(v18) = a1;
  }
  else
  {
    v23 = a15;
  }
  if ( *(_DWORD *)(*a14 + 528) && (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL) & 6) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 673994LL);
    goto LABEL_214;
  }
  if ( a13 )
  {
    v34 = a5;
LABEL_74:
    if ( (*(_DWORD *)(v34 + 176) & 0x100) != 0 )
    {
      *(_DWORD *)(*a14 + 496) |= 0x100u;
      *(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) |= 0x8000u;
    }
    goto LABEL_296;
  }
  if ( v23 )
  {
    v97 = TxfOpenFileProcessing(
            v18,
            a5,
            *a14,
            a4,
            v21,
            *(_BYTE *)(a2 + 2) & 4,
            *(_QWORD *)(a2 + 48),
            v23,
            (__int64)&v101);
    v21 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL);
    v98 = v21;
    if ( v97 )
      goto LABEL_296;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x100000) != 0 )
  {
    if ( *(_WORD *)*a14 != 1797 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 674041LL);
      v97 = -1073741811;
      goto LABEL_296;
    }
    if ( *(_DWORD *)(*a14 + 192)
      || (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL) & 0xFFFFFF7F) != 0
      || (*(_BYTE *)(a2 + 26) & 7) != 7 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225698LL, 674055LL);
LABEL_224:
      v97 = -1073741598;
      goto LABEL_296;
    }
  }
  if ( a9 == 1 )
  {
    if ( v23 && (*(_DWORD *)(v23 + 156) & 0x40) != 0 )
    {
      v64 = 1;
    }
    else if ( a10 == 4 )
    {
      v64 = 2;
    }
    else
    {
      v64 = 0;
    }
    v65 = *a14;
    v66 = *(_QWORD *)(a2 + 48);
    v67 = 0LL;
    v114 = 0LL;
    v108 = 0;
    if ( v64 != 0 && (v64 & 1) != 0 )
    {
      if ( a4 )
        goto LABEL_128;
      if ( !*(_WORD *)(v65 + 248)
        && ((v78 = *(_DWORD *)(v65 + 240), v78 == 128) || !v78 && (*(_DWORD *)(v65 + 184) & 0x10) != 0)
        || *(_DWORD *)(v65 + 240) == 160 )
      {
        *(_BYTE *)(v66 + 76) = 0;
        *(_BYTE *)(v66 + 79) = 1;
      }
    }
    if ( !a4 )
    {
LABEL_130:
      IoUpdateLinkShareAccessEx(v66, v65 + 212, v67);
      if ( v67 && (unsigned __int8)((*(_BYTE *)(*(_QWORD *)(a4 + 192) + 65LL) & 3) - 1) <= 1u )
        NtfsSyncLinkShareAccessInternal(a4, *(_QWORD *)(a4 + 48), 0);
      goto LABEL_26;
    }
LABEL_128:
    v67 = a4 + 36;
    v114 = a4 + 36;
    if ( *(_WORD *)(v65 + 248)
      || (v68 = *(_DWORD *)(v65 + 240), v68 != 128) && (v68 || (*(_DWORD *)(v65 + 184) & 0x10) == 0) )
    {
      if ( *(_DWORD *)(v65 + 240) != 160 )
        v108 = 128;
    }
    goto LABEL_130;
  }
  if ( a9 == 2 )
  {
    if ( (v21 & 0x10027) != 0
      && (*(_WORD *)(a2 + 26) & 2) == 0
      && MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*a14 + 272) + 16LL)) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 674107LL);
      goto LABEL_79;
    }
    if ( (*(_BYTE *)(a2 + 26) & 1) != 0 )
    {
LABEL_14:
      if ( !v20 || v19 )
        v24 = 0;
      else
        v24 = 0x80000000;
      if ( v23 && (*(_DWORD *)(v23 + 156) & 0x40) != 0 )
      {
        v25 = 1;
      }
      else if ( a10 == 4 )
      {
        v25 = 2;
      }
      else
      {
        v25 = 0;
      }
      v107 = v24;
      v26 = *a14;
      v27 = *(_QWORD *)(a2 + 48);
      v28 = *(unsigned __int16 *)(a2 + 26);
      v106 = *(unsigned __int16 *)(a2 + 26);
      v29 = v21;
      v105 = v21;
      v30 = 0LL;
      v113 = 0LL;
      if ( v25 != 0 && (v25 & 1) != 0 )
      {
        if ( a4 )
        {
LABEL_22:
          v30 = a4 + 36;
          v113 = a4 + 36;
          if ( *(_WORD *)(v26 + 248)
            || (v31 = *(_DWORD *)(v26 + 240), v31 != 128) && (v31 || (*(_DWORD *)(v26 + 184) & 0x10) == 0) )
          {
            if ( *(_DWORD *)(v26 + 240) != 160 )
            {
              v24 |= 0x80u;
              v107 = v24;
            }
          }
LABEL_24:
          IoSetLinkShareAccess(v29, v28, v27, v26 + 212, v30, v24);
          if ( v30 )
          {
            v32 = *(_BYTE *)(*(_QWORD *)(a4 + 192) + 65LL) & 3;
            if ( (unsigned __int8)(v32 - 1) <= 1u )
            {
              v73 = *(_QWORD *)(a4 + 48);
              if ( v32 == 2 )
              {
                v83 = NtfsLookupLcbByFlags(*(_QWORD *)(a4 + 48), 1);
                if ( v83 )
                {
                  v83[9] = *(_DWORD *)(a4 + 36);
                  v83[10] = *(_DWORD *)(a4 + 40);
                  v83[11] = *(_DWORD *)(a4 + 44);
                }
              }
              else if ( v32 == 1 )
              {
                v74 = 0LL;
                v75 = *(_QWORD **)(v73 + 48);
                while ( v75 != (_QWORD *)(v73 + 48) )
                {
                  if ( (*((_DWORD *)v75 - 13) & 2) != 0 )
                  {
                    v75 = (_QWORD *)*v75;
                  }
                  else
                  {
                    if ( *(_BYTE *)(v75[17] + 65LL) == 2 )
                    {
                      v74 = v75 - 7;
                      break;
                    }
                    v75 = (_QWORD *)*v75;
                  }
                }
                if ( v74 )
                {
                  v74[9] = *(_DWORD *)(a4 + 36);
                  v74[10] = *(_DWORD *)(a4 + 40);
                  v74[11] = *(_DWORD *)(a4 + 44);
                }
              }
            }
          }
LABEL_26:
          if ( ((*(_DWORD *)(a1 + 428) & 6) != 0
             || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL) & 0x10D0116) != 0)
            && !*(_QWORD *)(a1 + 392) )
          {
            a12 |= 0x80000000;
          }
          if ( a8 == 160 || a10 == 4 )
          {
            LODWORD(v102) = 1;
            v33 = 1;
          }
          else
          {
            LODWORD(v102) = 0;
            v33 = 0;
          }
          v120 = v33;
          v109 = *(_QWORD *)(a2 + 48);
          v34 = a5;
          v99 = *(_WORD *)(a5 + 34);
          v115 = *a14;
          v35 = *(_DWORD *)(a5 + 4);
          if ( (v35 & 2) != 0 )
          {
            if ( v33 )
            {
              PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)528, 0xD0uLL, 0x4366744Eu);
LABEL_163:
              v36 = PoolWithTag;
              goto LABEL_39;
            }
            v36 = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x88uLL, 0x6366744Eu);
          }
          else
          {
            if ( (v35 & 0x400) != 0 )
            {
              v36 = (__int64 *)(a5 + 1096);
              if ( !*(_WORD *)(a5 + 1096) )
                goto LABEL_39;
              v33 = v120;
            }
            if ( !v33 )
            {
              if ( (v35 & 0x200) != 0 )
              {
                v36 = (__int64 *)(a5 + 976);
                if ( !*(_WORD *)(a5 + 976) )
                  goto LABEL_39;
                v33 = v120;
              }
              if ( !v33 )
              {
                ++dword_1C00B0054;
                v36 = (__int64 *)ExpInterlockedPopEntrySList(&NtfsCcbDataLookasideList);
                if ( v36 )
                  goto LABEL_39;
                ++dword_1C00B0058;
                PoolWithTag = (__int64 *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00B0070)(
                                           (unsigned int)dword_1C00B0064,
                                           (unsigned int)dword_1C00B006C,
                                           (unsigned int)dword_1C00B0068);
                goto LABEL_163;
              }
            }
            ++dword_1C00AFF54;
            v36 = (__int64 *)ExpInterlockedPopEntrySList(&NtfsCcbLookasideList);
            if ( !v36 )
            {
              ++dword_1C00AFF58;
              v36 = (__int64 *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00AFF70)(
                                 (unsigned int)dword_1C00AFF64,
                                 (unsigned int)dword_1C00AFF6C,
                                 (unsigned int)dword_1C00AFF68);
            }
          }
LABEL_39:
          if ( v120 )
          {
            memset(v36, 0, 0xD0uLL);
            *(_DWORD *)v36 = 13633288;
          }
          else
          {
            memset(v36, 0, 0x88uLL);
            *(_DWORD *)v36 = 8914697;
          }
          *((_WORD *)v36 + 17) = v99;
          *((_DWORD *)v36 + 1) = a12;
          *((_OWORD *)v36 + 1) = *(_OWORD *)(v109 + 88);
          *((_WORD *)v36 + 16) = a6;
          v36[8] = (__int64)(v36 + 7);
          v36[7] = (__int64)(v36 + 7);
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a5 + 104) + 8LL));
          v37 = v36 + 5;
          v38 = v115 + 464;
          v39 = *(__int64 ***)(v115 + 472);
          if ( *v39 == (__int64 *)(v115 + 464) )
          {
            *v37 = v38;
            v36[6] = (__int64)v39;
            *v39 = v37;
            *(_QWORD *)(v38 + 8) = v37;
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a5 + 104) + 8LL));
            v36[14] = v109;
            v36[10] = v101;
            v101 = 0LL;
            *a16 = (__int64)v36;
            if ( (*(_DWORD *)(*(_QWORD *)(a5 + 96) + 4512LL) & 0x10) != 0 && (*(_DWORD *)(a2 + 16) & 0x800000) != 0 )
            {
              *(_DWORD *)(*a16 + 92) = NtfsGetCallersUserId(a1);
              v36 = (__int64 *)*a16;
            }
            *((_DWORD *)v36 + 25) = *(_DWORD *)(a1 + 264);
            if ( !a4 )
            {
              v40 = a16;
LABEL_46:
              if ( v23 )
              {
                if ( (*(_DWORD *)(v23 + 156) & 0x400000) != 0 )
                {
                  if ( (*(_DWORD *)(*v40 + 8) & 0x10) == 0 )
                    _InterlockedOr((volatile signed __int32 *)(*v40 + 8), 0x10u);
                  LOBYTE(v21) = v98;
                }
                if ( (*(_DWORD *)(v23 + 156) & 0x800000) != 0 )
                {
                  if ( (*(_DWORD *)(*v40 + 8) & 0x40000) == 0 )
                    _InterlockedOr((volatile signed __int32 *)(*v40 + 8), 0x40000u);
                  LOBYTE(v21) = v98;
                }
              }
              v43 = *v40;
              v44 = *(_QWORD *)(*v40 + 80);
              if ( v44 )
              {
                v82 = *(_QWORD *)(v44 + 8);
                ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a5 + 320) + 136LL), 1u);
                if ( *(_DWORD *)(*(_QWORD *)(*a16 + 80) + 36LL) )
                {
                  ++*(_DWORD *)(v82 + 12);
                }
                else
                {
                  ++*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v82 + 16) + 64LL) + 144LL);
                  ++*(_DWORD *)(*(_QWORD *)(v82 + 16) + 36LL);
                  if ( a4 )
                    ++*(_DWORD *)(a4 + 32);
                }
                ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a5 + 320) + 136LL));
                v40 = a16;
                *(_DWORD *)(*(_QWORD *)(*a16 + 80) + 4LL) |= 0x10u;
                v45 = a1;
                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 392) + 448LL));
                v43 = *a16;
                LOBYTE(v21) = v98;
              }
              else
              {
                v45 = a1;
              }
              if ( (*(_DWORD *)(v45 + 428) & 0x80008) != 0 )
              {
                if ( (*(_DWORD *)(v43 + 8) & 2) == 0 )
                  _InterlockedOr((volatile signed __int32 *)(*v40 + 8), 2u);
                LOBYTE(v21) = v98;
              }
              v46 = a12 < 0 && (*(_DWORD *)(*v40 + 8) & 2) == 0;
              NtfsIncrementCleanupCounts(*a14, a4, *(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 8, v46);
              v47 = *(_DWORD *)(a5 + 4);
              v48 = (v47 & 0x40000000) == 0 && !*(_WORD *)(*(_QWORD *)(a2 + 48) + 75LL);
              NtfsIncrementCloseCounts(*a14, (v47 & 0x40000004) != 0, v48);
              if ( (*(_DWORD *)(*a14 + 496) & 4) != 0 )
                a10 = 6;
              NtfsSetFileObject(v45, *(_QWORD *)(a2 + 48), a10, *a14, *v40);
              if ( !a11 && (v21 & 7) != 0 )
              {
                v49 = *a14;
                if ( *(_DWORD *)(*a14 + 240) == 128
                  && (*(_DWORD *)(v49 + 184) & 0x20000) == 0
                  && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 8) != 0
                  && *(_DWORD *)(v49 + 192) == *(_DWORD *)(v49 + 188)
                  && !*(_DWORD *)(v49 + 436) )
                {
                  v62 = *(_QWORD *)(v49 + 272);
                  if ( *(_QWORD *)(v62 + 16) )
                  {
                    if ( !*(_QWORD *)(v62 + 32)
                      && MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v62 + 16), 0LL)
                      && (*(_DWORD *)(*a14 + 184) & 0x20) != 0
                      && (*(_DWORD *)(*(_QWORD *)(*a14 + 168) + 4LL) & 0x100) == 0 )
                    {
                      v63 = *(struct _ERESOURCE **)(a5 + 112);
                      if ( v63 && (*(_DWORD *)(v45 + 4) & 0x10000) == 0 && !ExIsResourceAcquiredExclusiveLite(v63) )
                      {
                        *(_DWORD *)(v45 + 4) |= 0x10000u;
                        NtfsRaiseStatusInternal(v45, -1073741608, 0, 0, 674559LL);
                      }
                      NtfsFlushAndPurgeScb(v45, *a14);
                    }
                  }
                }
              }
              v50 = *a14;
              v51 = *(_DWORD *)(*a14 + 240);
              if ( (v51 == 128 && *(_WORD *)v50 == 1797
                 || v51 == 160
                 && *(_WORD *)(v50 + 248) == 8
                 && **(_QWORD **)(v50 + 256) == 0x30003300490024LL
                 && (unsigned __int16)(*(_WORD *)v50 - 1795) <= 1u)
                && (unsigned int)(a10 - 2) <= 1 )
              {
                v52 = *(_QWORD *)(v45 + 104);
                v116[0] = v45;
                v116[1] = v52;
                v116[2] = v50 + 88;
                v116[3] = v50;
                v116[4] = 15LL;
                v97 = FsRtlCheckOplockEx2(
                        v50 + 88,
                        v52,
                        2LL,
                        0LL,
                        0LL,
                        0LL,
                        0LL,
                        -2400000000LL,
                        v116,
                        NtfsFsRtlOplockNotifyCallback);
                v53 = *(_DWORD *)(a2 + 16);
                if ( (v53 & 0x10000) != 0 || (v53 & 0x100000) != 0 )
                {
                  v69 = *(_QWORD *)(*(_QWORD *)(*a14 + 168) + 320LL);
                  if ( v69 )
                  {
                    ExAcquireResourceSharedLite(*(PERESOURCE *)(v69 + 136), 1u);
                    v96 = 1;
                    if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*a14 + 168) + 320LL) + 24LL)
                      || a10 == 3
                      && (v70 = *(_QWORD *)(*a14 + 512)) != 0
                      && !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v70 + 120)) )
                    {
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal(0LL, 3221225698LL, 674618LL);
                        v97 = -1073741598;
                        goto LABEL_296;
                      }
                      goto LABEL_224;
                    }
                  }
                }
                v54 = *(_DWORD *)(a2 + 16);
                if ( (v54 & 0x10000) != 0 )
                {
                  v71 = *(_QWORD *)(v45 + 104);
                  v110 = 0LL;
                  v111 = 0LL;
                  *(_QWORD *)&v110 = IoGetRequestorProcess((PIRP)v71);
                  if ( (_QWORD)v110 && (*((_QWORD *)&v110 + 1) = *(_QWORD *)(v71 + 152), IoIs32bitProcess((PIRP)v71)) )
                  {
                    v72 = v111 | 1;
                    LODWORD(v111) = v111 | 1;
                  }
                  else
                  {
                    v72 = v111;
                  }
                  if ( !*(_BYTE *)(v71 + 64) )
                    LODWORD(v111) = v72 | 4;
                  v97 = FsRtlOplockFsctrl((POPLOCK)(*a14 + 88), *(PIRP *)(v45 + 104), *(_DWORD *)(*a14 + 192));
                  NtfsTrackOplockOwnerState(*a14, 590400, v97, (__int64)&v110);
                  v54 = *(_DWORD *)(a2 + 16);
                }
                if ( (v54 & 0x100000) != 0 )
                {
                  v117 = 0LL;
                  v118 = 0LL;
                  NtfsQueryRequestOriginator(*(PIRP *)(v45 + 104));
                  v94 = FsRtlOplockFsctrl((POPLOCK)(*a14 + 88), *(PIRP *)(v45 + 104), 1u);
                  NtfsTrackOplockOwnerState(*a14, 590400, v94, (__int64)&v117);
                }
                if ( v96 )
                {
                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(*a14 + 168) + 320LL) + 136LL));
                  v96 = 0;
                }
              }
              goto LABEL_74;
            }
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a5 + 104) + 8LL));
            v40 = a16;
            v41 = (_QWORD *)(*a16 + 56);
            v42 = *(_QWORD **)(a4 + 128);
            if ( *v42 == a4 + 120 )
            {
              *v41 = a4 + 120;
              v41[1] = v42;
              *v42 = v41;
              *(_QWORD *)(a4 + 128) = v41;
              *(_QWORD *)(*a16 + 72) = a4;
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a5 + 104) + 8LL));
              goto LABEL_46;
            }
          }
          __fastfail(3u);
        }
        if ( !*(_WORD *)(v26 + 248)
          && ((v76 = *(_DWORD *)(v26 + 240), v76 == 128) || !v76 && (*(_DWORD *)(v26 + 184) & 0x10) != 0)
          || *(_DWORD *)(v26 + 240) == 160 )
        {
          v29 = v21 & 0xFFFEFFFF;
          v105 = v21 & 0xFFFEFFFF;
          v28 = (unsigned int)v28 | 4;
          v106 = v28;
        }
      }
      if ( !a4 )
        goto LABEL_24;
      goto LABEL_22;
    }
    if ( v23 )
    {
      v100 = *(_QWORD *)(v23 + 184);
      v112 = v100;
    }
    else
    {
      LODWORD(v100) = 0;
      v112 = 0LL;
    }
    v55 = *(_QWORD *)(a1 + 104);
    v103 = 0;
    v104 = 0;
    v56 = *(char **)(v55 + 184);
    v57 = *(struct _SECURITY_SUBJECT_CONTEXT **)(*((_QWORD *)v56 + 1) + 8LL);
    v102 = v57;
    if ( !*(_QWORD *)(a5 + 208) )
    {
      NtfsLoadSecurityDescriptor(a1, a5);
      v56 = *(char **)(v55 + 184);
      v57 = v102;
    }
    v58 = *v56;
    if ( !*v56 )
    {
      if ( (v56[2] & 1) != 0 )
      {
        v121 = 1;
        goto LABEL_96;
      }
      goto LABEL_94;
    }
    if ( v58 == 13 )
    {
      if ( !*(_BYTE *)(v55 + 64) && v56[1] == 4 )
      {
        v121 = 0;
        goto LABEL_96;
      }
LABEL_271:
      v121 = 1;
      goto LABEL_96;
    }
    if ( v58 == 6 )
    {
      v91 = *((_DWORD *)v56 + 4);
      v92 = (unsigned int)(v91 - 10);
      if ( (unsigned int)v92 <= 0x3E )
      {
        v93 = 0x4080000000000003LL;
        if ( _bittest64(&v93, v92) )
        {
          v59 = (v56[2] & 1) == 0;
          goto LABEL_95;
        }
      }
      if ( v91 == 71 && (v56[2] & 1) != 0 )
      {
        v121 = 1;
        goto LABEL_96;
      }
    }
    else if ( v58 == 5 && *((_DWORD *)v56 + 4) == 71 && (v56[2] & 1) != 0 )
    {
      goto LABEL_271;
    }
LABEL_94:
    v59 = *(_BYTE *)(v55 + 64);
LABEL_95:
    v121 = v59;
LABEL_96:
    v60 = v57 + 1;
    SeLockSubjectContext(v57 + 1);
    FileObjectGenericMapping = IoGetFileObjectGenericMapping();
    v19 = TxfAccessCheck(
            a1,
            v100,
            a5,
            (_DWORD)v60,
            1,
            0,
            1179926,
            0,
            0LL,
            (__int64)FileObjectGenericMapping,
            v121,
            (__int64)&v104,
            0LL,
            (__int64)&v103,
            (__int64)v102);
    SeUnlockSubjectContext(v60);
    v20 = 1;
    if ( !v19 && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 674130LL);
        v97 = -1073741790;
        goto LABEL_296;
      }
      goto LABEL_214;
    }
    goto LABEL_14;
  }
  v79 = a1;
  if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
  {
    v89 = *(_QWORD *)(a2 + 48);
    *(_WORD *)(v89 + 74) = 257;
    *(_BYTE *)(v89 + 76) = 1;
    if ( v23 && (*(_DWORD *)(v23 + 156) & 0x40) != 0 )
    {
      v90 = 1LL;
    }
    else
    {
      v90 = 0LL;
      if ( a10 == 4 )
        v90 = 2LL;
    }
    NtfsUpdateShareAccess(*(_QWORD *)(a2 + 48), v90, *a14, a4);
    goto LABEL_26;
  }
  if ( (*(_BYTE *)(a2 + 26) & 2) == 0 && (v21 & 0x10027) != 0 )
  {
    if ( MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*a14 + 272) + 16LL)) )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_79:
        v97 = -1073741757;
        goto LABEL_296;
      }
      NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 674218LL);
      v97 = -1073741757;
      goto LABEL_296;
    }
    v79 = a1;
  }
  if ( (*(_BYTE *)(a2 + 26) & 1) != 0 )
    goto LABEL_179;
  if ( v23 )
    v85 = *(_QWORD *)(v23 + 184);
  else
    v85 = 0LL;
  v86 = NtfsWriteCheck(v79, v85, a5, *(_QWORD *)(v79 + 104));
  v19 = v86;
  if ( !v86 && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 0x2000000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_214:
      v97 = -1073741790;
      goto LABEL_296;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 674239LL);
    v97 = -1073741790;
    goto LABEL_296;
  }
  v20 = 1;
  if ( v86 )
LABEL_179:
    v80 = 1;
  else
    v80 = -2147483647;
  if ( v23 && (*(_DWORD *)(v23 + 156) & 0x40) != 0 )
  {
    v81 = 1;
  }
  else if ( a10 == 4 )
  {
    v81 = 2;
  }
  else
  {
    v81 = 0;
  }
  v97 = NtfsCheckShareAccess(v21, *(unsigned __int16 *)(a2 + 26), *(_QWORD *)(a2 + 48), v81, *a14, a4, v80);
  if ( v97 >= 0 )
    goto LABEL_26;
  v87 = !v20 || v19 ? 1 : -2147483647;
  if ( v23 && (*(_DWORD *)(v23 + 156) & 0x40) != 0 )
  {
    v88 = 1;
  }
  else
  {
    v88 = 0;
    if ( a10 == 4 )
      v88 = 2;
  }
  v97 = NtfsReCheckShareAccess(
          v23,
          *(unsigned __int8 *)(a2 + 19),
          *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
          *(unsigned __int16 *)(a2 + 26),
          *(_QWORD *)(a2 + 48),
          v88,
          *a14,
          a4,
          v87);
  if ( v97 >= 0 )
    goto LABEL_26;
LABEL_296:
  if ( v96 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(*a14 + 168) + 320LL) + 136LL));
  if ( v101 )
    TxfDeleteTxfFo(*(_QWORD *)(*(_QWORD *)(*a14 + 168) + 312LL));
  return (unsigned int)v97;
}
