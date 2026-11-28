/*
 * XREFs of NtfsOpenAttribute @ 0x1C00C9230
 * Callers:
 *     NtfsOpenExistingAttr @ 0x1C00C7300 (NtfsOpenExistingAttr.c)
 *     NtfsOverwriteAttr @ 0x1C00F5C20 (NtfsOverwriteAttr.c)
 *     NtfsOpenNewAttr @ 0x1C01165DC (NtfsOpenNewAttr.c)
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 *     NtfsCommonVolumeOpen @ 0x1C01245AC (NtfsCommonVolumeOpen.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsIncrementCloseCounts @ 0x1C0006E60 (NtfsIncrementCloseCounts.c)
 *     NtfsIncrementCleanupCounts @ 0x1C0006EFC (NtfsIncrementCleanupCounts.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCheckShareAccess @ 0x1C00B1A70 (NtfsCheckShareAccess.c)
 *     NtfsRemoveShareAccess @ 0x1C00B2AA0 (NtfsRemoveShareAccess.c)
 *     NtfsSyncLinkShareAccess @ 0x1C00B2B8C (NtfsSyncLinkShareAccess.c)
 *     TxfIsolatedOpenOfLockedFile @ 0x1C00C6504 (TxfIsolatedOpenOfLockedFile.c)
 *     NtfsSetFileObject @ 0x1C00CA480 (NtfsSetFileObject.c)
 *     TxfOpenFileProcessing @ 0x1C00CA800 (TxfOpenFileProcessing.c)
 *     NtfsEffectiveMode @ 0x1C00CBEC0 (NtfsEffectiveMode.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     TxfAccessCheck @ 0x1C00FB940 (TxfAccessCheck.c)
 *     NtfsFlushAndPurgeScb @ 0x1C01086F0 (NtfsFlushAndPurgeScb.c)
 *     NtfsReCheckShareAccess @ 0x1C012DDE0 (NtfsReCheckShareAccess.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C012DE30 (NtfsLoadSecurityDescriptor.c)
 *     TxfDeleteTxfFo @ 0x1C013DC64 (TxfDeleteTxfFo.c)
 *     NtfsUpdateShareAccess @ 0x1C01CC0F8 (NtfsUpdateShareAccess.c)
 *     NtfsGetCallersUserId @ 0x1C01FE3C4 (NtfsGetCallersUserId.c)
 *     NtfsWriteCheck @ 0x1C020CA78 (NtfsWriteCheck.c)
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
  __int64 v16; // r15
  char v19; // bl
  char v20; // di
  __int64 Scb; // rcx
  __int64 v22; // rax
  __int64 v23; // r14
  BOOL v24; // eax
  int v25; // ecx
  unsigned int v26; // r9d
  __int64 v27; // rdx
  int v28; // r15d
  int v29; // ecx
  char v30; // r9
  int v31; // ecx
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // r15
  __int64 v35; // rbx
  struct _SECURITY_SUBJECT_CONTEXT *v36; // rdi
  char v37; // bl
  struct _SECURITY_SUBJECT_CONTEXT *v38; // rdi
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  unsigned int v40; // edx
  int v41; // eax
  __int64 v42; // r9
  __int64 v43; // r8
  unsigned int v44; // r11d
  unsigned int v45; // r10d
  __int64 v46; // rbx
  int v47; // eax
  int v48; // eax
  int v49; // eax
  __int64 v50; // rdx
  __int64 v51; // r9
  int v52; // eax
  int v53; // eax
  char v54; // di
  int v55; // eax
  __int64 *PoolWithTag; // rbx
  __int64 v57; // rdi
  __int64 *v58; // rax
  __int64 v59; // rcx
  __int64 **v60; // rdx
  _QWORD *v61; // rax
  _QWORD *v62; // rdx
  char v63; // r14
  __int64 v64; // rcx
  __int64 v65; // rbx
  __int64 v66; // rbx
  __int64 v67; // rbx
  BOOL v68; // r9d
  int v69; // edx
  char v70; // r8
  int v71; // ebx
  __int64 v72; // rdx
  __int64 v73; // rax
  struct _ERESOURCE *v74; // rcx
  __int64 v75; // rdx
  int v76; // eax
  int v77; // eax
  __int64 v78; // rcx
  __int64 v79; // rcx
  int v80; // eax
  char v82; // [rsp+80h] [rbp-A8h]
  int v83; // [rsp+84h] [rbp-A4h]
  unsigned int v84; // [rsp+8Ch] [rbp-9Ch]
  char v85; // [rsp+90h] [rbp-98h]
  __int64 v86; // [rsp+98h] [rbp-90h] BYREF
  unsigned int v87; // [rsp+A0h] [rbp-88h]
  int v88; // [rsp+A4h] [rbp-84h]
  unsigned int v89; // [rsp+A8h] [rbp-80h]
  unsigned int v90; // [rsp+B0h] [rbp-78h]
  int v91; // [rsp+B8h] [rbp-70h]
  int v92; // [rsp+BCh] [rbp-6Ch]
  char v93[4]; // [rsp+C0h] [rbp-68h] BYREF
  char v94[4]; // [rsp+C4h] [rbp-64h] BYREF
  __int64 v95; // [rsp+C8h] [rbp-60h]
  __int64 v96; // [rsp+D0h] [rbp-58h]
  __int64 v97; // [rsp+D8h] [rbp-50h]
  __int64 v98; // [rsp+E0h] [rbp-48h]
  __int64 v99; // [rsp+E8h] [rbp-40h]
  __int64 v101; // [rsp+140h] [rbp+18h]
  __int16 v102; // [rsp+140h] [rbp+18h]

  v16 = a4;
  v86 = 0LL;
  v83 = 0;
  v82 = 0;
  v19 = 0;
  v20 = 0;
  v84 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL);
  v85 = v84;
  Scb = *a14;
  if ( !*a14 )
  {
    Scb = NtfsCreateScb(a1, a5, a8, a7, 0, 0LL, 0LL);
    *a14 = Scb;
  }
  if ( (*(_DWORD *)(Scb + 184) & 2) != 0 )
  {
    v22 = *(_QWORD *)(Scb + 512);
    if ( !v22 || (v23 = a15, !TxfIsolatedOpenOfLockedFile(a1, a15, *(_DWORD *)(v22 + 4), a5)) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 673588LL);
      v83 = -1073741738;
      goto LABEL_245;
    }
  }
  else
  {
    v23 = a15;
  }
  v24 = EvaluateCurrentState((_DWORD **)&g_Feature_3078507832_63930739_FeatureDescriptorDetails);
  v25 = *(_DWORD *)(*a14 + 528);
  if ( v24 )
  {
    v26 = v84;
    if ( v25 && (v84 & 6) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 673608LL);
      goto LABEL_15;
    }
  }
  else
  {
    if ( v25 && (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL) & 6) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 673617LL);
        v83 = -1073741790;
        goto LABEL_245;
      }
      goto LABEL_15;
    }
    v26 = v84;
  }
  if ( a13 )
    goto LABEL_243;
  if ( v23 )
  {
    v83 = TxfOpenFileProcessing(a1, v26, *(_BYTE *)(a2 + 2) & 4, *(_QWORD *)(a2 + 48), v23, (__int64)&v86);
    v26 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL);
    v84 = v26;
    v85 = v26;
    if ( v83 )
      goto LABEL_245;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x100000) != 0 )
  {
    if ( *(_WORD *)*a14 != 1797 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 673665LL);
      v83 = -1073741811;
      goto LABEL_245;
    }
    if ( *(_DWORD *)(*a14 + 192)
      || (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL) & 0xFFFFFF7F) != 0
      || (*(_BYTE *)(a2 + 26) & 7) != 7 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225698LL, 673679LL);
      goto LABEL_34;
    }
  }
  if ( a9 == 1 )
  {
    if ( v23 && (*(_DWORD *)(v23 + 156) & 0x40) != 0 )
    {
      v49 = 1;
    }
    else
    {
      v49 = 0;
      if ( a10 == 4 )
        v49 = 2;
    }
    v91 = v49;
    v50 = *a14;
    v51 = *(_QWORD *)(a2 + 48);
    v46 = 0LL;
    v97 = 0LL;
    if ( v49 != 0 && (v49 & 1) != 0 )
    {
      if ( v16 )
        goto LABEL_131;
      if ( !*(_WORD *)(v50 + 248)
        && ((v52 = *(_DWORD *)(v50 + 240), v52 == 128) || !v52 && (*(_DWORD *)(v50 + 184) & 0x10) != 0)
        || *(_DWORD *)(v50 + 240) == 160 )
      {
        *(_BYTE *)(v51 + 76) = 0;
        *(_BYTE *)(v51 + 79) = 1;
      }
    }
    if ( !v16 )
    {
LABEL_136:
      IoUpdateLinkShareAccess(v51, v50 + 212, v46);
      goto LABEL_137;
    }
LABEL_131:
    if ( !*(_WORD *)(v50 + 248) )
    {
      v53 = *(_DWORD *)(v50 + 240);
      if ( v53 == 128 || !v53 && (*(_DWORD *)(v50 + 184) & 0x10) != 0 )
      {
        v46 = v16 + 36;
        v97 = v16 + 36;
      }
    }
    goto LABEL_136;
  }
  if ( a9 == 2 )
  {
    if ( (*(_BYTE *)(a2 + 26) & 2) == 0
      && (v26 & 0x10027) != 0
      && MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*a14 + 272) + 16LL)) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 673731LL);
LABEL_81:
      v83 = -1073741757;
      goto LABEL_245;
    }
    if ( (*(_BYTE *)(a2 + 26) & 1) == 0 )
    {
      if ( v23 )
        v34 = *(_QWORD *)(v23 + 184);
      else
        v34 = 0LL;
      v95 = v34;
      v35 = *(_QWORD *)(a1 + 72);
      v36 = *(struct _SECURITY_SUBJECT_CONTEXT **)(*(_QWORD *)(*(_QWORD *)(v35 + 184) + 8LL) + 8LL);
      v101 = (__int64)v36;
      if ( !*(_QWORD *)(a5 + 208) )
        NtfsLoadSecurityDescriptor(a1);
      v37 = NtfsEffectiveMode(v35);
      v38 = v36 + 1;
      SeLockSubjectContext(v38);
      FileObjectGenericMapping = IoGetFileObjectGenericMapping();
      v19 = TxfAccessCheck(
              a1,
              1,
              0,
              1179926,
              0,
              0LL,
              (__int64)FileObjectGenericMapping,
              v37,
              (__int64)v94,
              0LL,
              (__int64)v93,
              v101);
      SeUnlockSubjectContext(v38);
      v20 = 1;
      if ( !v19 && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 0x2000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 673754LL);
          v83 = -1073741790;
          goto LABEL_245;
        }
LABEL_15:
        v83 = -1073741790;
        goto LABEL_245;
      }
      v16 = a4;
    }
    if ( !v20 || v19 )
      v40 = 0;
    else
      v40 = 0x80000000;
    v87 = v40;
    if ( v23 && (*(_DWORD *)(v23 + 156) & 0x40) != 0 )
    {
      v41 = 1;
    }
    else
    {
      v41 = 0;
      if ( a10 == 4 )
        v41 = 2;
    }
    v88 = v41;
    v42 = *a14;
    v43 = *(_QWORD *)(a2 + 48);
    v44 = *(unsigned __int16 *)(a2 + 26);
    v90 = v44;
    v45 = v84;
    v89 = v84;
    v46 = 0LL;
    v96 = 0LL;
    if ( v41 != 0 && (v41 & 1) != 0 )
    {
      if ( v16 )
        goto LABEL_111;
      if ( !*(_WORD *)(v42 + 248)
        && ((v47 = *(_DWORD *)(v42 + 240), v47 == 128) || !v47 && (*(_DWORD *)(v42 + 184) & 0x10) != 0)
        || *(_DWORD *)(v42 + 240) == 160 )
      {
        v45 = v84 & 0xFFFEFFFF;
        v89 = v84 & 0xFFFEFFFF;
        v44 |= 4u;
        v90 = v44;
      }
    }
    if ( !v16 )
    {
LABEL_116:
      IoSetLinkShareAccess(v45, v44, v43, v42 + 212, v46, v40);
LABEL_137:
      if ( v46 && (unsigned __int8)((*(_BYTE *)(*(_QWORD *)(v16 + 192) + 65LL) & 3) - 1) <= 1u )
        NtfsSyncLinkShareAccess(v16, *(_QWORD *)(v16 + 48), 0);
LABEL_140:
      if ( ((*(_DWORD *)(a1 + 396) & 6) != 0
         || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL) & 0x10D0116) != 0)
        && !*(_QWORD *)(a1 + 360) )
      {
        a12 |= 0x80000000;
      }
      if ( a8 == 160 || a10 == 4 )
      {
        v92 = 1;
        v54 = 1;
      }
      else
      {
        v92 = 0;
        v54 = 0;
      }
      v98 = *(_QWORD *)(a2 + 48);
      v102 = *(_WORD *)(a5 + 34);
      v99 = *a14;
      v55 = *(_DWORD *)(a5 + 4);
      if ( (v55 & 2) != 0 )
      {
        if ( v54 )
        {
          PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)528, 0xD0uLL, 0x4366744Eu);
        }
        else
        {
          PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x88uLL, 0x6366744Eu);
          v54 = 0;
        }
      }
      else if ( (v55 & 0x400) == 0 || (PoolWithTag = (__int64 *)(a5 + 1096), *(_WORD *)(a5 + 1096)) )
      {
        if ( v54 )
        {
          ++dword_1C0095E14;
          PoolWithTag = (__int64 *)ExpInterlockedPopEntrySList(&NtfsCcbLookasideList);
          if ( !PoolWithTag )
          {
            ++dword_1C0095E18;
            PoolWithTag = (__int64 *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C0095E30)(
                                       (unsigned int)dword_1C0095E24,
                                       (unsigned int)dword_1C0095E2C,
                                       (unsigned int)dword_1C0095E28);
          }
        }
        else
        {
          if ( (v55 & 0x200) == 0 || (PoolWithTag = (__int64 *)(a5 + 968), *(_WORD *)(a5 + 968)) )
          {
            ++dword_1C0095E94;
            PoolWithTag = (__int64 *)ExpInterlockedPopEntrySList(&NtfsCcbDataLookasideList);
            if ( !PoolWithTag )
            {
              ++dword_1C0095E98;
              PoolWithTag = (__int64 *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C0095EB0)(
                                         (unsigned int)dword_1C0095EA4,
                                         (unsigned int)dword_1C0095EAC,
                                         (unsigned int)dword_1C0095EA8);
            }
          }
          v54 = 0;
        }
      }
      if ( v54 )
      {
        memset(PoolWithTag, 0, 0xD0uLL);
        *(_DWORD *)PoolWithTag = 13633288;
      }
      else
      {
        memset(PoolWithTag, 0, 0x88uLL);
        *(_DWORD *)PoolWithTag = 8914697;
      }
      *((_WORD *)PoolWithTag + 17) = v102;
      *((_DWORD *)PoolWithTag + 1) = a12;
      v57 = v98;
      *((_OWORD *)PoolWithTag + 1) = *(_OWORD *)(v98 + 88);
      *((_WORD *)PoolWithTag + 16) = a6;
      PoolWithTag[8] = (__int64)(PoolWithTag + 7);
      PoolWithTag[7] = (__int64)(PoolWithTag + 7);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a5 + 104) + 8LL));
      v58 = PoolWithTag + 5;
      v59 = v99 + 464;
      v60 = *(__int64 ***)(v99 + 472);
      if ( *v60 != (__int64 *)(v99 + 464) )
        __fastfail(3u);
      *v58 = v59;
      PoolWithTag[6] = (__int64)v60;
      *v60 = v58;
      *(_QWORD *)(v59 + 8) = v58;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a5 + 104) + 8LL));
      PoolWithTag[14] = v57;
      PoolWithTag[10] = v86;
      v86 = 0LL;
      *a16 = (__int64)PoolWithTag;
      if ( (*(_DWORD *)(*(_QWORD *)(a5 + 96) + 4432LL) & 0x10) != 0 && (*(_DWORD *)(a2 + 16) & 0x800000) != 0 )
      {
        *(_DWORD *)(*a16 + 92) = NtfsGetCallersUserId(a1);
        PoolWithTag = (__int64 *)*a16;
      }
      *((_DWORD *)PoolWithTag + 25) = *(_DWORD *)(a1 + 232);
      if ( a4 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a5 + 104) + 8LL));
        v61 = (_QWORD *)(*a16 + 56);
        v62 = *(_QWORD **)(a4 + 128);
        if ( *v62 != a4 + 120 )
          __fastfail(3u);
        *v61 = a4 + 120;
        v61[1] = v62;
        *v62 = v61;
        *(_QWORD *)(a4 + 128) = v61;
        *(_QWORD *)(*a16 + 72) = a4;
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a5 + 104) + 8LL));
      }
      if ( !v23 )
        goto LABEL_184;
      if ( (*(_DWORD *)(v23 + 156) & 0x400000) != 0 )
      {
        if ( (*(_DWORD *)(*a16 + 8) & 0x10) == 0 )
          _InterlockedOr((volatile signed __int32 *)(*a16 + 8), 0x10u);
        LOBYTE(v84) = v85;
      }
      if ( (*(_DWORD *)(v23 + 156) & 0x800000) != 0 )
      {
        if ( (*(_DWORD *)(*a16 + 8) & 0x40000) == 0 )
          _InterlockedOr((volatile signed __int32 *)(*a16 + 8), 0x40000u);
        v63 = v85;
      }
      else
      {
LABEL_184:
        v63 = v84;
      }
      v64 = *a16;
      v65 = *(_QWORD *)(*a16 + 80);
      if ( v65 )
      {
        v66 = *(_QWORD *)(v65 + 8);
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a5 + 320) + 136LL), 1u);
        if ( *(_DWORD *)(*(_QWORD *)(*a16 + 80) + 36LL) )
        {
          ++*(_DWORD *)(v66 + 12);
        }
        else
        {
          ++*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v66 + 16) + 64LL) + 144LL);
          ++*(_DWORD *)(*(_QWORD *)(v66 + 16) + 36LL);
          if ( a4 )
            ++*(_DWORD *)(a4 + 32);
        }
        v67 = a5;
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a5 + 320) + 136LL));
        *(_DWORD *)(*(_QWORD *)(*a16 + 80) + 4LL) |= 0x10u;
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 360) + 448LL));
        v64 = *a16;
        v63 = v85;
      }
      else
      {
        v67 = a5;
      }
      if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
      {
        if ( (*(_DWORD *)(v64 + 8) & 2) == 0 )
          _InterlockedOr((volatile signed __int32 *)(*a16 + 8), 2u);
        v63 = v85;
      }
      v68 = a12 < 0 && (*(_DWORD *)(*a16 + 8) & 2) == 0;
      NtfsIncrementCleanupCounts(*a14, a4, *(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 8, v68);
      v69 = *(_DWORD *)(v67 + 4);
      v70 = (v69 & 0x40000000) == 0 && !*(_WORD *)(*(_QWORD *)(a2 + 48) + 75LL);
      NtfsIncrementCloseCounts(*a14, (v69 & 0x40000004) != 0, v70);
      v71 = a10;
      if ( (*(_BYTE *)(*a14 + 496) & 4) != 0 )
        v71 = 6;
      NtfsSetFileObject(a1, *(_QWORD *)(a2 + 48), v71, *a14, *a16);
      if ( !a11 && (v63 & 7) != 0 )
      {
        v72 = *a14;
        if ( *(_DWORD *)(*a14 + 240) == 128
          && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 8) != 0
          && *(_DWORD *)(v72 + 192) == *(_DWORD *)(v72 + 188)
          && !*(_DWORD *)(v72 + 436) )
        {
          v73 = *(_QWORD *)(v72 + 272);
          if ( *(_QWORD *)(v73 + 16) )
          {
            if ( !*(_QWORD *)(v73 + 32)
              && MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v73 + 16), 0LL)
              && (*(_DWORD *)(*a14 + 184) & 0x20) != 0
              && (*(_DWORD *)(*(_QWORD *)(*a14 + 168) + 4LL) & 0x100) == 0 )
            {
              v74 = *(struct _ERESOURCE **)(a5 + 112);
              if ( v74 && (*(_DWORD *)(a1 + 4) & 0x10000) == 0 && !ExIsResourceAcquiredExclusiveLite(v74) )
              {
                *(_DWORD *)(a1 + 4) |= 0x10000u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 674177LL);
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 674177LL);
              }
              NtfsFlushAndPurgeScb(a1, *a14);
            }
          }
        }
      }
      v75 = *a14;
      v76 = *(_DWORD *)(*a14 + 240);
      if ( (v76 == 128 && *(_WORD *)v75 == 1797
         || v76 == 160
         && *(_WORD *)(v75 + 248) == 8
         && **(_QWORD **)(v75 + 256) == *(_QWORD *)L"$I30"
         && (unsigned __int16)(*(_WORD *)v75 - 1795) <= 1u)
        && (unsigned int)(v71 - 2) <= 1 )
      {
        v83 = FsRtlCheckOplockEx((POPLOCK)(v75 + 88), *(PIRP *)(a1 + 72), 2u, 0LL, 0LL, 0LL);
        v77 = *(_DWORD *)(a2 + 16);
        if ( (v77 & 0x10000) != 0 || (v77 & 0x100000) != 0 )
        {
          v78 = *(_QWORD *)(*(_QWORD *)(*a14 + 168) + 320LL);
          if ( v78 )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v78 + 136), 1u);
            v82 = 1;
            if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*a14 + 168) + 320LL) + 24LL)
              || v71 == 3
              && (v79 = *(_QWORD *)(*a14 + 512)) != 0
              && !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v79 + 120)) )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 3221225698LL, 674232LL);
                v83 = -1073741598;
                goto LABEL_245;
              }
LABEL_34:
              v83 = -1073741598;
              goto LABEL_245;
            }
          }
        }
        v80 = *(_DWORD *)(a2 + 16);
        if ( (v80 & 0x10000) != 0 )
        {
          v83 = FsRtlOplockFsctrl((POPLOCK)(*a14 + 88), *(PIRP *)(a1 + 72), *(_DWORD *)(*a14 + 192));
          v80 = *(_DWORD *)(a2 + 16);
        }
        if ( (v80 & 0x100000) != 0 )
          FsRtlOplockFsctrl((POPLOCK)(*a14 + 88), *(PIRP *)(a1 + 72), 1u);
        if ( v82 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(*a14 + 168) + 320LL) + 136LL));
          v82 = 0;
        }
      }
LABEL_243:
      if ( (*(_DWORD *)(a5 + 176) & 0x100) != 0 )
      {
        *(_DWORD *)(*a14 + 496) |= 0x100u;
        *(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) |= 0x8000u;
      }
      goto LABEL_245;
    }
LABEL_111:
    if ( !*(_WORD *)(v42 + 248) )
    {
      v48 = *(_DWORD *)(v42 + 240);
      if ( v48 == 128 || !v48 && (*(_DWORD *)(v42 + 184) & 0x10) != 0 )
      {
        v46 = v16 + 36;
        v96 = v16 + 36;
      }
    }
    goto LABEL_116;
  }
  if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
  {
    v32 = *(_QWORD *)(a2 + 48);
    *(_WORD *)(v32 + 74) = 257;
    *(_BYTE *)(v32 + 76) = 1;
    if ( v23 && (*(_DWORD *)(v23 + 156) & 0x40) != 0 )
    {
      v33 = 1LL;
    }
    else
    {
      v33 = 0LL;
      if ( a10 == 4 )
        v33 = 2LL;
    }
    NtfsUpdateShareAccess(*(_QWORD *)(a2 + 48), v33, *a14, v16);
    goto LABEL_140;
  }
  if ( (*(_BYTE *)(a2 + 26) & 2) == 0
    && (v26 & 0x10027) != 0
    && MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*a14 + 272) + 16LL)) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 673842LL);
      v83 = -1073741757;
      goto LABEL_245;
    }
    goto LABEL_81;
  }
  if ( (*(_BYTE *)(a2 + 26) & 1) != 0 )
    goto LABEL_53;
  if ( v23 )
    v27 = *(_QWORD *)(v23 + 184);
  else
    v27 = 0LL;
  v19 = NtfsWriteCheck(a1, v27, a5, *(_QWORD *)(a1 + 72));
  if ( !v19 && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 673863LL);
      v83 = -1073741790;
      goto LABEL_245;
    }
    goto LABEL_15;
  }
  v20 = 1;
  if ( v19 )
  {
LABEL_53:
    v29 = 1;
    v28 = -2147483647;
  }
  else
  {
    v28 = -2147483647;
    v29 = -2147483647;
  }
  if ( v23 && (*(_DWORD *)(v23 + 156) & 0x40) != 0 )
  {
    v30 = 1;
  }
  else
  {
    v30 = 0;
    if ( a10 == 4 )
      v30 = 2;
  }
  v83 = NtfsCheckShareAccess(v84, *(unsigned __int16 *)(a2 + 26), *(_QWORD *)(a2 + 48), v30, *a14, a4, v29);
  if ( v83 >= 0 )
    goto LABEL_140;
  if ( !v20 || v19 )
    v28 = 1;
  if ( v23 && (*(_DWORD *)(v23 + 156) & 0x40) != 0 )
  {
    v31 = 1;
  }
  else
  {
    v31 = 0;
    if ( a10 == 4 )
      v31 = 2;
  }
  v83 = NtfsReCheckShareAccess(
          v23,
          *(unsigned __int8 *)(a2 + 19),
          *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
          *(unsigned __int16 *)(a2 + 26),
          *(_QWORD *)(a2 + 48),
          v31,
          *a14,
          a4,
          v28);
  if ( v83 >= 0 )
    goto LABEL_140;
LABEL_245:
  if ( v82 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(*a14 + 168) + 320LL) + 136LL));
  if ( v86 )
    TxfDeleteTxfFo(*(_QWORD *)(*(_QWORD *)(*a14 + 168) + 312LL));
  return (unsigned int)v83;
}
