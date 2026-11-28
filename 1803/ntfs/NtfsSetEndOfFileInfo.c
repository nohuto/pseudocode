/*
 * XREFs of NtfsSetEndOfFileInfo @ 0x1C00BFB64
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00BEB00 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsUpdateFileDupInfo @ 0x1C00076B0 (NtfsUpdateFileDupInfo.c)
 *     NtfsBuildZeroMdl @ 0x1C0013E14 (NtfsBuildZeroMdl.c)
 *     NtfsSetBothCacheSizes @ 0x1C0014E3C (NtfsSetBothCacheSizes.c)
 *     NtfsSnapshotScb @ 0x1C0019B2C (NtfsSnapshotScb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C001BE30 (NtfsUpdateScbFromFileObject.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002CEAF (_local_unwind_0.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C004D4BC (TxfOverwriteAttribute.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C4C90 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C00E5030 (NtfsPrepareToShrinkFileSize.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00E5DD8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x1C00EBE74 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C00EC28C (NtfsConvertToNonresident.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 *     NtfsAddAllocation @ 0x1C00EFFAC (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsTagFileForStorageNotification @ 0x1C011E4EC (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C011F95C (NtfsPrepareForCriticalIo.c)
 *     NtfsAddSparseAllocation @ 0x1C0197528 (NtfsAddSparseAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRollBackPageFileSize @ 0x1C01CC8D4 (NtfsRollBackPageFileSize.c)
 *     TxfSetAttrSize @ 0x1C01FE4E4 (TxfSetAttrSize.c)
 */

__int64 __fastcall NtfsSetEndOfFileInfo(
        __int64 a1,
        __int64 a2,
        volatile signed __int32 *a3,
        __int64 a4,
        volatile signed __int32 *a5,
        char a6)
{
  volatile signed __int32 *v7; // rdi
  __int64 v8; // r13
  __int64 v10; // r12
  char v11; // r15
  __int64 v12; // r14
  int v13; // r9d
  __int64 v14; // rdx
  __int64 v15; // rdi
  _BYTE *v16; // r8
  __int64 v17; // r14
  __int64 v18; // rax
  __int64 v19; // rdi
  __int64 v20; // rax
  int v21; // r8d
  int v22; // r9d
  __int64 v23; // r8
  __int64 v24; // r8
  __int64 v25; // rdi
  int v26; // eax
  int v27; // eax
  int v28; // ecx
  int v29; // ecx
  __int64 v30; // r14
  int v31; // ecx
  signed __int64 v32; // rdx
  bool v33; // zf
  signed __int64 v34; // rdi
  __int64 v35; // rdx
  bool v36; // zf
  signed __int64 v37; // rdi
  void *v38; // rcx
  __int64 *v39; // rcx
  __int64 v40; // r8
  unsigned __int64 v41; // rdi
  int v42; // edx
  int v43; // eax
  __int64 v44; // rdi
  __int64 v45; // rcx
  int v46; // ecx
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rax
  char v50; // al
  int v51; // eax
  char v52; // cl
  __int64 v53; // r14
  int v54; // ecx
  __int64 v55; // rcx
  int v56; // eax
  __int64 v57; // rdx
  bool v58; // zf
  signed __int64 v59; // rdi
  __int64 v60; // rdx
  bool v61; // zf
  signed __int64 v62; // rdi
  __int64 v63; // r14
  int v64; // edx
  signed __int64 v65; // rcx
  bool v66; // zf
  signed __int64 v67; // rdi
  signed __int64 v68; // r14
  signed __int64 v69; // rdi
  ULONG v70; // r14d
  PMDL v71; // rax
  __int64 v72; // r9
  PMDL v73; // rdi
  PVOID MappedSystemVa; // rcx
  __int64 v76; // [rsp+0h] [rbp-1B8h] BYREF
  ULONG BugCheckOnFailure[2]; // [rsp+20h] [rbp-198h]
  ULONG Priority[2]; // [rsp+28h] [rbp-190h]
  __int64 v79; // [rsp+30h] [rbp-188h]
  __int64 v80; // [rsp+38h] [rbp-180h]
  int v81; // [rsp+40h] [rbp-178h]
  _BYTE *v82; // [rsp+50h] [rbp-168h]
  char v83; // [rsp+58h] [rbp-160h]
  char v84; // [rsp+59h] [rbp-15Fh]
  char v85; // [rsp+5Ah] [rbp-15Eh]
  char v86; // [rsp+5Bh] [rbp-15Dh]
  char v87; // [rsp+5Ch] [rbp-15Ch]
  int v88; // [rsp+60h] [rbp-158h]
  __int64 v89; // [rsp+68h] [rbp-150h]
  volatile signed __int32 *v90; // [rsp+70h] [rbp-148h]
  __int64 v91; // [rsp+78h] [rbp-140h]
  __int64 v92; // [rsp+80h] [rbp-138h]
  volatile signed __int32 *v93; // [rsp+88h] [rbp-130h]
  __int64 *v94; // [rsp+90h] [rbp-128h]
  __int64 v95; // [rsp+98h] [rbp-120h]
  __int64 v96; // [rsp+A0h] [rbp-118h]
  BOOL v97; // [rsp+A8h] [rbp-110h]
  __int64 v98; // [rsp+B0h] [rbp-108h]
  __int64 v99; // [rsp+B8h] [rbp-100h]
  PVOID v100; // [rsp+C0h] [rbp-F8h]
  _QWORD v101[5]; // [rsp+C8h] [rbp-F0h] BYREF
  _QWORD v102[12]; // [rsp+F0h] [rbp-C8h] BYREF
  __int64 v103; // [rsp+150h] [rbp-68h]
  _QWORD v104[3]; // [rsp+158h] [rbp-60h] BYREF

  v94 = &v76;
  v7 = a3;
  v90 = a3;
  v8 = a2;
  v89 = a2;
  v101[3] = a1;
  v101[2] = a4;
  v93 = a5;
  v10 = *(_QWORD *)(a4 + 168);
  v92 = v10;
  v11 = 1;
  v87 = 1;
  v86 = 0;
  v83 = 0;
  v85 = 0;
  v84 = 0;
  if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  v12 = **((_QWORD **)v7 + 3);
  v82 = (_BYTE *)v12;
  if ( (*(_DWORD *)(a4 + 496) & 0x200040) != 0 )
  {
    local_unwind_0();
    goto LABEL_168;
  }
  NtfsSnapshotScb(a1, a4);
  v14 = *(_QWORD *)(a4 + 24);
  v96 = v14;
  v15 = v12;
  v95 = v12 - v14;
  v103 = *((_QWORD *)v90 + 23);
  v16 = 0LL;
  if ( !*(_BYTE *)(v103 + 33) )
  {
    v7 = v93;
    if ( v93 )
      *(_DWORD *)(a1 + 232) = *((_DWORD *)v93 + 25);
    if ( v12 <= *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7424LL) )
    {
      if ( !*(_QWORD *)(a1 + 360) )
        goto LABEL_9;
      goto LABEL_171;
    }
LABEL_168:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 997255LL);
    local_unwind_0();
LABEL_171:
    v55 = *(_QWORD *)(a4 + 32);
    if ( v12 != v55 && *(_DWORD *)(a4 + 240) == 128 )
    {
      if ( v82 == v16 )
      {
        TxfOverwriteAttribute(a1, a4, v16, 0);
        v17 = 0LL;
      }
      else
      {
        v56 = (int)v16;
        LOBYTE(v56) = v12 < v55;
        LOBYTE(v13) = 1;
        v88 = TxfSetAttrSize(a1, a4, v8, v13, (__int64)v82, v56);
        v17 = 0LL;
        if ( v88 )
          local_unwind_0();
      }
      if ( v82 == *(_BYTE **)(a4 + 32) )
      {
        v85 = 1;
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, 0LL, 0LL, 0LL);
        goto LABEL_10;
      }
    }
LABEL_9:
    v17 = 0LL;
LABEL_10:
    v18 = *(_QWORD *)(a4 + 32);
    if ( (_BYTE *)v18 == v82 && !v85 )
    {
LABEL_102:
      if ( v7 )
        _InterlockedOr(v7 + 1, 0x700000u);
      else
        *(_DWORD *)(v8 + 80) |= 0x1000u;
      NtfsUpdateScbFromFileObject(v8, a4, a6);
      if ( (*(_DWORD *)(v10 + 4) & 0x10) != 0 )
        NtfsUpdateStandardInformation(a1, v10, 0LL);
      if ( v86 || v85 )
        _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
      NtfsCheckpointCurrentTransaction(a1);
      if ( (*(_DWORD *)(v10 + 4) & 4) != 0 )
      {
        v51 = NtfsTagFileForStorageNotification(a1, v90, a4, 1LL, v95);
        v52 = v84;
        if ( v51 >= 0 )
          v52 = 0;
        v84 = v52;
      }
      if ( v83 )
        NtfsSetBothCacheSizes(a1, v8, (unsigned __int64 *)(a4 + 24), a4);
      if ( a6 )
        NtfsUpdateFileDupInfo(a1, v10, v93);
      if ( !*(_DWORD *)(a4 + 192) && *(_QWORD *)(a4 + 264) )
        NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
      goto LABEL_279;
    }
    v86 = 1;
    v19 = (__int64)v82;
    if ( (__int64)v82 < v18 )
    {
      v88 = NtfsPrepareToShrinkFileSize(a1, v8, a4, v82);
      if ( v88 )
      {
        local_unwind_0();
LABEL_119:
        CcUnpinData(v38);
        v102[5] = v19;
LABEL_86:
        if ( v102[9] )
        {
          CcUnpinData((PVOID)v102[9]);
          v102[9] = v19;
        }
LABEL_88:
        if ( !v11 )
        {
          v10 = v92;
LABEL_101:
          v8 = v89;
          *(_DWORD *)(v89 + 80) |= 0x2000u;
          v7 = v93;
          goto LABEL_102;
        }
        v39 = (__int64 *)(a4 + 24);
        v40 = *(_QWORD *)(a4 + 24);
        v41 = (unsigned __int64)v82;
        if ( (__int64)v82 <= v40 )
        {
          if ( (*(_DWORD *)(v92 + 4) & 4) != 0 )
          {
            v88 = NtfsTagFileForStorageNotification(a1, v90, a4, 2LL, *(_QWORD *)(a4 + 24));
            if ( v88 < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v88, 997613LL);
              NtfsRaiseStatusInternal(a1, v88, 0, 0, 997613LL);
            }
            v84 = 1;
            v95 = (__int64)v82;
            v39 = (__int64 *)(a4 + 24);
          }
          if ( *(__int16 *)(a4 + 444) < 0
            && (__int64)v82 < *(_QWORD *)(a4 + 32)
            && (__int64)&v82[*(unsigned int *)(a4 + 436) - 1] < *v39 )
          {
            NtfsDeleteAllocation(a1, (*v39 >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 480LL)) - 1, 1, 1);
          }
          if ( (*(_DWORD *)(a4 + 184) & 0x20000) != 0
            && (__int64)v82 < *(_QWORD *)(a4 + 32)
            && (signed __int64)(*(int *)(*(_QWORD *)(a4 + 176) + 476LL) & (unsigned __int64)&v82[*(unsigned int *)(*(_QWORD *)(a4 + 176) + 472LL)]) < *(_QWORD *)(a4 + 24) )
          {
            NtfsDeleteAllocation(a1, v17, 1, 1);
          }
          _InterlockedOr((volatile signed __int32 *)(a4 + 184), 1u);
        }
        else if ( *(__int16 *)(a4 + 444) < 0 )
        {
          NtfsAddSparseAllocation(a1, (__int64)&v82[-v40]);
        }
        else
        {
          v98 = (__int64)v82;
          if ( (*(_DWORD *)(a4 + 184) & 0x80000) == 0 )
          {
            v42 = *(_DWORD *)(a4 + 436);
            if ( v42 )
            {
              v41 = -v42 & (unsigned __int64)&v82[v42 - 1];
              v98 = v41;
            }
          }
          NtfsAddAllocation(
            a1,
            (__int64)(v41 + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 472LL) - v40) >> *(_BYTE *)(*(_QWORD *)(a4 + 176)
                                                                                                + 480LL),
            0,
            0LL);
        }
        v91 = *(_QWORD *)(a4 + 40);
        v99 = *(_QWORD *)(a4 + 448);
        if ( (*(_DWORD *)(v92 + 4) & 4) == 0 )
        {
LABEL_96:
          if ( (__int64)v82 >= v91 )
          {
LABEL_97:
            if ( *(_BYTE *)(a4 + 444) && (__int64)v82 < *(_QWORD *)(a4 + 448) )
              *(_QWORD *)(a4 + 448) = v82;
            v43 = *(_DWORD *)(a4 + 184);
            if ( (v43 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= (__int64)v82 )
              goto LABEL_99;
            v63 = *(_QWORD *)(a4 + 448);
            if ( (__int64)v82 < v63 )
              v63 = (__int64)v82;
            if ( v63 <= *(_QWORD *)(a4 + 40) )
              goto LABEL_99;
            if ( (v43 & (unsigned int)v10) != 0 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 997763LL);
            v64 = *(_DWORD *)(a4 + 184);
            if ( (v64 & 0x20000) != 0 )
            {
              v65 = *(_QWORD *)(a4 + 448);
              if ( v65 < v63 )
              {
                v66 = (v64 & (unsigned int)v10) == 0;
                goto LABEL_244;
              }
              if ( *(_QWORD *)(a4 + 40) > v63 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v63 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v67 = (v63 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v67 < v65 )
                  {
                    if ( (v64 & (unsigned int)v10) != 0 && v65 != v67 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v8, 997763LL);
                    *(_QWORD *)(a4 + 448) = v67;
                  }
                  goto LABEL_248;
                }
                if ( (v64 & (unsigned int)v10) == 0 )
                  goto LABEL_247;
                v66 = v65 == v63;
LABEL_244:
                if ( !v66 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v8, 997763LL);
LABEL_247:
                *(_QWORD *)(a4 + 448) = v63;
              }
            }
LABEL_248:
            *(_QWORD *)(a4 + 40) = v63;
LABEL_99:
            v44 = (__int64)v82;
            *(_QWORD *)(a4 + 32) = v82;
            v45 = *(unsigned int *)(a4 + 184);
            if ( (v45 & 0x20000) != 0 )
            {
              if ( v83 )
              {
                if ( v99 > v44 )
                {
                  v68 = *(int *)(*(_QWORD *)(a4 + 176) + 476LL) & (v44 + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 472LL));
                  v69 = (v44 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v69 < v68 )
                  {
                    if ( ((unsigned int)v45 & (unsigned int)v10) != 0
                      && *(_QWORD *)(a4 + 448) != v68
                      && NtfsStatusDebugFlags )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v8, 997795LL);
                    }
                    *(_QWORD *)(a4 + 448) = v68;
                    v101[0] = v69;
                    v70 = v68 - v69;
                    v71 = NtfsBuildZeroMdl(v45, v70);
                    v73 = v71;
                    v101[1] = v71;
                    if ( !v71 )
                    {
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 997806LL);
                      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 997806LL);
                    }
                    if ( v71->ByteCount < v70 )
                    {
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 997818LL);
                      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 997818LL);
                    }
                    if ( (v71->MdlFlags & 5) != 0 )
                      MappedSystemVa = v71->MappedSystemVa;
                    else
                      MappedSystemVa = MmMapLockedPagesSpecifyCache(v71, 0, MmCached, 0LL, 0, 0x40000010u);
                    v100 = MappedSystemVa;
                    if ( !MappedSystemVa )
                    {
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 997825LL);
                      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 997825LL);
                    }
                    LOBYTE(v72) = 1;
                    if ( !(unsigned __int8)CcCopyWriteEx(v89, v101, v70, v72, MappedSystemVa, *((_QWORD *)v90 + 19)) )
                    {
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 997837LL);
                      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 997837LL);
                    }
                    if ( (v73->MdlFlags & 5) == 1 )
                      MmUnmapLockedPages(v73->MappedSystemVa, v73);
                    IoFreeMdl(v73);
                  }
                }
              }
            }
            v10 = v92;
            NtfsWriteFileSizes(a1, a4, 0LL, (*(_DWORD *)(v92 + 4) & 4) != 0, 1, 1);
            goto LABEL_101;
          }
          v91 = (__int64)v82;
          if ( ((unsigned int)v10 & *(_DWORD *)(a4 + 184)) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 997746LL);
          v46 = *(_DWORD *)(a4 + 184);
          if ( (v46 & 0x20000) == 0 )
          {
LABEL_130:
            *(_QWORD *)(a4 + 40) = v82;
            goto LABEL_97;
          }
          v60 = *(_QWORD *)(a4 + 448);
          if ( v60 >= (__int64)v82 )
          {
            if ( *(_QWORD *)(a4 + 40) <= (__int64)v82 )
              goto LABEL_130;
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && (__int64)v82 < v17 )
            {
              v62 = (unsigned __int64)(v82 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v62 < v60 )
              {
                if ( (v46 & (unsigned int)v10) != 0 && v60 != v62 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v8, 997746LL);
                *(_QWORD *)(a4 + 448) = v62;
              }
              goto LABEL_130;
            }
            if ( (v46 & (unsigned int)v10) == 0 )
            {
LABEL_222:
              *(_QWORD *)(a4 + 448) = v82;
              goto LABEL_130;
            }
            v61 = v60 == (_QWORD)v82;
          }
          else
          {
            v61 = (v46 & (unsigned int)v10) == 0;
          }
          if ( !v61 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v8, 997746LL);
          goto LABEL_222;
        }
        v53 = *(__int64 *)(a4 + 24) >> *(_DWORD *)(*(_QWORD *)(a4 + 176) + 480LL);
        v91 = (__int64)v82;
        if ( ((unsigned int)v10 & *(_DWORD *)(a4 + 184)) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 997718LL);
        v54 = *(_DWORD *)(a4 + 184);
        if ( (v54 & 0x20000) == 0 )
        {
LABEL_166:
          *(_QWORD *)(a4 + 40) = v82;
          NtfsPreloadAllocation(a1, a4, 0LL, v53);
          NtfsPrepareForCriticalIo(a1, v90, a4, 0LL, *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7424LL), 3);
          v17 = 0x7FFFFFFFFFFFFFFFLL;
          goto LABEL_96;
        }
        v57 = *(_QWORD *)(a4 + 448);
        if ( v57 >= (__int64)v82 )
        {
          if ( *(_QWORD *)(a4 + 40) <= (__int64)v82 )
            goto LABEL_166;
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v82 != (_BYTE *)0x7FFFFFFFFFFFFFFFLL )
          {
            v59 = (unsigned __int64)(v82 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v59 < v57 )
            {
              if ( (v54 & (unsigned int)v10) != 0 && v57 != v59 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v8, 997718LL);
              *(_QWORD *)(a4 + 448) = v59;
            }
            goto LABEL_166;
          }
          if ( (v54 & (unsigned int)v10) == 0 )
          {
LABEL_205:
            *(_QWORD *)(a4 + 448) = v82;
            goto LABEL_166;
          }
          v58 = v57 == (_QWORD)v82;
        }
        else
        {
          v58 = (v54 & (unsigned int)v10) == 0;
        }
        if ( !v58 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v8, 997718LL);
        goto LABEL_205;
      }
    }
    v20 = *(_QWORD *)(a4 + 32);
    v79 = 0LL;
    if ( (__int64)v82 <= v20 )
    {
      *(_QWORD *)Priority = v20 - (_QWORD)v82;
      *(_QWORD *)BugCheckOnFailure = v82;
      v21 = 4;
    }
    else
    {
      *(_QWORD *)Priority = &v82[-v20];
      *(_QWORD *)BugCheckOnFailure = v20;
      v21 = 2;
    }
    NtfsPostUsnChangeWithOverrideOption(a1, a4, v21, 0, *(__int64 *)BugCheckOnFailure, *(__int64 *)Priority, v79);
    if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
    {
      v49 = *(_QWORD *)(v8 + 40);
      if ( !v49 || (v33 = *(_QWORD *)(v49 + 8) == 0LL, v50 = 1, v33) )
        v50 = 0;
      v83 = v50;
      if ( !v50 && (*(_DWORD *)(v10 + 4) & 4) == 0 && (v90[4] & 2) == 0 )
      {
        NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"$&", 0LL);
        v83 = 1;
      }
    }
    if ( (*(_DWORD *)(a4 + 184) & 8) == 0 )
    {
      LODWORD(v10) = 512;
      LODWORD(v8) = -8;
      v17 = 0x7FFFFFFFFFFFFFFFLL;
      goto LABEL_88;
    }
    memset(v102, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a4 + 168),
                             (PCUNICODE_STRING)(a4 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (unsigned int)v102)
      && (*(_DWORD *)(a4 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 997440, v22, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F3840LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 997440LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 997440LL);
    }
    v23 = *(_QWORD *)(a4 + 32);
    LODWORD(v8) = -8;
    if ( (__int64)(((unsigned __int64)(v82 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + *(unsigned int *)(v102[1] + 24LL) - v23) >= *(unsigned int *)(*(_QWORD *)(a4 + 176) + 352LL) )
    {
      NtfsConvertToNonresident(a1, v10, (__int64)v102);
      v19 = 0LL;
      LODWORD(v10) = 512;
LABEL_83:
      v17 = 0x7FFFFFFFFFFFFFFFLL;
      if ( v102[2] )
      {
        CcUnpinData((PVOID)v102[2]);
        v102[2] = 0LL;
      }
      v38 = (void *)v102[5];
      if ( !v102[5] )
        goto LABEL_86;
      goto LABEL_119;
    }
    if ( (unsigned int)v82 <= (unsigned int)v23 )
      v24 = (unsigned int)v82;
    else
      v24 = *(unsigned int *)(a4 + 40);
    v97 = v83 == 0;
    v25 = (__int64)v82;
    LOBYTE(v81) = 0;
    LOBYTE(v80) = v83 == 0;
    LOBYTE(v79) = 0;
    LOBYTE(Priority[0]) = 1;
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
      a1,
      v10,
      v24,
      0LL,
      (_DWORD)v82 - v24,
      Priority[0],
      v79,
      v80,
      v81,
      v102);
    v26 = *(_DWORD *)(a4 + 184);
    if ( (v26 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v25 )
      goto LABEL_21;
    v30 = *(_QWORD *)(a4 + 448);
    if ( v25 < v30 )
      v30 = v25;
    if ( v30 <= *(_QWORD *)(a4 + 40) )
    {
LABEL_21:
      LODWORD(v10) = 512;
      goto LABEL_22;
    }
    LODWORD(v10) = 512;
    if ( (v26 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 997492LL);
    v31 = *(_DWORD *)(a4 + 184);
    if ( (v31 & 0x20000) != 0 )
    {
      v32 = *(_QWORD *)(a4 + 448);
      if ( v32 < v30 )
      {
        v33 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
        goto LABEL_61;
      }
      if ( *(_QWORD *)(a4 + 40) > v30 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
        {
          if ( v30 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v31 & 0x200) != 0 && v32 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 997492LL);
            *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v34 = (v30 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v34 < v32 )
            {
              if ( (v31 & 0x200) != 0 && v32 != v34 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 997492LL);
              *(_QWORD *)(a4 + 448) = v34;
            }
          }
          goto LABEL_65;
        }
        if ( (v31 & 0x200) == 0 )
          goto LABEL_64;
        v33 = v32 == v30;
LABEL_61:
        if ( !v33 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 997492LL);
LABEL_64:
        *(_QWORD *)(a4 + 448) = v30;
      }
    }
LABEL_65:
    *(_QWORD *)(a4 + 40) = v30;
LABEL_22:
    v27 = (int)v82;
    *(_QWORD *)(a4 + 32) = v82;
    v28 = *(_DWORD *)(a4 + 184);
    if ( (v28 & 8) == 0 )
    {
LABEL_28:
      v19 = 0LL;
      v11 = 0;
      v87 = 0;
      goto LABEL_83;
    }
    *(_DWORD *)(a4 + 24) = (v27 + 7) & 0xFFFFFFF8;
    if ( (v28 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 997502LL);
    v29 = *(_DWORD *)(a4 + 184);
    if ( (v29 & 0x20000) == 0 )
    {
LABEL_27:
      *(_QWORD *)(a4 + 40) = v82;
      *(_QWORD *)(a4 + 456) = *(_QWORD *)(a4 + 24);
      goto LABEL_28;
    }
    v35 = *(_QWORD *)(a4 + 448);
    if ( v35 >= (__int64)v82 )
    {
      if ( *(_QWORD *)(a4 + 40) <= (__int64)v82 )
        goto LABEL_27;
      if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v82 != (_BYTE *)0x7FFFFFFFFFFFFFFFLL )
      {
        v37 = (unsigned __int64)(v82 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v37 < v35 )
        {
          if ( (v29 & 0x200) != 0 && v35 != v37 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 997502LL);
          *(_QWORD *)(a4 + 448) = v37;
        }
        goto LABEL_27;
      }
      if ( (v29 & 0x200) == 0 )
      {
LABEL_82:
        *(_QWORD *)(a4 + 448) = v82;
        goto LABEL_27;
      }
      v36 = v35 == (_QWORD)v82;
    }
    else
    {
      v36 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
    }
    if ( !v36 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 997502LL);
    goto LABEL_82;
  }
  if ( (*(_DWORD *)(a4 + 184) & 8) == 0 )
  {
    v91 = v12;
    v47 = *(_QWORD *)(a4 + 32);
    v82 = (_BYTE *)v47;
    v48 = *(_QWORD *)(a4 + 40);
    if ( v48 < v47 )
    {
      if ( v12 > v48 )
        v15 = *(_QWORD *)(a4 + 40);
      v91 = v15;
    }
    v104[0] = v14;
    v104[1] = v47;
    v104[2] = v15;
    NtfsWriteFileSizes(a1, a4, v104, 1, 1, 1);
  }
  if ( a6 )
  {
    NtfsUpdateScbFromFileObject(v8, a4, 1);
    if ( (*(_DWORD *)(v10 + 4) & 0x10) != 0 )
      NtfsUpdateStandardInformation(a1, v10, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    if ( *(_DWORD *)(a4 + 436) && !*(_DWORD *)(a4 + 192) )
      NtfsUpdateFileDupInfo(a1, v10, v93);
  }
  _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
LABEL_279:
  if ( v84 )
    NtfsRollBackPageFileSize(a1, a4, v96);
  return 0LL;
}
