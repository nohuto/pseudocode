/*
 * XREFs of NtfsOpenAttribute @ 0x1C00F7700
 * Callers:
 *     NtfsOpenNewAttr @ 0x1C00DC16C (NtfsOpenNewAttr.c)
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     NtfsOverwriteAttr @ 0x1C00E5F54 (NtfsOverwriteAttr.c)
 *     NtfsOpenExistingAttr @ 0x1C00F5940 (NtfsOpenExistingAttr.c)
 *     NtfsCommonVolumeOpen @ 0x1C010EBDC (NtfsCommonVolumeOpen.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsIncrementCloseCounts @ 0x1C0018A68 (NtfsIncrementCloseCounts.c)
 *     NtfsIncrementCleanupCounts @ 0x1C0018AF4 (NtfsIncrementCleanupCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsWriteCheck @ 0x1C00A5B50 (NtfsWriteCheck.c)
 *     NtfsCheckShareAccess @ 0x1C00AD9C8 (NtfsCheckShareAccess.c)
 *     NtfsSyncLinkShareAccess @ 0x1C00ADAB4 (NtfsSyncLinkShareAccess.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00B4178 (NtfsFlushAndPurgeScb.c)
 *     TxfIsolatedOpenOfLockedFile @ 0x1C00F4718 (TxfIsolatedOpenOfLockedFile.c)
 *     TxfAccessCheck @ 0x1C00F47E0 (TxfAccessCheck.c)
 *     NtfsSetFileObject @ 0x1C00F8B10 (NtfsSetFileObject.c)
 *     TxfOpenFileProcessing @ 0x1C00F8E70 (TxfOpenFileProcessing.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C011BD4C (NtfsLoadSecurityDescriptor.c)
 *     TxfDeleteTxfFo @ 0x1C012DA14 (TxfDeleteTxfFo.c)
 *     NtfsRemoveShareAccess @ 0x1C0138F14 (NtfsRemoveShareAccess.c)
 *     NtfsUpdateShareAccess @ 0x1C01AFDA8 (NtfsUpdateShareAccess.c)
 *     NtfsGetCallersUserId @ 0x1C01DCB5C (NtfsGetCallersUserId.c)
 */

__int64 __fastcall NtfsOpenAttribute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        __int64 a7,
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
  unsigned int v21; // r11d
  __int64 Scb; // rcx
  __int64 v23; // r13
  unsigned int v24; // edx
  int v25; // eax
  __int64 v26; // r9
  __int64 v27; // r8
  unsigned int v28; // r11d
  unsigned int v29; // r10d
  __int64 v30; // rdi
  int v31; // eax
  char v32; // r14
  int v33; // eax
  PSLIST_ENTRY v34; // rdi
  _SLIST_ENTRY *v35; // r14
  _SLIST_ENTRY *v36; // rax
  __int64 v37; // rcx
  _SLIST_ENTRY *v38; // rdx
  _QWORD *v39; // rax
  _QWORD *v40; // rdx
  char v41; // r13
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rdi
  BOOL v45; // r9d
  int v46; // edx
  char v47; // r8
  __int64 v48; // rdx
  __int64 v49; // rdx
  int v50; // eax
  int v51; // eax
  int v52; // eax
  int v53; // edi
  __int64 v54; // rdi
  __int64 v55; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *v56; // rdx
  char v57; // al
  struct _SECURITY_SUBJECT_CONTEXT *v58; // rdi
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  int v60; // eax
  __int64 v61; // rdx
  __int64 v62; // r9
  __int64 v63; // rdi
  int v64; // eax
  __int64 v65; // rax
  struct _ERESOURCE *v66; // rcx
  int v67; // eax
  __int64 v68; // rcx
  __int64 v69; // rcx
  unsigned __int16 v70; // dx
  int v71; // ecx
  char v72; // r9
  int v73; // eax
  __int64 v74; // rdi
  _SLIST_ENTRY *PoolWithTag; // rax
  __int64 v76; // rcx
  __int64 v77; // rdx
  __int64 v78; // rax
  __int64 v79; // rax
  __int64 v80; // rdx
  int v81; // r8d
  NTSTATUS v83; // [rsp+80h] [rbp-B8h]
  char v84; // [rsp+84h] [rbp-B4h]
  NTSTATUS v85; // [rsp+88h] [rbp-B0h]
  unsigned int v86; // [rsp+90h] [rbp-A8h]
  char v87; // [rsp+94h] [rbp-A4h]
  _SLIST_ENTRY *v88; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v89; // [rsp+A8h] [rbp-90h]
  struct _SECURITY_SUBJECT_CONTEXT *v90; // [rsp+B0h] [rbp-88h]
  unsigned int v91; // [rsp+B8h] [rbp-80h]
  unsigned int v92; // [rsp+C0h] [rbp-78h]
  unsigned int v93; // [rsp+C8h] [rbp-70h] BYREF
  char v94[4]; // [rsp+CCh] [rbp-6Ch] BYREF
  __int64 v95; // [rsp+D0h] [rbp-68h]
  __int64 v96; // [rsp+D8h] [rbp-60h]
  __int64 v97; // [rsp+E0h] [rbp-58h]
  __int64 v98; // [rsp+E8h] [rbp-50h]
  __int64 v99; // [rsp+F0h] [rbp-48h]
  __int16 v101; // [rsp+150h] [rbp+18h]
  char v102; // [rsp+150h] [rbp+18h]

  v18 = a1;
  v88 = 0LL;
  v83 = 0;
  v85 = 0;
  v84 = 0;
  v19 = 0;
  v20 = 0;
  v21 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL);
  v86 = v21;
  v87 = v21;
  Scb = *a14;
  if ( !*a14 )
  {
    Scb = NtfsCreateScb(v18, a5, a8, a7, 0, 0LL, 0LL);
    *a14 = Scb;
    v18 = a1;
    v21 = v86;
  }
  if ( (*(_DWORD *)(Scb + 184) & 2) != 0 )
  {
    v78 = *(_QWORD *)(Scb + 512);
    if ( !v78 || (v23 = a15, !TxfIsolatedOpenOfLockedFile(v18, a15, *(_DWORD *)(v78 + 4), a5)) )
    {
      v83 = -1073741738;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 672770LL);
      goto LABEL_76;
    }
    LODWORD(v18) = a1;
    v21 = v86;
  }
  else
  {
    v23 = a15;
  }
  if ( *(_DWORD *)(*a14 + 528) && (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL) & 6) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v83 = -1073741790;
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 672782LL);
      goto LABEL_76;
    }
LABEL_219:
    v83 = -1073741790;
    goto LABEL_76;
  }
  if ( a13 )
    goto LABEL_74;
  if ( v23 )
  {
    v83 = TxfOpenFileProcessing(
            v18,
            a5,
            *a14,
            a4,
            v21,
            *(_BYTE *)(a2 + 2) & 4,
            *(_QWORD *)(a2 + 48),
            v23,
            (__int64)&v88);
    v85 = v83;
    v21 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL);
    v86 = v21;
    v87 = v21;
    if ( v83 )
      goto LABEL_76;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x100000) != 0 )
  {
    if ( *(_WORD *)*a14 != 1797 )
    {
      v83 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 672829LL);
      goto LABEL_76;
    }
    if ( *(_DWORD *)(*a14 + 192)
      || (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL) & 0xFFFFFF7F) != 0
      || (*(_BYTE *)(a2 + 26) & 7) != 7 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225698LL, 672843LL);
      goto LABEL_144;
    }
  }
  if ( a9 == 1 )
  {
    if ( v23 && (*(_DWORD *)(v23 + 140) & 0x40) != 0 )
    {
      v60 = 1;
    }
    else if ( a10 == 4 )
    {
      v60 = 2;
    }
    else
    {
      v60 = 0;
    }
    v61 = *a14;
    v62 = *(_QWORD *)(a2 + 48);
    v63 = 0LL;
    v97 = 0LL;
    if ( v60 != 0 && (v60 & 1) != 0 )
    {
      if ( a4 )
      {
LABEL_117:
        if ( !*(_WORD *)(v61 + 248) )
        {
          v64 = *(_DWORD *)(v61 + 240);
          if ( v64 == 128 || !v64 && (*(_DWORD *)(v61 + 184) & 0x10) != 0 )
          {
            v63 = a4 + 36;
            v97 = a4 + 36;
          }
        }
LABEL_120:
        IoUpdateLinkShareAccess(v62, v61 + 212, v63);
        if ( !v63 || (unsigned __int8)((*(_BYTE *)(*(_QWORD *)(a4 + 192) + 65LL) & 3) - 1) > 1u )
          goto LABEL_27;
LABEL_122:
        NtfsSyncLinkShareAccess(a4, *(_QWORD *)(a4 + 48), 0);
        goto LABEL_27;
      }
      if ( !*(_WORD *)(v61 + 248)
        && ((v67 = *(_DWORD *)(v61 + 240), v67 == 128) || !v67 && (*(_DWORD *)(v61 + 184) & 0x10) != 0)
        || *(_DWORD *)(v61 + 240) == 160 )
      {
        *(_BYTE *)(v62 + 76) = 0;
        *(_BYTE *)(v62 + 79) = 1;
      }
    }
    if ( !a4 )
      goto LABEL_120;
    goto LABEL_117;
  }
  if ( a9 == 2 )
  {
    if ( (v21 & 0x10027) != 0
      && (*(_WORD *)(a2 + 26) & 2) == 0
      && MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*a14 + 272) + 16LL)) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 672895LL);
LABEL_80:
      v83 = -1073741757;
      goto LABEL_76;
    }
    if ( (*(_BYTE *)(a2 + 26) & 1) != 0 )
    {
LABEL_14:
      if ( !v20 || v19 )
        v24 = 0;
      else
        v24 = 0x80000000;
      LODWORD(v89) = v24;
      if ( v23 && (*(_DWORD *)(v23 + 140) & 0x40) != 0 )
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
      v26 = *a14;
      v27 = *(_QWORD *)(a2 + 48);
      v28 = *(unsigned __int16 *)(a2 + 26);
      v92 = v28;
      v29 = v86;
      v91 = v86;
      v30 = 0LL;
      v96 = 0LL;
      if ( v25 != 0 && (v25 & 1) != 0 )
      {
        if ( a4 )
        {
LABEL_22:
          if ( !*(_WORD *)(v26 + 248) )
          {
            v31 = *(_DWORD *)(v26 + 240);
            if ( v31 == 128 || !v31 && (*(_DWORD *)(v26 + 184) & 0x10) != 0 )
            {
              v30 = a4 + 36;
              v96 = a4 + 36;
            }
          }
LABEL_25:
          IoSetLinkShareAccess(v29, v28, v27, v26 + 212, v30, v24);
          if ( !v30 || (unsigned __int8)((*(_BYTE *)(*(_QWORD *)(a4 + 192) + 65LL) & 3) - 1) > 1u )
            goto LABEL_27;
          goto LABEL_122;
        }
        if ( !*(_WORD *)(v26 + 248)
          && ((v73 = *(_DWORD *)(v26 + 240), v73 == 128) || !v73 && (*(_DWORD *)(v26 + 184) & 0x10) != 0)
          || *(_DWORD *)(v26 + 240) == 160 )
        {
          v29 = v86 & 0xFFFEFFFF;
          v91 = v86 & 0xFFFEFFFF;
          v28 |= 4u;
          v92 = v28;
        }
      }
      if ( !a4 )
        goto LABEL_25;
      goto LABEL_22;
    }
    if ( v23 )
    {
      v89 = *(_QWORD *)(v23 + 168);
      v95 = v89;
    }
    else
    {
      v89 = 0LL;
      v95 = 0LL;
    }
    v54 = *(_QWORD *)(a1 + 72);
    v55 = *(_QWORD *)(v54 + 184);
    v56 = *(struct _SECURITY_SUBJECT_CONTEXT **)(*(_QWORD *)(v55 + 8) + 8LL);
    v90 = v56;
    if ( !*(_QWORD *)(a5 + 192) )
    {
      NtfsLoadSecurityDescriptor(a1, a5);
      v55 = *(_QWORD *)(v54 + 184);
      v56 = v90;
    }
    if ( *(_BYTE *)v55 )
    {
      if ( *(_BYTE *)v55 == 6 )
      {
        v81 = *(_DWORD *)(v55 + 16);
        if ( (unsigned int)(v81 - 10) <= 1 || v81 == 65 )
        {
          v57 = (*(_BYTE *)(v55 + 2) & 1) == 0;
          goto LABEL_95;
        }
      }
    }
    else if ( (*(_BYTE *)(v55 + 2) & 1) != 0 )
    {
      v102 = 1;
      goto LABEL_96;
    }
    v57 = *(_BYTE *)(v54 + 64);
LABEL_95:
    v102 = v57;
LABEL_96:
    v58 = v56 + 1;
    SeLockSubjectContext(v56 + 1);
    FileObjectGenericMapping = IoGetFileObjectGenericMapping();
    v19 = TxfAccessCheck(
            a1,
            v89,
            a5,
            (__int64)v58,
            1u,
            0,
            0x120116u,
            0,
            0LL,
            (__int64)FileObjectGenericMapping,
            v102,
            (__int64)v94,
            0LL,
            &v93,
            (__int64)v90);
    SeUnlockSubjectContext(v58);
    v20 = 1;
    if ( !v19 && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 0x2000000) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_219;
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 672918LL);
      v83 = -1073741790;
LABEL_76:
      v53 = v83;
      goto LABEL_250;
    }
    goto LABEL_14;
  }
  v69 = a1;
  if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
  {
    v79 = *(_QWORD *)(a2 + 48);
    *(_WORD *)(v79 + 74) = 257;
    *(_BYTE *)(v79 + 76) = 1;
    if ( v23 && (*(_DWORD *)(v23 + 140) & 0x40) != 0 )
    {
      v80 = 1LL;
    }
    else
    {
      v80 = 0LL;
      if ( a10 == 4 )
        v80 = 2LL;
    }
    NtfsUpdateShareAccess(*(_QWORD *)(a2 + 48), v80, *a14, a4);
LABEL_27:
    if ( ((*(_DWORD *)(a1 + 396) & 6) != 0
       || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL) & 0x10D0116) != 0)
      && !*(_QWORD *)(a1 + 360) )
    {
      a12 |= 0x80000000;
    }
    if ( a8 == 160 || a10 == 4 )
    {
      LODWORD(v90) = 1;
      v32 = 1;
    }
    else
    {
      LODWORD(v90) = 0;
      v32 = 0;
    }
    v98 = *(_QWORD *)(a2 + 48);
    v101 = *(_WORD *)(a5 + 34);
    v99 = *a14;
    v33 = *(_DWORD *)(a5 + 4);
    if ( (v33 & 2) != 0 )
    {
      if ( v32 )
        PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)528, 0xD0uLL, 0x4366744Eu);
      else
        PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x88uLL, 0x6366744Eu);
      v34 = PoolWithTag;
    }
    else if ( (v33 & 0x400) == 0 || (v34 = (PSLIST_ENTRY)(a5 + 1080), *(_WORD *)(a5 + 1080)) )
    {
      if ( v32 )
      {
        ++dword_1C008CC94;
        v34 = ExpInterlockedPopEntrySList(&NtfsCcbLookasideList);
        if ( !v34 )
        {
          ++dword_1C008CC98;
          v34 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C008CCB0)(
                                (unsigned int)dword_1C008CCA4,
                                (unsigned int)dword_1C008CCAC,
                                (unsigned int)dword_1C008CCA8);
        }
      }
      else
      {
        if ( (v33 & 0x200) == 0 || (v34 = (PSLIST_ENTRY)(a5 + 944), *(_WORD *)(a5 + 944)) )
        {
          ++dword_1C008CC14;
          v34 = ExpInterlockedPopEntrySList(&NtfsCcbDataLookasideList);
          if ( !v34 )
          {
            ++dword_1C008CC18;
            v34 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C008CC30)(
                                  (unsigned int)dword_1C008CC24,
                                  (unsigned int)dword_1C008CC2C,
                                  (unsigned int)dword_1C008CC28);
          }
        }
        v32 = 0;
      }
    }
    if ( v32 )
    {
      memset(v34, 0, 0xD0uLL);
      LODWORD(v34->Next) = 13633288;
    }
    else
    {
      memset(v34, 0, 0x88uLL);
      LODWORD(v34->Next) = 8914697;
    }
    WORD1(v34[2].Next) = v101;
    HIDWORD(v34->Next) = a12;
    v35 = (_SLIST_ENTRY *)v98;
    v34[1] = *(PSLIST_ENTRY)(v98 + 88);
    LOWORD(v34[2].Next) = a6;
    v34[4].Next = (PSLIST_ENTRY)((char *)v34 + 56);
    *((_QWORD *)&v34[3].Next + 1) = (char *)v34 + 56;
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a5 + 96) + 8LL));
    v36 = (PSLIST_ENTRY)((char *)v34 + 40);
    v37 = v99 + 464;
    v38 = *(_SLIST_ENTRY **)(v99 + 472);
    if ( v38->Next != (_SLIST_ENTRY *)(v99 + 464) )
      __fastfail(3u);
    v36->Next = (_SLIST_ENTRY *)v37;
    v34[3].Next = v38;
    v38->Next = v36;
    *(_QWORD *)(v37 + 8) = v36;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a5 + 96) + 8LL));
    v34[7].Next = v35;
    v34[5].Next = v88;
    v88 = 0LL;
    *a16 = (__int64)v34;
    if ( (*(_DWORD *)(*(_QWORD *)(a5 + 88) + 4432LL) & 0x10) != 0 && (*(_DWORD *)(a2 + 16) & 0x800000) != 0 )
    {
      *(_DWORD *)(*a16 + 92) = NtfsGetCallersUserId(a1);
      v34 = (PSLIST_ENTRY)*a16;
    }
    HIDWORD(v34[6].Next) = *(_DWORD *)(a1 + 232);
    if ( a4 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a5 + 96) + 8LL));
      v39 = (_QWORD *)(*a16 + 56);
      v40 = *(_QWORD **)(a4 + 128);
      if ( *v40 != a4 + 120 )
        __fastfail(3u);
      *v39 = a4 + 120;
      v39[1] = v40;
      *v40 = v39;
      *(_QWORD *)(a4 + 128) = v39;
      *(_QWORD *)(*a16 + 72) = a4;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a5 + 96) + 8LL));
    }
    if ( v23 && (*(_DWORD *)(v23 + 140) & 0x400000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(*a16 + 8), 0x10u);
      v83 = v85;
      v41 = v87;
    }
    else
    {
      v41 = v86;
    }
    v42 = *a16;
    v43 = *(_QWORD *)(*a16 + 80);
    if ( v43 )
    {
      v74 = *(_QWORD *)(v43 + 8);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a5 + 304) + 128LL), 1u);
      if ( *(_DWORD *)(*(_QWORD *)(*a16 + 80) + 36LL) )
      {
        ++*(_DWORD *)(v74 + 12);
      }
      else
      {
        ++*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v74 + 16) + 64LL) + 136LL);
        ++*(_DWORD *)(*(_QWORD *)(v74 + 16) + 36LL);
        if ( a4 )
          ++*(_DWORD *)(a4 + 32);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a5 + 304) + 128LL));
      *(_DWORD *)(*(_QWORD *)(*a16 + 80) + 4LL) |= 0x10u;
      v44 = a1;
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 360) + 448LL));
      v42 = *a16;
      v83 = v85;
      v41 = v87;
    }
    else
    {
      v44 = a1;
    }
    if ( (*(_DWORD *)(v44 + 396) & 0x80008) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v42 + 8), 2u);
      v42 = *a16;
      v83 = v85;
      v41 = v87;
    }
    v45 = a12 < 0 && (*(_DWORD *)(v42 + 8) & 2) == 0;
    NtfsIncrementCleanupCounts(*a14, a4, *(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 8, v45);
    v46 = *(_DWORD *)(a5 + 4);
    v47 = (v46 & 0x40000000) == 0 && !*(_WORD *)(*(_QWORD *)(a2 + 48) + 75LL);
    NtfsIncrementCloseCounts(*a14, (v46 & 0x40000004) != 0, v47);
    if ( (*(_DWORD *)(*a14 + 496) & 4) != 0 )
      a10 = 6;
    NtfsSetFileObject(v44, *(_QWORD *)(a2 + 48), a10, *a14, *a16);
    if ( !a11 && (v41 & 7) != 0 )
    {
      v48 = *a14;
      if ( *(_DWORD *)(*a14 + 240) == 128
        && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 8) != 0
        && *(_DWORD *)(v48 + 192) == *(_DWORD *)(v48 + 188)
        && !*(_DWORD *)(v48 + 436) )
      {
        v65 = *(_QWORD *)(v48 + 272);
        if ( *(_QWORD *)(v65 + 16) )
        {
          if ( !*(_QWORD *)(v65 + 32)
            && MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v65 + 16), 0LL)
            && (*(_DWORD *)(*a14 + 184) & 0x20) != 0
            && (*(_DWORD *)(*(_QWORD *)(*a14 + 168) + 4LL) & 0x100) == 0 )
          {
            v66 = *(struct _ERESOURCE **)(a5 + 104);
            if ( v66 && (*(_DWORD *)(v44 + 4) & 0x10000) == 0 && !ExIsResourceAcquiredExclusiveLite(v66) )
            {
              *(_DWORD *)(v44 + 4) |= 0x10000u;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v44, 3221225688LL, 673287LL);
              NtfsRaiseStatusInternal(v44, -1073741608, 0, 0, 673287LL);
            }
            NtfsFlushAndPurgeScb(v44, *a14);
          }
        }
      }
    }
    v49 = *a14;
    v50 = *(_DWORD *)(*a14 + 240);
    if ( (v50 == 128 && *(_WORD *)v49 == 1797
       || v50 == 160
       && *(_WORD *)(v49 + 248) == 8
       && **(_QWORD **)(v49 + 256) == *(_QWORD *)L"$I30"
       && (unsigned __int16)(*(_WORD *)v49 - 1795) <= 1u)
      && (unsigned int)(a10 - 2) <= 1 )
    {
      v83 = FsRtlCheckOplockEx((POPLOCK)(v49 + 88), *(PIRP *)(v44 + 72), 2u, 0LL, 0LL, 0LL);
      v51 = *(_DWORD *)(a2 + 16);
      if ( (v51 & 0x10000) != 0 || (v51 & 0x100000) != 0 )
      {
        v68 = *(_QWORD *)(*(_QWORD *)(*a14 + 168) + 304LL);
        if ( v68 )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v68 + 128), 1u);
          v84 = 1;
          if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*a14 + 168) + 304LL) + 24LL)
            || a10 == 3
            && (v76 = *(_QWORD *)(*a14 + 512)) != 0
            && !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v76 + 120)) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225698LL, 673342LL);
LABEL_144:
            v53 = -1073741598;
            goto LABEL_250;
          }
        }
      }
      v52 = *(_DWORD *)(a2 + 16);
      if ( (v52 & 0x10000) != 0 )
      {
        v83 = FsRtlOplockFsctrl((POPLOCK)(*a14 + 88), *(PIRP *)(v44 + 72), *(_DWORD *)(*a14 + 192));
        v52 = *(_DWORD *)(a2 + 16);
      }
      if ( (v52 & 0x100000) != 0 )
        FsRtlOplockFsctrl((POPLOCK)(*a14 + 88), *(PIRP *)(v44 + 72), 1u);
      if ( v84 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(*a14 + 168) + 304LL) + 128LL));
        v84 = 0;
      }
    }
LABEL_74:
    if ( (*(_DWORD *)(a5 + 160) & 0x100) != 0 )
    {
      *(_DWORD *)(*a14 + 496) |= 0x100u;
      *(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) |= 0x8000u;
    }
    goto LABEL_76;
  }
  if ( (*(_BYTE *)(a2 + 26) & 2) == 0 && (v21 & 0x10027) != 0 )
  {
    if ( MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*a14 + 272) + 16LL)) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v83 = -1073741757;
        NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 672985LL);
        goto LABEL_76;
      }
      goto LABEL_80;
    }
    v69 = a1;
    v21 = v86;
  }
  v70 = *(_WORD *)(a2 + 26);
  if ( (v70 & 1) == 0 )
  {
    if ( v23 )
      v77 = *(_QWORD *)(v23 + 168);
    else
      LODWORD(v77) = 0;
    v19 = NtfsWriteCheck(v69, v77, a5, *(_QWORD *)(v69 + 72));
    if ( !v19 && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 673006LL);
      goto LABEL_219;
    }
    v20 = 1;
    v70 = *(_WORD *)(a2 + 26);
    v21 = v86;
  }
  if ( !v20 || v19 )
    v71 = 1;
  else
    v71 = -2147483647;
  if ( v23 && (*(_DWORD *)(v23 + 140) & 0x40) != 0 )
  {
    v72 = 1;
  }
  else if ( a10 == 4 )
  {
    v72 = 2;
  }
  else
  {
    v72 = 0;
  }
  v53 = NtfsCheckShareAccess(v21, v70, *(_QWORD *)(a2 + 48), v72, *a14, a4, v71);
  v83 = v53;
  v85 = v53;
  if ( v53 >= 0 )
    goto LABEL_27;
LABEL_250:
  if ( v84 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(*a14 + 168) + 304LL) + 128LL));
  if ( v88 )
    TxfDeleteTxfFo(*(_QWORD *)(*(_QWORD *)(*a14 + 168) + 288LL));
  return (unsigned int)v53;
}
