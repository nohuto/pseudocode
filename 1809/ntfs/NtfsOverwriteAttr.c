/*
 * XREFs of NtfsOverwriteAttr @ 0x1C00F5C20
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C65E0 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C0051670 (TxfOverwriteAttribute.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00AD048 (NtfsDecrementScbCloseCount.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsOpenAttributeCheck @ 0x1C00C5F80 (NtfsOpenAttributeCheck.c)
 *     NtfsCheckExistingFile @ 0x1C00C75F0 (NtfsCheckExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00C9230 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C00CA800 (TxfOpenFileProcessing.c)
 *     NtfsEffectiveMode @ 0x1C00CBEC0 (NtfsEffectiveMode.c)
 *     TxfUseCurrentFileInfo @ 0x1C00E83B8 (TxfUseCurrentFileInfo.c)
 *     NtfsAddEa @ 0x1C00F3CD0 (NtfsAddEa.c)
 *     NtfsRemoveDataAttributes @ 0x1C00F4678 (NtfsRemoveDataAttributes.c)
 *     NtfsReplaceAttribute @ 0x1C00F4DD8 (NtfsReplaceAttribute.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C00F5ACC (NtfsIsSparseStreamRemaining.c)
 *     NtfsAddStructToRollbackList @ 0x1C00F9170 (NtfsAddStructToRollbackList.c)
 *     NtfsBreakBatchOplock @ 0x1C00FA620 (NtfsBreakBatchOplock.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsGetReparsePointValue @ 0x1C011F270 (NtfsGetReparsePointValue.c)
 *     TxfGetTransFileInfo @ 0x1C0144DD0 (TxfGetTransFileInfo.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRemoveReparsePoint @ 0x1C01CB910 (NtfsRemoveReparsePoint.c)
 */

__int64 __fastcall NtfsOverwriteAttr(
        _DWORD *a1,
        _IRP *a2,
        __int64 a3,
        char a4,
        int a5,
        __int16 *a6,
        int a7,
        int a8,
        __int64 a9)
{
  int v10; // ebx
  __int64 v11; // rdi
  char v12; // dl
  __int64 result; // rax
  int v14; // eax
  __int16 v15; // dx
  __int16 v16; // r8
  __int16 v17; // ax
  __int64 v18; // r12
  int v19; // r15d
  char v20; // r10
  int v21; // ebx
  int v22; // edx
  int v23; // r8d
  int v24; // ecx
  int v25; // edx
  __int64 v26; // r8
  __int64 v27; // rcx
  int v28; // ecx
  int v29; // r8d
  __int64 v30; // rdx
  int v31; // eax
  int v32; // ebx
  NTSTATUS v33; // r15d
  __int64 v34; // rcx
  int v35; // eax
  int v36; // eax
  int v37; // edx
  __int64 v38; // rax
  volatile signed __int32 *v39; // rbx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rax
  int v43; // eax
  _IRP *v44; // r12
  __int64 v45; // rdx
  __int64 *v46; // r12
  int v47; // r9d
  __int64 v48; // rdx
  __int64 v49; // r8
  __int64 v50; // rcx
  int v51; // ebx
  int v52; // r15d
  int v53; // ebx
  _DWORD *v54; // rax
  int v55; // edx
  int v56; // ebx
  _DWORD *v57; // rax
  int v58; // edx
  int v59; // eax
  __int64 v60; // r8
  char v61; // dl
  __int64 v62; // r8
  __int16 v63; // bx
  _DWORD *v64; // rax
  int v65; // ecx
  __int16 v66; // dx
  int v67; // edx
  __int64 v68; // r8
  int v69; // edx
  _DWORD *v70; // rax
  int v71; // r8d
  __int64 v72; // r8
  _DWORD *v73; // rax
  int v74; // r8d
  int v75; // edx
  __int64 v76; // rdx
  char v77; // [rsp+80h] [rbp-118h]
  int v78; // [rsp+84h] [rbp-114h]
  int v79; // [rsp+84h] [rbp-114h]
  int v80; // [rsp+84h] [rbp-114h]
  int v81; // [rsp+8Ch] [rbp-10Ch]
  volatile signed __int32 *v82; // [rsp+90h] [rbp-108h]
  int v83; // [rsp+98h] [rbp-100h]
  int v84; // [rsp+9Ch] [rbp-FCh]
  int v85; // [rsp+A4h] [rbp-F4h]
  int v86; // [rsp+A8h] [rbp-F0h] BYREF
  int v87; // [rsp+ACh] [rbp-ECh] BYREF
  unsigned int v88; // [rsp+B0h] [rbp-E8h] BYREF
  ULONG v89; // [rsp+B4h] [rbp-E4h]
  BOOL v90; // [rsp+B8h] [rbp-E0h]
  int *v91; // [rsp+C0h] [rbp-D8h]
  int v92; // [rsp+C8h] [rbp-D0h] BYREF
  int v93; // [rsp+CCh] [rbp-CCh] BYREF
  int v94; // [rsp+D0h] [rbp-C8h]
  int v95; // [rsp+D4h] [rbp-C4h]
  _FILE_FULL_EA_INFORMATION *v96; // [rsp+D8h] [rbp-C0h]
  char v97[8]; // [rsp+E0h] [rbp-B8h] BYREF
  __int64 v98; // [rsp+E8h] [rbp-B0h]
  char v99[16]; // [rsp+F0h] [rbp-A8h] BYREF
  _QWORD v100[19]; // [rsp+100h] [rbp-98h] BYREF

  v10 = 0;
  v84 = 0;
  v96 = 0LL;
  v89 = 0;
  v98 = *(_QWORD *)(a9 + 96);
  v11 = v98;
  v12 = *(_BYTE *)(*(_QWORD *)(a9 + 176) + 19LL);
  if ( (*(_DWORD *)(*(_QWORD *)(v98 + 96) + 24LL) & 0x40000) != 0
    && (v12 & 0xFA) == 0
    && v12 != 1
    && (*(_DWORD *)(v98 + 176) & 0x4800) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 668785LL);
    return 3221226650LL;
  }
  if ( !*(_QWORD *)(v98 + 320) || TxfUseCurrentFileInfo((__int64)a1, v98, 1, *(_QWORD *)(a9 + 184)) )
  {
    v14 = *(_DWORD *)(v98 + 176);
    v87 = v14;
  }
  else
  {
    TxfGetTransFileInfo(v98, &v87, v97);
    LOWORD(v14) = v87;
  }
  if ( (v14 & 0x400) == 0 )
    goto LABEL_24;
  v15 = 0;
  v16 = *a6;
  if ( *a6 != 8 || a7 != 160 || **((_QWORD **)a6 + 1) != *(_QWORD *)L"$I30" )
  {
    v17 = *(_WORD *)(a9 + 66);
    v15 = v16 + v17;
    if ( v17 )
    {
      v15 += 4;
    }
    else if ( v16 )
    {
      v15 += 2;
    }
  }
  result = NtfsGetReparsePointValue((int)a1, v15, 1);
  if ( (int)result >= 0 && (_DWORD)result != 260 )
  {
LABEL_24:
    v91 = (int *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 16LL);
    v90 = (*v91 & 0x2000000) != 0;
    v18 = a9 + 104;
    result = NtfsBreakBatchOplock(a1, a2, a3, (__int64)a6, a7, a9 + 104);
    v19 = result;
    if ( (int)result >= 0 && (_DWORD)result != 871 && (_DWORD)result != 259 )
    {
      if ( !(_DWORD)result || (_DWORD)result == 264 )
      {
        v81 = result;
      }
      else
      {
        v19 = 0;
        v81 = 0;
      }
      v20 = a8;
      if ( (a8 & 2) != 0 )
      {
        v21 = *(unsigned __int16 *)(*(_QWORD *)(a9 + 176) + 24LL) | 0x20;
        v22 = v21 & (NtfsEffectiveMode((__int64)a2) != 0 ? 1708327 : 5902631);
        v23 = *(_DWORD *)(v11 + 176);
        v24 = v22 | 0x4000;
        if ( (v23 & 0x4000) == 0 )
          v24 = v22;
        v25 = v24 | 0x20000;
        if ( (v23 & 0x20000) == 0 )
          v25 = v24;
        if ( ((v23 & 2) != 0 && (v25 & 2) == 0 || (v23 & 4) != 0 && (v25 & 4) == 0)
          && (*(_BYTE *)(*(_QWORD *)(a9 + 176) + 2LL) & 2) == 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v26 = 668972LL;
LABEL_45:
            NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v26);
            return 3221225506LL;
          }
          return 3221225506LL;
        }
        v27 = *(_QWORD *)(a9 + 176);
        if ( (*(_DWORD *)(v27 + 16) & 0x200) != 0 && *((_QWORD *)a2 + 3) )
        {
          if ( NtfsStatusDebugFlags )
          {
            v26 = 668984LL;
            goto LABEL_45;
          }
          return 3221225506LL;
        }
        v83 = v25;
        v10 = (*(_BYTE *)(v27 + 2) & 2) == 0 ? 0x110 : 0;
        v20 = a8;
      }
      else if ( *((_QWORD *)a2 + 3) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 668999LL);
        return 3221225485LL;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(a9 + 176) + 2LL) & 2) == 0 )
      {
        if ( a4 )
          v10 |= 0x10000u;
        else
          v10 |= 2u;
      }
      v28 = *v91;
      if ( (v10 & *v91) != v10 )
      {
        v29 = v10 & ~v28;
        v84 = v29;
        *v91 = v29 | v28;
        v30 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL);
        if ( (*(_DWORD *)(v30 + 12) & 4) != 0 )
          *(_DWORD *)(v30 + 20) |= v29;
      }
      v31 = NtfsCheckExistingFile((__int64)a1, a9, a3, a7 == 160, v20, 0);
      v32 = v31;
      if ( v31 < 0 || v31 == 871 )
        goto LABEL_218;
      v32 = NtfsOpenAttributeCheck(a1, a2, a9, a3, 0, &v86);
      v78 = v32;
      if ( v32 == -1073741757 && **(_WORD **)v18 == 1797 && (*(_DWORD *)(*(_QWORD *)(a9 + 176) + 16LL) & 0x100) == 0 )
      {
        v33 = FsRtlOplockBreakH((POPLOCK)(*(_QWORD *)v18 + 88LL), a2, 0, a1, NtfsOplockComplete, NtfsOplockPrePostIrp);
        v34 = 0LL;
        if ( v33 == 259 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 871LL, 669098LL);
          v32 = 871;
          goto LABEL_218;
        }
        if ( v33 < 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v33, 669102LL);
            v34 = 0LL;
          }
          v32 = v33;
          v78 = v33;
        }
        goto LABEL_78;
      }
      v34 = 0LL;
      if ( v32 < 0 )
        goto LABEL_76;
      if ( v19 )
        goto LABEL_78;
      if ( !v32 || (v35 = 0, v32 == 264) )
LABEL_76:
        v35 = v32;
      v81 = v35;
LABEL_78:
      if ( v32 < 0 || v32 == 259 || v32 == 871 )
        goto LABEL_218;
      v77 = 0;
      v36 = v86;
      if ( v86 == 1 )
        v36 = 3;
      v86 = v36;
      if ( v84 )
      {
        v37 = ~v84;
        if ( !v90 )
        {
          v38 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL);
          *(_DWORD *)(v38 + 20) &= v37;
          v34 = 0LL;
        }
        *v91 &= v37;
      }
      _InterlockedAdd((volatile signed __int32 *)(v11 + 24), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v18 + 196LL), 1u);
      v39 = 0LL;
      while ( 1 )
      {
        if ( (a8 & 2) != 0 )
        {
          if ( v39 )
            v34 = *((_QWORD *)v39 + 19);
          else
            v34 = *(_QWORD *)(v11 + 64);
          while ( v34 != v11 + 64 )
          {
            v42 = *(_QWORD *)(v34 - 152 + 512);
            if ( !v42 || (*(_DWORD *)(v42 + 24) & 6) == 0 )
            {
              v82 = (volatile signed __int32 *)(v34 - 152);
              goto LABEL_107;
            }
            v34 = *(_QWORD *)v34;
          }
          v82 = 0LL;
LABEL_107:
          if ( !v82 )
            goto LABEL_108;
        }
        else
        {
          if ( v39 )
          {
            v82 = 0LL;
LABEL_108:
            v43 = v78;
            if ( !v81 || v78 < 0 )
            {
              if ( v78 > 0 && v78 != 264 )
                v43 = 0;
              v81 = v43;
            }
            v44 = a2;
            if ( *((_QWORD *)a2 + 3) )
            {
              if ( !*(_QWORD *)(a9 + 184) )
              {
                v96 = (_FILE_FULL_EA_INFORMATION *)*((_QWORD *)a2 + 3);
                v89 = *(_DWORD *)(*(_QWORD *)(a9 + 176) + 32LL);
                goto LABEL_117;
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225551LL, 669316LL);
              v79 = -1073741745;
LABEL_212:
              if ( v77 )
                NtfsCleanupAttributeContext(v34, v100);
              NtfsDecrementScbCloseCount(*(volatile signed __int32 **)(a9 + 104));
              if ( v82 )
                NtfsDecrementScbCloseCount(v82);
              _InterlockedDecrement((volatile signed __int32 *)(v11 + 24));
              v32 = v79;
              if ( v79 >= 0 )
              {
                *(_DWORD *)(*(_QWORD *)(a9 + 104) + 496LL) |= 0x800u;
                CcPurgeCacheSection(
                  *(PSECTION_OBJECT_POINTERS *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 48LL) + 40LL),
                  0LL,
                  0,
                  0);
                v32 = v81;
                *((_QWORD *)v44 + 7) = a4 != 0 ? 0 : 3;
              }
LABEL_218:
              if ( v84 )
              {
                if ( !v90 && v32 != 871 )
                {
                  v76 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL);
                  *(_DWORD *)(v76 + 20) &= ~v84;
                }
                *v91 &= ~v84;
              }
              return (unsigned int)v32;
            }
LABEL_117:
            if ( *(_QWORD *)(a9 + 184) )
            {
              if ( (*(_DWORD *)(v11 + 4) & 4) == 0 )
              {
                v45 = *(_QWORD *)(a9 + 104);
                if ( (*(_DWORD *)(v45 + 184) & 0x20) == 0 )
                  NtfsUpdateScbFromAttribute(a1, v45, 0LL);
              }
            }
            v46 = (__int64 *)(a9 + 104);
            v79 = TxfOpenFileProcessing(
                    (__int64)a1,
                    v11,
                    *(_QWORD *)(a9 + 104),
                    a3,
                    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL) + 20LL) | 2u,
                    0,
                    *(_QWORD *)(*(_QWORD *)(a9 + 176) + 48LL),
                    a9,
                    0LL);
            v34 = 0LL;
            if ( v79 )
            {
LABEL_211:
              v44 = a2;
              goto LABEL_212;
            }
            if ( *(_QWORD *)(a9 + 184) && (*(_DWORD *)(v11 + 4) & 4) == 0 )
            {
              memset(v100, 0, 0x58uLL);
              v77 = 1;
              if ( !NtfsLookupInFileRecord(
                      (__int64)a1,
                      *(_QWORD *)(*v46 + 168),
                      (_DWORD *)(*(_QWORD *)(*v46 + 168) + 8LL),
                      *(_DWORD *)(*v46 + 240),
                      (PCUNICODE_STRING)(*v46 + 248),
                      0LL,
                      0,
                      0LL,
                      0,
                      (__int64)v100)
                && (*(_DWORD *)(*v46 + 496) & 4) == 0 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  (_DWORD)a1,
                  2,
                  669375,
                  v47,
                  *(_QWORD *)(*v46 + 168) + 8LL,
                  *(_QWORD *)(*v46 + 168),
                  0);
                NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A36BFLL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 669375LL);
                NtfsRaiseStatusInternal(
                  (__int64)a1,
                  -1073741566,
                  *(_QWORD *)(*v46 + 168) + 8,
                  *(_QWORD *)(*v46 + 168),
                  669375LL);
              }
              TxfOverwriteAttribute((__int64)a1, *v46, v100, 0);
            }
            v34 = *(unsigned int *)(v11 + 176);
            v85 = *(_DWORD *)(v11 + 176);
            v95 = v85;
            v48 = *v46;
            if ( *(_DWORD *)(*v46 + 240) == 128
              && ((*(_DWORD *)(v48 + 184) & 0x6000000) != 0 || *(_QWORD *)(v48 + 592) == -1LL) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 669396LL);
              v79 = -1073741790;
              goto LABEL_211;
            }
            v49 = *v46;
            if ( (v34 & 0x4000) != 0 && (*(_DWORD *)(v48 + 184) & 0x20) == 0 )
            {
              NtfsUpdateScbFromAttribute(a1, v48, 0LL);
              v49 = *(_QWORD *)(a9 + 104);
            }
            if ( (*(_WORD *)(v49 + 444) & 0x4000) != 0
              && *(_DWORD *)(v49 + 240) == 128
              && qword_1C0090438
              && (int)qword_1C0090438(a1, v11, v49 + 248, &v92, v99) >= 0
              && (unsigned int)(v92 - 1) <= 1 )
            {
              if ( !qword_1C0090448 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225488LL, 669453LL);
                NtfsRaiseStatusInternal((__int64)a1, -1073741808, 0, 0, 669453LL);
              }
              v80 = qword_1C0090448(a1, v11);
              if ( v80 < 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)v80, 669445LL);
                NtfsRaiseStatusInternal((__int64)a1, v80, 0, 0, 669445LL);
              }
            }
            if ( (a8 & 2) != 0 )
            {
              if ( !*(_QWORD *)(v11 + 320) || TxfUseCurrentFileInfo((__int64)a1, v11, 1, *(_QWORD *)(a9 + 184)) )
              {
                v34 = *(unsigned int *)(v11 + 176);
                v88 = *(_DWORD *)(v11 + 176);
                v93 = *(_DWORD *)(v11 + 180);
              }
              else
              {
                TxfGetTransFileInfo(v11, &v88, &v93);
                v34 = v88;
              }
              if ( (v34 & 0x400) != 0 )
              {
                if ( *(_BYTE *)(*(_QWORD *)(v11 + 96) + 762LL) < 2u )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 669489LL);
                  v79 = -1073741156;
                  goto LABEL_211;
                }
                NtfsRemoveReparsePoint(a1, v11);
              }
              NtfsAddEa((__int64)a1, *(_QWORD *)(v11 + 96), v11, v96, v89, (__int64)a2 + 48);
              v51 = *(_DWORD *)(v11 + 176);
              v52 = v83;
              if ( (v51 & 0x10000000) != 0 )
                v52 = v83 | 0x10000000;
              if ( (v51 & 0x20000000) != 0 )
                v52 |= 0x20000000u;
              v53 = v52 ^ v51;
              if ( a4 )
              {
                v94 = v53;
                if ( v53 )
                {
                  v54 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, v11, 1LL);
                  v55 = v53 & ~(v53 & v54[11]);
                  v50 = (unsigned int)v55 | v54[11];
                  v54[11] = v50;
                  v54[10] |= *(_DWORD *)(v11 + 176) & v55;
                  v54[1] |= 0x10u;
                  *(_DWORD *)(v11 + 176) = v52;
                }
              }
              else
              {
                v56 = v52 & v53;
                v94 = v56;
                if ( v56 )
                {
                  v57 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, v11, 1LL);
                  v58 = v56 & ~(v56 & v57[11]);
                  v50 = (unsigned int)v58 | v57[11];
                  v57[11] = v50;
                  v57[10] |= *(_DWORD *)(v11 + 176) & v58;
                  v57[1] |= 0x10u;
                  *(_DWORD *)(v11 + 176) |= v52;
                }
              }
              if ( v77 )
              {
                NtfsCleanupAttributeContext(v50, v100);
                v77 = 0;
              }
              v59 = *(_DWORD *)(v11 + 176);
              if ( (v59 & 1) != 0 )
              {
                v60 = *(_QWORD *)(a9 + 176);
                v61 = *(_BYTE *)(v60 + 2);
                if ( (v61 & 0x40) == 0 && (v85 & 1) == 0 )
                {
                  *(_BYTE *)(v60 + 2) = v61 | 0x40;
                  v59 = *(_DWORD *)(v11 + 176);
                }
              }
              if ( (((unsigned __int16)v85 ^ (unsigned __int16)v59) & 0x2000) != 0 )
                NtfsPostUsnChangeWithOverrideOption((_DWORD)a1, 0LL, 0LL, 0LL);
              NtfsRemoveDataAttributes(
                (__int64)a1,
                a9,
                v11,
                a3,
                *(_QWORD *)(*(_QWORD *)(a9 + 176) + 48LL),
                a5,
                *(_DWORD *)(a9 + 156));
            }
            NtfsReplaceAttribute((__int64)a1, *(_QWORD *)(a9 + 176), (_DWORD *)v11, *v46, a3, *((_QWORD *)a2 + 11));
            NtfsPostUsnChangeWithOverrideOption((_DWORD)a1, 0LL, *(_QWORD *)(*v46 + 32), 0LL);
            if ( (a8 & 2) != 0 )
            {
              v63 = *(_WORD *)(*v46 + 444);
              v64 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, v11, 1LL);
              v65 = v64[11];
              v66 = ~(_WORD)v65;
              if ( (_BYTE)v63 )
              {
                v67 = v66 & 0x800;
                v64[11] = v65 | v67;
                v64[10] |= v67 & *(_DWORD *)(v11 + 176);
                v64[1] |= 0x10u;
                *(_DWORD *)(v11 + 176) |= 0x800u;
                *(_DWORD *)(v11 + 184) |= 4u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 669664LL);
                *(_DWORD *)(v11 + 4) |= 0x10u;
                if ( NtfsStatusDebugFlags )
                {
                  v68 = 669664LL;
                  goto LABEL_186;
                }
              }
              else
              {
                v69 = v66 & 0x800;
                v64[11] = v65 | v69;
                v64[10] |= v69 & *(_DWORD *)(v11 + 176);
                v64[1] |= 0x10u;
                *(_DWORD *)(v11 + 176) &= ~0x800u;
                *(_DWORD *)(v11 + 184) |= 4u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 669671LL);
                *(_DWORD *)(v11 + 4) |= 0x10u;
                if ( NtfsStatusDebugFlags )
                {
                  v68 = 669671LL;
LABEL_186:
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, v68);
                }
              }
              a1[3] |= 4u;
              if ( *(__int16 *)(*v46 + 444) < 0 || NtfsIsSparseStreamRemaining((__int64)a1, v11) )
              {
                v73 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, v11, 1LL);
                v74 = ~(unsigned __int16)v73[11] & 0x200;
                v73[11] |= v74;
                v62 = *(_DWORD *)(v11 + 176) & (unsigned int)v74;
                v73[10] |= v62;
                v73[1] |= 0x10u;
                *(_DWORD *)(v11 + 176) |= 0x200u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967286LL, 669680LL);
                *(_DWORD *)(v11 + 184) |= 4u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 669680LL);
                *(_DWORD *)(v11 + 4) |= 0x10u;
                if ( NtfsStatusDebugFlags )
                {
                  v72 = 669680LL;
LABEL_201:
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, v72);
                }
              }
              else
              {
                v70 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, v11, 1LL);
                v71 = ~(unsigned __int16)v70[11] & 0x200;
                v70[11] |= v71;
                v62 = *(_DWORD *)(v11 + 176) & (unsigned int)v71;
                v70[10] |= v62;
                v70[1] |= 0x10u;
                *(_DWORD *)(v11 + 176) &= ~0x200u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967287LL, 669687LL);
                *(_DWORD *)(v11 + 184) |= 4u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 669687LL);
                *(_DWORD *)(v11 + 4) |= 0x10u;
                if ( NtfsStatusDebugFlags )
                {
                  v72 = 669687LL;
                  goto LABEL_201;
                }
              }
              a1[3] |= 4u;
              if ( ((*(_DWORD *)(v11 + 176) ^ v95) & 0xA00) != 0 )
                NtfsPostUsnChangeWithOverrideOption((_DWORD)a1, 0LL, 0LL, 0LL);
            }
            v75 = a8 | 8;
            if ( (*(_DWORD *)(a9 + 156) & 0x40) == 0 )
              v75 = a8;
            v79 = NtfsOpenAttribute(
                    (__int64)a1,
                    *(_QWORD *)(a9 + 176),
                    v62,
                    a3,
                    v11,
                    a5,
                    (__int64)a6,
                    a7,
                    v86,
                    2,
                    0,
                    v75,
                    0LL,
                    (__int64 *)(a9 + 104),
                    a9,
                    (__int64 *)(a9 + 112));
            goto LABEL_211;
          }
          v82 = *(volatile signed __int32 **)(a9 + 104);
        }
        _InterlockedAdd(v82 + 49, 1u);
        v39 = v82;
        if ( !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*((_QWORD *)v82 + 34) + 16LL), &NtfsLarge0)
          || (v40 = *((_QWORD *)v82 + 64)) != 0
          && (a1[99] & 0x80008) == 0
          && (v41 = *(_QWORD *)(v40 + 112)) != 0
          && !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v41 + 16LL), &NtfsLarge0) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226051LL, 669268LL);
          v79 = -1073741245;
          goto LABEL_211;
        }
        NtfsDecrementScbCloseCount(v82);
      }
    }
  }
  return result;
}
