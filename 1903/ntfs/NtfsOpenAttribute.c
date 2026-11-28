/*
 * XREFs of NtfsOpenAttribute @ 0x1C00F5970
 * Callers:
 *     NtfsOpenExistingAttr @ 0x1C00F3A90 (NtfsOpenExistingAttr.c)
 *     NtfsOpenNewAttr @ 0x1C00F9438 (NtfsOpenNewAttr.c)
 *     NtfsOverwriteAttr @ 0x1C00F9DD8 (NtfsOverwriteAttr.c)
 *     NtfsCreateNewFile @ 0x1C010C600 (NtfsCreateNewFile.c)
 *     NtfsCommonVolumeOpen @ 0x1C013F9E4 (NtfsCommonVolumeOpen.c)
 * Callees:
 *     NtfsIncrementCloseCounts @ 0x1C0014E00 (NtfsIncrementCloseCounts.c)
 *     NtfsIncrementCleanupCounts @ 0x1C0014E9C (NtfsIncrementCleanupCounts.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsSyncLinkShareAccessInternal @ 0x1C00D1968 (NtfsSyncLinkShareAccessInternal.c)
 *     NtfsLookupLcbByFlags @ 0x1C00D1A44 (NtfsLookupLcbByFlags.c)
 *     TxfIsolatedOpenOfLockedFile @ 0x1C00F2FAC (TxfIsolatedOpenOfLockedFile.c)
 *     TxfAccessCheck @ 0x1C00F6EB0 (TxfAccessCheck.c)
 *     NtfsSetFileObject @ 0x1C00F72C0 (NtfsSetFileObject.c)
 *     TxfOpenFileProcessing @ 0x1C00F7650 (TxfOpenFileProcessing.c)
 *     NtfsEffectiveMode @ 0x1C00F8EA0 (NtfsEffectiveMode.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     NtfsRemoveShareAccess @ 0x1C011B200 (NtfsRemoveShareAccess.c)
 *     NtfsFlushAndPurgeScb @ 0x1C012A1B4 (NtfsFlushAndPurgeScb.c)
 *     NtfsCheckShareAccess @ 0x1C0144A1C (NtfsCheckShareAccess.c)
 *     NtfsReCheckShareAccess @ 0x1C0146B40 (NtfsReCheckShareAccess.c)
 *     TxfDeleteTxfFo @ 0x1C014742C (TxfDeleteTxfFo.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C014A684 (NtfsLoadSecurityDescriptor.c)
 *     NtfsUpdateShareAccess @ 0x1C01DE1F0 (NtfsUpdateShareAccess.c)
 *     NtfsGetCallersUserId @ 0x1C0211028 (NtfsGetCallersUserId.c)
 *     NtfsWriteCheck @ 0x1C0219658 (NtfsWriteCheck.c)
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
  char v19; // r12
  char v20; // di
  int v21; // r13d
  __int64 Scb; // rcx
  __int64 v23; // rsi
  unsigned int v24; // edx
  int v25; // eax
  __int64 v26; // r9
  __int64 v27; // r8
  unsigned int v28; // r11d
  unsigned int v29; // r10d
  __int64 v30; // rdi
  int v31; // eax
  char v32; // dl
  char v33; // al
  __int64 v34; // r12
  int v35; // ecx
  __int64 *PoolWithTag; // rdi
  __int64 *v37; // rax
  __int64 v38; // rcx
  __int64 **v39; // rdx
  __int64 v40; // rdi
  _QWORD *v41; // rax
  _QWORD *v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rdi
  __int64 *v46; // rsi
  BOOL v47; // r9d
  int v48; // edx
  char v49; // r8
  __int64 v50; // rdx
  __int64 v51; // rdx
  int v52; // eax
  int v53; // eax
  int v54; // eax
  __int64 v55; // rdi
  __int64 v56; // rsi
  char v57; // di
  struct _SECURITY_SUBJECT_CONTEXT *v58; // rsi
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  __int64 v60; // rax
  struct _ERESOURCE *v61; // rcx
  int v62; // eax
  __int64 v63; // rdx
  __int64 v64; // r10
  __int64 v65; // rdi
  int v66; // eax
  _DWORD *v67; // r9
  _QWORD *v68; // r8
  _QWORD *v69; // rcx
  __int64 v70; // rcx
  __int64 v71; // rcx
  int v72; // eax
  __int64 v73; // rcx
  int v74; // ecx
  int v75; // r9d
  __int64 v76; // rdi
  _DWORD *v77; // rax
  __int64 v78; // rax
  __int64 v79; // rdx
  int v80; // ecx
  int v81; // r10d
  __int64 v82; // rax
  __int64 v83; // rdx
  int v84; // eax
  char v86; // [rsp+80h] [rbp-B8h]
  NTSTATUS v87; // [rsp+84h] [rbp-B4h]
  char v88; // [rsp+8Ch] [rbp-ACh]
  __int16 v89; // [rsp+90h] [rbp-A8h]
  __int64 v90; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v91; // [rsp+A8h] [rbp-90h]
  unsigned int v92; // [rsp+B0h] [rbp-88h]
  unsigned int v93; // [rsp+B8h] [rbp-80h]
  unsigned int v94; // [rsp+C0h] [rbp-78h]
  int v95; // [rsp+C8h] [rbp-70h]
  int v96; // [rsp+CCh] [rbp-6Ch]
  char v97[4]; // [rsp+D0h] [rbp-68h] BYREF
  char v98[4]; // [rsp+D4h] [rbp-64h] BYREF
  __int64 v99; // [rsp+D8h] [rbp-60h]
  __int64 v100; // [rsp+E0h] [rbp-58h]
  __int64 v101; // [rsp+E8h] [rbp-50h]
  __int64 v102; // [rsp+F0h] [rbp-48h]
  char v104; // [rsp+150h] [rbp+18h]
  __int64 v105; // [rsp+150h] [rbp+18h]

  v18 = a1;
  v90 = 0LL;
  v87 = 0;
  v86 = 0;
  v19 = 0;
  v20 = 0;
  v21 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL);
  v88 = v21;
  Scb = *a14;
  if ( !*a14 )
  {
    Scb = NtfsCreateScb(v18, a5, a8, a7, 0, 0LL, 0LL);
    *a14 = Scb;
    v18 = a1;
  }
  if ( (*(_DWORD *)(Scb + 184) & 2) != 0 )
  {
    v78 = *(_QWORD *)(Scb + 512);
    if ( !v78 || !TxfIsolatedOpenOfLockedFile(v18, a15, *(_DWORD *)(v78 + 4), a5) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 673521LL);
      v87 = -1073741738;
      goto LABEL_271;
    }
    LODWORD(v18) = a1;
  }
  if ( *(_DWORD *)(*a14 + 528) && (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL) & 6) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 673533LL);
    goto LABEL_201;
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
    goto LABEL_271;
  }
  v23 = a15;
  if ( a15 )
  {
    v87 = TxfOpenFileProcessing(v18, v21, *(_BYTE *)(a2 + 2) & 4, *(_QWORD *)(a2 + 48), a15, (__int64)&v90);
    v21 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL);
    v88 = v21;
    if ( v87 )
      goto LABEL_271;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x100000) != 0 )
  {
    if ( *(_WORD *)*a14 != 1797 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 673580LL);
      v87 = -1073741811;
      goto LABEL_271;
    }
    if ( *(_DWORD *)(*a14 + 192)
      || (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL) & 0xFFFFFF7F) != 0
      || (*(_BYTE *)(a2 + 26) & 7) != 7 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225698LL, 673594LL);
LABEL_211:
      v87 = -1073741598;
      goto LABEL_271;
    }
  }
  if ( a9 == 1 )
  {
    if ( a15 && (*(_DWORD *)(a15 + 156) & 0x40) != 0 )
    {
      v62 = 1;
    }
    else if ( a10 == 4 )
    {
      v62 = 2;
    }
    else
    {
      v62 = 0;
    }
    v63 = *a14;
    v64 = *(_QWORD *)(a2 + 48);
    v65 = 0LL;
    v101 = 0LL;
    v95 = 0;
    if ( v62 != 0 && (v62 & 1) != 0 )
    {
      if ( a4 )
        goto LABEL_122;
      if ( !*(_WORD *)(v63 + 248)
        && ((v72 = *(_DWORD *)(v63 + 240), v72 == 128) || !v72 && (*(_DWORD *)(v63 + 184) & 0x10) != 0)
        || *(_DWORD *)(v63 + 240) == 160 )
      {
        *(_BYTE *)(v64 + 76) = 0;
        *(_BYTE *)(v64 + 79) = 1;
      }
    }
    if ( !a4 )
    {
LABEL_124:
      IoUpdateLinkShareAccessEx(v64, v63 + 212, v65);
      if ( v65 && (unsigned __int8)((*(_BYTE *)(*(_QWORD *)(a4 + 192) + 65LL) & 3) - 1) <= 1u )
        NtfsSyncLinkShareAccessInternal(a4, *(_QWORD *)(a4 + 48), 0);
      goto LABEL_25;
    }
LABEL_122:
    v65 = a4 + 36;
    v101 = a4 + 36;
    if ( *(_WORD *)(v63 + 248)
      || (v66 = *(_DWORD *)(v63 + 240), v66 != 128) && (v66 || (*(_DWORD *)(v63 + 184) & 0x10) == 0) )
    {
      if ( *(_DWORD *)(v63 + 240) != 160 )
        v95 = 128;
    }
    goto LABEL_124;
  }
  if ( a9 == 2 )
  {
    if ( (v21 & 0x10027) != 0
      && (*(_WORD *)(a2 + 26) & 2) == 0
      && MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*a14 + 272) + 16LL)) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 673646LL);
      goto LABEL_79;
    }
    if ( (*(_BYTE *)(a2 + 26) & 1) == 0 )
    {
      if ( a15 )
      {
        v105 = *(_QWORD *)(a15 + 184);
        v99 = v105;
      }
      else
      {
        LODWORD(v105) = 0;
        v99 = 0LL;
      }
      v55 = *(_QWORD *)(a1 + 104);
      v56 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v55 + 184) + 8LL) + 8LL);
      v91 = v56;
      if ( !*(_QWORD *)(a5 + 208) )
        NtfsLoadSecurityDescriptor(a1, a5);
      v57 = NtfsEffectiveMode(v55);
      v58 = (struct _SECURITY_SUBJECT_CONTEXT *)(v56 + 32);
      SeLockSubjectContext(v58);
      FileObjectGenericMapping = IoGetFileObjectGenericMapping();
      v19 = TxfAccessCheck(
              a1,
              v105,
              a5,
              (_DWORD)v58,
              1,
              0,
              1179926,
              0,
              0LL,
              (__int64)FileObjectGenericMapping,
              v57,
              (__int64)v98,
              0LL,
              (__int64)v97,
              v91);
      SeUnlockSubjectContext(v58);
      v20 = 1;
      if ( !v19 && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 0x2000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 673669LL);
          v87 = -1073741790;
          goto LABEL_271;
        }
        goto LABEL_201;
      }
      v23 = a15;
    }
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
    v94 = v24;
    v26 = *a14;
    v27 = *(_QWORD *)(a2 + 48);
    v28 = *(unsigned __int16 *)(a2 + 26);
    v93 = v28;
    v29 = v21;
    v92 = v21;
    v30 = 0LL;
    v100 = 0LL;
    if ( v25 != 0 && (v25 & 1) != 0 )
    {
      if ( a4 )
      {
LABEL_21:
        v30 = a4 + 36;
        v100 = a4 + 36;
        if ( *(_WORD *)(v26 + 248)
          || (v31 = *(_DWORD *)(v26 + 240), v31 != 128) && (v31 || (*(_DWORD *)(v26 + 184) & 0x10) == 0) )
        {
          if ( *(_DWORD *)(v26 + 240) != 160 )
          {
            v24 |= 0x80u;
            v94 = v24;
          }
        }
LABEL_23:
        IoSetLinkShareAccess(v29, v28, v27, v26 + 212, v30, v24);
        if ( v30 )
        {
          v32 = *(_BYTE *)(*(_QWORD *)(a4 + 192) + 65LL) & 3;
          if ( (unsigned __int8)(v32 - 1) <= 1u )
          {
            if ( v32 == 2 )
            {
              v77 = NtfsLookupLcbByFlags(*(_QWORD *)(a4 + 48), 1);
              if ( v77 )
              {
                v77[9] = *(_DWORD *)(a4 + 36);
                v77[10] = *(_DWORD *)(a4 + 40);
                v77[11] = *(_DWORD *)(a4 + 44);
              }
            }
            else if ( v32 == 1 )
            {
              v67 = 0LL;
              v68 = (_QWORD *)(*(_QWORD *)(a4 + 48) + 48LL);
              v69 = (_QWORD *)*v68;
              while ( v69 != v68 )
              {
                if ( (*((_DWORD *)v69 - 13) & 2) != 0 )
                {
                  v69 = (_QWORD *)*v69;
                }
                else
                {
                  if ( *(_BYTE *)(v69[17] + 65LL) == 2 )
                  {
                    v67 = v69 - 7;
                    break;
                  }
                  v69 = (_QWORD *)*v69;
                }
              }
              if ( v67 )
              {
                v67[9] = *(_DWORD *)(a4 + 36);
                v67[10] = *(_DWORD *)(a4 + 40);
                v67[11] = *(_DWORD *)(a4 + 44);
              }
            }
          }
        }
LABEL_25:
        if ( ((*(_DWORD *)(a1 + 428) & 6) != 0
           || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL) & 0x10D0116) != 0)
          && !*(_QWORD *)(a1 + 392) )
        {
          a12 |= 0x80000000;
        }
        if ( a8 == 160 || a10 == 4 )
        {
          v96 = 1;
          v33 = 1;
        }
        else
        {
          v96 = 0;
          v33 = 0;
        }
        v104 = v33;
        v91 = *(_QWORD *)(a2 + 48);
        v34 = a5;
        v89 = *(_WORD *)(a5 + 34);
        v102 = *a14;
        v35 = *(_DWORD *)(a5 + 4);
        if ( (v35 & 2) != 0 )
        {
          if ( !v33 )
          {
            PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x88uLL, 0x6366744Eu);
LABEL_37:
            v33 = 0;
            goto LABEL_38;
          }
          PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)528, 0xD0uLL, 0x4366744Eu);
          v33 = v104;
        }
        else
        {
          if ( (v35 & 0x400) != 0 )
          {
            PoolWithTag = (__int64 *)(a5 + 1096);
            if ( !*(_WORD *)(a5 + 1096) )
              goto LABEL_38;
          }
          if ( !v33 )
          {
            if ( (v35 & 0x200) == 0 || (PoolWithTag = (__int64 *)(a5 + 960), *(_WORD *)(a5 + 960)) )
            {
              ++dword_1C00951D4;
              PoolWithTag = (__int64 *)ExpInterlockedPopEntrySList(&NtfsCcbDataLookasideList);
              if ( !PoolWithTag )
              {
                ++dword_1C00951D8;
                PoolWithTag = (__int64 *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00951F0)(
                                           (unsigned int)dword_1C00951E4,
                                           (unsigned int)dword_1C00951EC,
                                           (unsigned int)dword_1C00951E8);
              }
            }
            goto LABEL_37;
          }
          ++dword_1C0095054;
          PoolWithTag = (__int64 *)ExpInterlockedPopEntrySList(&NtfsCcbLookasideList);
          if ( !PoolWithTag )
          {
            ++dword_1C0095058;
            PoolWithTag = (__int64 *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C0095070)(
                                       (unsigned int)dword_1C0095064,
                                       (unsigned int)dword_1C009506C,
                                       (unsigned int)dword_1C0095068);
          }
          v33 = v104;
        }
LABEL_38:
        if ( v33 )
        {
          memset(PoolWithTag, 0, 0xD0uLL);
          *(_DWORD *)PoolWithTag = 13633288;
        }
        else
        {
          memset(PoolWithTag, 0, 0x88uLL);
          *(_DWORD *)PoolWithTag = 8914697;
        }
        *((_WORD *)PoolWithTag + 17) = v89;
        *((_DWORD *)PoolWithTag + 1) = a12;
        *((_OWORD *)PoolWithTag + 1) = *(_OWORD *)(v91 + 88);
        *((_WORD *)PoolWithTag + 16) = a6;
        PoolWithTag[8] = (__int64)(PoolWithTag + 7);
        PoolWithTag[7] = (__int64)(PoolWithTag + 7);
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a5 + 104) + 8LL));
        v37 = PoolWithTag + 5;
        v38 = v102 + 464;
        v39 = *(__int64 ***)(v102 + 472);
        if ( *v39 != (__int64 *)(v102 + 464) )
          __fastfail(3u);
        *v37 = v38;
        PoolWithTag[6] = (__int64)v39;
        *v39 = v37;
        *(_QWORD *)(v38 + 8) = v37;
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a5 + 104) + 8LL));
        PoolWithTag[14] = v91;
        PoolWithTag[10] = v90;
        v90 = 0LL;
        *a16 = (__int64)PoolWithTag;
        if ( (*(_DWORD *)(*(_QWORD *)(a5 + 96) + 4440LL) & 0x10) != 0 && (*(_DWORD *)(a2 + 16) & 0x800000) != 0 )
        {
          *(_DWORD *)(*a16 + 92) = NtfsGetCallersUserId(a1);
          PoolWithTag = (__int64 *)*a16;
        }
        *((_DWORD *)PoolWithTag + 25) = *(_DWORD *)(a1 + 264);
        if ( a4 )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a5 + 104) + 8LL));
          v40 = (__int64)a16;
          v41 = (_QWORD *)(*a16 + 56);
          v42 = *(_QWORD **)(a4 + 128);
          if ( *v42 != a4 + 120 )
            __fastfail(3u);
          *v41 = a4 + 120;
          v41[1] = v42;
          *v42 = v41;
          *(_QWORD *)(a4 + 128) = v41;
          *(_QWORD *)(*a16 + 72) = a4;
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a5 + 104) + 8LL));
        }
        else
        {
          v40 = (__int64)a16;
        }
        if ( v23 )
        {
          if ( (*(_DWORD *)(v23 + 156) & 0x400000) != 0 )
          {
            if ( (*(_DWORD *)(*(_QWORD *)v40 + 8LL) & 0x10) == 0 )
              _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v40 + 8LL), 0x10u);
            LOBYTE(v21) = v88;
          }
          if ( (*(_DWORD *)(v23 + 156) & 0x800000) != 0 )
          {
            if ( (*(_DWORD *)(*(_QWORD *)v40 + 8LL) & 0x40000) == 0 )
              _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v40 + 8LL), 0x40000u);
            LOBYTE(v21) = v88;
          }
        }
        v43 = *(_QWORD *)v40;
        v44 = *(_QWORD *)(*(_QWORD *)v40 + 80LL);
        if ( v44 )
        {
          v76 = *(_QWORD *)(v44 + 8);
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a5 + 320) + 136LL), 1u);
          v46 = a16;
          if ( *(_DWORD *)(*(_QWORD *)(*a16 + 80) + 36LL) )
          {
            ++*(_DWORD *)(v76 + 12);
          }
          else
          {
            ++*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v76 + 16) + 64LL) + 144LL);
            ++*(_DWORD *)(*(_QWORD *)(v76 + 16) + 36LL);
            if ( a4 )
              ++*(_DWORD *)(a4 + 32);
          }
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a5 + 320) + 136LL));
          *(_DWORD *)(*(_QWORD *)(*a16 + 80) + 4LL) |= 0x10u;
          v45 = a1;
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 392) + 448LL));
          v43 = *a16;
          LOBYTE(v21) = v88;
        }
        else
        {
          v45 = a1;
          v46 = a16;
        }
        if ( (*(_DWORD *)(v45 + 428) & 0x80008) != 0 )
        {
          if ( (*(_DWORD *)(v43 + 8) & 2) == 0 )
            _InterlockedOr((volatile signed __int32 *)(*v46 + 8), 2u);
          LOBYTE(v21) = v88;
        }
        v47 = a12 < 0 && (*(_DWORD *)(*v46 + 8) & 2) == 0;
        NtfsIncrementCleanupCounts(*a14, a4, *(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 8, v47);
        v48 = *(_DWORD *)(a5 + 4);
        v49 = (v48 & 0x40000000) == 0 && !*(_WORD *)(*(_QWORD *)(a2 + 48) + 75LL);
        NtfsIncrementCloseCounts(*a14, (v48 & 0x40000004) != 0, v49);
        if ( (*(_DWORD *)(*a14 + 496) & 4) != 0 )
          a10 = 6;
        NtfsSetFileObject(v45, *(_QWORD *)(a2 + 48), a10, *a14, *v46);
        if ( !a11 && (v21 & 7) != 0 )
        {
          v50 = *a14;
          if ( *(_DWORD *)(*a14 + 240) == 128
            && (*(_DWORD *)(v50 + 184) & 0x20000) == 0
            && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 8) != 0
            && *(_DWORD *)(v50 + 192) == *(_DWORD *)(v50 + 188)
            && !*(_DWORD *)(v50 + 436) )
          {
            v60 = *(_QWORD *)(v50 + 272);
            if ( *(_QWORD *)(v60 + 16) )
            {
              if ( !*(_QWORD *)(v60 + 32)
                && MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v60 + 16), 0LL)
                && (*(_DWORD *)(*a14 + 184) & 0x20) != 0
                && (*(_DWORD *)(*(_QWORD *)(*a14 + 168) + 4LL) & 0x100) == 0 )
              {
                v61 = *(struct _ERESOURCE **)(a5 + 112);
                if ( v61 && (*(_DWORD *)(v45 + 4) & 0x10000) == 0 && !ExIsResourceAcquiredExclusiveLite(v61) )
                {
                  *(_DWORD *)(v45 + 4) |= 0x10000u;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(v45, 3221225688LL, 674098LL);
                  NtfsRaiseStatusInternal(v45, -1073741608, 0, 0, 674098LL);
                }
                NtfsFlushAndPurgeScb(v45, *a14);
              }
            }
          }
        }
        v51 = *a14;
        v52 = *(_DWORD *)(*a14 + 240);
        if ( (v52 == 128 && *(_WORD *)v51 == 1797
           || v52 == 160
           && *(_WORD *)(v51 + 248) == 8
           && **(_QWORD **)(v51 + 256) == *(_QWORD *)L"$I30"
           && (unsigned __int16)(*(_WORD *)v51 - 1795) <= 1u)
          && (unsigned int)(a10 - 2) <= 1 )
        {
          v87 = FsRtlCheckOplockEx((POPLOCK)(v51 + 88), *(PIRP *)(v45 + 104), 2u, 0LL, 0LL, 0LL);
          v53 = *(_DWORD *)(a2 + 16);
          if ( (v53 & 0x10000) != 0 || (v53 & 0x100000) != 0 )
          {
            v70 = *(_QWORD *)(*(_QWORD *)(*a14 + 168) + 320LL);
            if ( v70 )
            {
              ExAcquireResourceSharedLite(*(PERESOURCE *)(v70 + 136), 1u);
              v86 = 1;
              if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*a14 + 168) + 320LL) + 24LL)
                || a10 == 3
                && (v71 = *(_QWORD *)(*a14 + 512)) != 0
                && !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v71 + 120)) )
              {
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225698LL, 674153LL);
                  v87 = -1073741598;
                  goto LABEL_271;
                }
                goto LABEL_211;
              }
            }
          }
          v54 = *(_DWORD *)(a2 + 16);
          if ( (v54 & 0x10000) != 0 )
          {
            v87 = FsRtlOplockFsctrl((POPLOCK)(*a14 + 88), *(PIRP *)(v45 + 104), *(_DWORD *)(*a14 + 192));
            v54 = *(_DWORD *)(a2 + 16);
          }
          if ( (v54 & 0x100000) != 0 )
            FsRtlOplockFsctrl((POPLOCK)(*a14 + 88), *(PIRP *)(v45 + 104), 1u);
          if ( v86 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(*a14 + 168) + 320LL) + 136LL));
            v86 = 0;
          }
        }
        goto LABEL_74;
      }
      if ( !*(_WORD *)(v26 + 248)
        && ((v84 = *(_DWORD *)(v26 + 240), v84 == 128) || !v84 && (*(_DWORD *)(v26 + 184) & 0x10) != 0)
        || *(_DWORD *)(v26 + 240) == 160 )
      {
        v29 = v21 & 0xFFFEFFFF;
        v92 = v21 & 0xFFFEFFFF;
        v28 |= 4u;
        v93 = v28;
      }
    }
    if ( !a4 )
      goto LABEL_23;
    goto LABEL_21;
  }
  v73 = a1;
  if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
  {
    v82 = *(_QWORD *)(a2 + 48);
    *(_WORD *)(v82 + 74) = 257;
    *(_BYTE *)(v82 + 76) = 1;
    if ( a15 && (*(_DWORD *)(a15 + 156) & 0x40) != 0 )
    {
      v83 = 1LL;
    }
    else
    {
      v83 = 0LL;
      if ( a10 == 4 )
        v83 = 2LL;
    }
    NtfsUpdateShareAccess(*(_QWORD *)(a2 + 48), v83, *a14, a4);
    goto LABEL_25;
  }
  if ( (*(_BYTE *)(a2 + 26) & 2) == 0 && (v21 & 0x10027) != 0 )
  {
    if ( MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*a14 + 272) + 16LL)) )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_79:
        v87 = -1073741757;
        goto LABEL_271;
      }
      NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 673757LL);
      v87 = -1073741757;
      goto LABEL_271;
    }
    v73 = a1;
  }
  if ( (*(_BYTE *)(a2 + 26) & 1) != 0 )
    goto LABEL_163;
  if ( a15 )
    v79 = *(_QWORD *)(a15 + 184);
  else
    v79 = 0LL;
  v19 = NtfsWriteCheck(v73, v79, a5, *(_QWORD *)(v73 + 104));
  if ( !v19 && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 0x2000000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_201:
      v87 = -1073741790;
      goto LABEL_271;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 673778LL);
    v87 = -1073741790;
    goto LABEL_271;
  }
  v20 = 1;
  if ( v19 )
LABEL_163:
    v74 = 1;
  else
    v74 = -2147483647;
  if ( a15 && (*(_DWORD *)(a15 + 156) & 0x40) != 0 )
  {
    v75 = 1;
  }
  else if ( a10 == 4 )
  {
    v75 = 2;
  }
  else
  {
    v75 = 0;
  }
  v87 = NtfsCheckShareAccess(v21, *(unsigned __int16 *)(a2 + 26), *(_QWORD *)(a2 + 48), v75, *a14, a4, v74);
  if ( v87 >= 0 )
    goto LABEL_25;
  v80 = !v20 || v19 ? 1 : -2147483647;
  if ( a15 && (*(_DWORD *)(a15 + 156) & 0x40) != 0 )
  {
    v81 = 1;
  }
  else
  {
    v81 = 0;
    if ( a10 == 4 )
      v81 = 2;
  }
  v87 = NtfsReCheckShareAccess(
          a15,
          *(unsigned __int8 *)(a2 + 19),
          *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
          *(unsigned __int16 *)(a2 + 26),
          *(_QWORD *)(a2 + 48),
          v81,
          *a14,
          a4,
          v80);
  if ( v87 >= 0 )
    goto LABEL_25;
LABEL_271:
  if ( v86 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(*a14 + 168) + 320LL) + 136LL));
  if ( v90 )
    TxfDeleteTxfFo(*(_QWORD *)(*(_QWORD *)(*a14 + 168) + 312LL));
  return (unsigned int)v87;
}
