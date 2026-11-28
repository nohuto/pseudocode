/*
 * XREFs of NtfsOverwriteAttr @ 0x1C00D4C98
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C00CDDB0 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C0051110 (TxfOverwriteAttribute.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAddStructToRollbackList @ 0x1C00CAC80 (NtfsAddStructToRollbackList.c)
 *     NtfsOpenAttributeCheck @ 0x1C00CD800 (NtfsOpenAttributeCheck.c)
 *     NtfsCheckExistingFile @ 0x1C00CEE00 (NtfsCheckExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00D09A0 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C00D2680 (TxfOpenFileProcessing.c)
 *     NtfsEffectiveMode @ 0x1C00D3D60 (NtfsEffectiveMode.c)
 *     NtfsReplaceAttribute @ 0x1C00D5F20 (NtfsReplaceAttribute.c)
 *     NtfsRemoveDataAttributes @ 0x1C00D6C94 (NtfsRemoveDataAttributes.c)
 *     NtfsAddEa @ 0x1C00D7488 (NtfsAddEa.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C00D7E2C (NtfsIsSparseStreamRemaining.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsGetReparsePointValue @ 0x1C011E34C (NtfsGetReparsePointValue.c)
 *     TxfUseCurrentFileInfo @ 0x1C012162C (TxfUseCurrentFileInfo.c)
 *     NtfsBreakBatchOplock @ 0x1C0123010 (NtfsBreakBatchOplock.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRemoveReparsePoint @ 0x1C01DCAD4 (NtfsRemoveReparsePoint.c)
 *     TxfGetTransFileInfo @ 0x1C022F0B8 (TxfGetTransFileInfo.c)
 */

__int64 __fastcall NtfsOverwriteAttr(
        _DWORD *Context,
        _IRP *a2,
        __int64 a3,
        char a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        __int64 a9)
{
  int v10; // ebx
  int v11; // r12d
  __int64 v12; // rdi
  char v13; // dl
  __int64 result; // rax
  int v15; // eax
  __int16 v16; // dx
  __int16 v17; // r8
  __int16 v18; // ax
  __int64 v19; // r13
  int v20; // r15d
  char v21; // r8
  int v22; // ebx
  int v23; // edx
  int v24; // r8d
  int v25; // ecx
  int v26; // edx
  __int64 v27; // r8
  __int64 v28; // rcx
  int v29; // ecx
  __int64 v30; // rdx
  int v31; // eax
  int v32; // ebx
  NTSTATUS v33; // r15d
  int v34; // eax
  int v35; // eax
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 i; // rax
  __int64 v39; // rbx
  __int64 v40; // rax
  int v41; // eax
  _IRP *v42; // r13
  __int64 v43; // rdx
  __int64 *v44; // r12
  int v45; // r9d
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // rcx
  int v49; // r15d
  int v50; // ebx
  int v51; // r15d
  PSLIST_ENTRY v52; // rax
  int v53; // edx
  int v54; // r15d
  PSLIST_ENTRY v55; // rax
  int v56; // edx
  int v57; // eax
  __int64 v58; // r8
  char v59; // dl
  __int64 v60; // r8
  PSLIST_ENTRY v61; // rax
  int v62; // r8d
  __int64 v63; // r8
  PSLIST_ENTRY v64; // rax
  int v65; // r8d
  PSLIST_ENTRY v66; // rax
  int v67; // r8d
  __int64 v68; // r8
  PSLIST_ENTRY v69; // rax
  int v70; // r8d
  int v71; // edx
  int v72; // r12d
  __int64 v73; // rax
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-178h]
  char v75; // [rsp+80h] [rbp-118h]
  int v76; // [rsp+84h] [rbp-114h]
  int v77; // [rsp+84h] [rbp-114h]
  int v78; // [rsp+84h] [rbp-114h]
  int v79; // [rsp+8Ch] [rbp-10Ch]
  int v80; // [rsp+90h] [rbp-108h]
  int v81; // [rsp+94h] [rbp-104h]
  __int64 v82; // [rsp+98h] [rbp-100h]
  int v83; // [rsp+A4h] [rbp-F4h]
  int v84; // [rsp+A8h] [rbp-F0h] BYREF
  int v85; // [rsp+ACh] [rbp-ECh] BYREF
  unsigned int v86; // [rsp+B0h] [rbp-E8h] BYREF
  int v87; // [rsp+B4h] [rbp-E4h]
  BOOL v88; // [rsp+B8h] [rbp-E0h]
  int *v89; // [rsp+C0h] [rbp-D8h]
  int v90; // [rsp+C8h] [rbp-D0h] BYREF
  int v91; // [rsp+CCh] [rbp-CCh] BYREF
  int v92; // [rsp+D0h] [rbp-C8h]
  int v93; // [rsp+D4h] [rbp-C4h]
  __int64 v94; // [rsp+D8h] [rbp-C0h]
  char v95[8]; // [rsp+E0h] [rbp-B8h] BYREF
  __int64 v96; // [rsp+E8h] [rbp-B0h]
  char v97; // [rsp+F0h] [rbp-A8h] BYREF
  _BYTE v98[152]; // [rsp+100h] [rbp-98h] BYREF

  v10 = 0;
  v11 = 0;
  v79 = 0;
  v94 = 0LL;
  v87 = 0;
  v96 = *(_QWORD *)(a9 + 96);
  v12 = v96;
  v13 = *(_BYTE *)(*(_QWORD *)(a9 + 176) + 19LL);
  if ( (*(_DWORD *)(*(_QWORD *)(v96 + 96) + 24LL) & 0x40000) != 0
    && (v13 & 0xFA) == 0
    && v13 != 1
    && (*(_DWORD *)(v96 + 176) & 0x4800) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 668791LL);
    return 3221226650LL;
  }
  if ( !*(_QWORD *)(v96 + 320) || (unsigned int)TxfUseCurrentFileInfo(Context, v96, 1LL, *(_QWORD *)(a9 + 184)) )
  {
    v15 = *(_DWORD *)(v96 + 176);
    v85 = v15;
  }
  else
  {
    TxfGetTransFileInfo(v96, &v85, v95);
    LOWORD(v15) = v85;
  }
  if ( (v15 & 0x400) == 0 )
    goto LABEL_24;
  v16 = 0;
  v17 = *(_WORD *)a6;
  if ( *(_WORD *)a6 != 8 || a7 != 160 || **(_QWORD **)(a6 + 8) != *(_QWORD *)L"$I30" )
  {
    v18 = *(_WORD *)(a9 + 66);
    v16 = v17 + v18;
    if ( v18 )
    {
      v16 += 4;
    }
    else if ( v17 )
    {
      v16 += 2;
    }
  }
  result = NtfsGetReparsePointValue((int)Context, v16, 1);
  if ( (int)result >= 0 && (_DWORD)result != 260 )
  {
LABEL_24:
    v89 = (int *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 16LL);
    v88 = (*v89 & 0x2000000) != 0;
    v19 = a9 + 104;
    result = NtfsBreakBatchOplock(Context, a2, a3, a6, a7, a9 + 104);
    v20 = result;
    if ( (int)result >= 0 && (_DWORD)result != 871 && (_DWORD)result != 259 )
    {
      if ( !(_DWORD)result || (_DWORD)result == 264 )
      {
        v80 = result;
      }
      else
      {
        v20 = 0;
        v80 = 0;
      }
      v21 = a8;
      if ( (a8 & 2) != 0 )
      {
        v22 = *(unsigned __int16 *)(*(_QWORD *)(a9 + 176) + 24LL) | 0x20;
        v23 = v22 & (NtfsEffectiveMode((__int64)a2) != 0 ? 1708327 : 5902631);
        v24 = *(_DWORD *)(v12 + 176);
        v25 = v23 | 0x4000;
        if ( (v24 & 0x4000) == 0 )
          v25 = v23;
        v26 = v25 | 0x20000;
        if ( (v24 & 0x20000) == 0 )
          v26 = v25;
        if ( ((v24 & 2) != 0 && (v26 & 2) == 0 || (v24 & 4) != 0 && (v26 & 4) == 0)
          && (*(_BYTE *)(*(_QWORD *)(a9 + 176) + 2LL) & 2) == 0 )
        {
          if ( !NtfsStatusDebugFlags )
            return 3221225506LL;
          v27 = 668978LL;
LABEL_41:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v27);
          return 3221225506LL;
        }
        v28 = *(_QWORD *)(a9 + 176);
        if ( (*(_DWORD *)(v28 + 16) & 0x200) != 0 && *((_QWORD *)a2 + 3) )
        {
          if ( !NtfsStatusDebugFlags )
            return 3221225506LL;
          v27 = 668990LL;
          goto LABEL_41;
        }
        v81 = v26;
        v10 = (*(_BYTE *)(v28 + 2) & 2) == 0 ? 0x110 : 0;
        v21 = a8;
      }
      else if ( *((_QWORD *)a2 + 3) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 669005LL);
        return 3221225485LL;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(a9 + 176) + 2LL) & 2) == 0 )
      {
        if ( a4 )
          v10 |= 0x10000u;
        else
          v10 |= 2u;
      }
      v29 = *v89;
      if ( (v10 & *v89) != v10 )
      {
        v11 = v10 & ~v29;
        v79 = v11;
        *v89 = v11 | v29;
        v30 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL);
        if ( (*(_DWORD *)(v30 + 12) & 4) != 0 )
          *(_DWORD *)(v30 + 20) |= v11;
      }
      v31 = NtfsCheckExistingFile((__int64)Context, a9, a3, a7 == 160, v21, 0);
      v32 = v31;
      if ( v31 < 0 || v31 == 871 )
        goto LABEL_219;
      v32 = NtfsOpenAttributeCheck(Context, a2, a9, a3, 0, &v84);
      v76 = v32;
      if ( v32 == -1073741757 && **(_WORD **)v19 == 1797 && (*(_DWORD *)(*(_QWORD *)(a9 + 176) + 16LL) & 0x100) == 0 )
      {
        v33 = FsRtlOplockBreakH(
                (POPLOCK)(*(_QWORD *)v19 + 88LL),
                a2,
                0,
                Context,
                NtfsOplockComplete,
                NtfsOplockPrePostIrp);
        if ( v33 == 259 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 871LL, 669104LL);
          v32 = 871;
          goto LABEL_219;
        }
        if ( v33 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v33, 669108LL);
          v32 = v33;
          v76 = v33;
        }
        goto LABEL_78;
      }
      if ( v32 < 0 )
        goto LABEL_76;
      if ( v20 )
        goto LABEL_78;
      if ( !v32 || (v34 = 0, v32 == 264) )
LABEL_76:
        v34 = v32;
      v80 = v34;
LABEL_78:
      if ( v32 < 0 || v32 == 259 || v32 == 871 )
        goto LABEL_219;
      memset(v98, 0, 0x58uLL);
      v75 = 0;
      v35 = v84;
      v36 = 3LL;
      if ( v84 == 1 )
        v35 = 3;
      v84 = v35;
      if ( v11 )
      {
        if ( v88 )
        {
          v36 = (unsigned int)~v11;
        }
        else
        {
          v37 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL);
          v36 = (unsigned int)~v11;
          *(_DWORD *)(v37 + 20) &= v36;
        }
        *v89 &= v36;
      }
      _InterlockedAdd((volatile signed __int32 *)(v12 + 24), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v19 + 196LL), 1u);
      for ( i = 0LL; ; i = v82 )
      {
        if ( (a8 & 2) != 0 )
        {
          if ( i )
            v36 = *(_QWORD *)(i + 152);
          else
            v36 = *(_QWORD *)(v12 + 64);
          while ( v36 != v12 + 64 )
          {
            v39 = v36 - 152;
            v40 = *(_QWORD *)(v36 - 152 + 512);
            if ( !v40 || (*(_DWORD *)(v40 + 24) & 6) == 0 )
            {
              v82 = v36 - 152;
              goto LABEL_108;
            }
            v36 = *(_QWORD *)v36;
          }
          v39 = 0LL;
          v82 = 0LL;
LABEL_108:
          if ( !v39 )
            goto LABEL_109;
        }
        else
        {
          if ( i )
          {
            v82 = 0LL;
LABEL_109:
            v41 = v76;
            if ( !v80 || v76 < 0 )
            {
              if ( v76 > 0 && v76 != 264 )
                v41 = 0;
              v80 = v41;
            }
            v42 = a2;
            if ( *((_QWORD *)a2 + 3) )
            {
              if ( *(_QWORD *)(a9 + 184) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225551LL, 669322LL);
                v77 = -1073741745;
                goto LABEL_213;
              }
              v94 = *((_QWORD *)a2 + 3);
              v87 = *(_DWORD *)(*(_QWORD *)(a9 + 176) + 32LL);
            }
            if ( *(_QWORD *)(a9 + 184) )
            {
              if ( (*(_DWORD *)(v12 + 4) & 4) == 0 )
              {
                v43 = *(_QWORD *)(a9 + 104);
                if ( (*(_DWORD *)(v43 + 184) & 0x20) == 0 )
                  NtfsUpdateScbFromAttribute(Context, v43, 0LL);
              }
            }
            v44 = (__int64 *)(a9 + 104);
            v77 = TxfOpenFileProcessing(
                    (__int64)Context,
                    v12,
                    *(_QWORD *)(a9 + 104),
                    a3,
                    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL) + 20LL) | 2u,
                    0,
                    *(_QWORD *)(*(_QWORD *)(a9 + 176) + 48LL),
                    a9,
                    0LL);
            if ( v77 )
            {
LABEL_138:
              v11 = v79;
              goto LABEL_213;
            }
            if ( *(_QWORD *)(a9 + 184) && (*(_DWORD *)(v12 + 4) & 4) == 0 )
            {
              memset(v98, 0, 0x58uLL);
              v75 = 1;
              if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                       (_DWORD)Context,
                                       *(_QWORD *)(*v44 + 168),
                                       (PCUNICODE_STRING)(*v44 + 248),
                                       0LL,
                                       0,
                                       0LL,
                                       0,
                                       (__int64)v98)
                && (*(_DWORD *)(*v44 + 496) & 4) == 0 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  (_DWORD)Context,
                  2,
                  669381,
                  v45,
                  *(_QWORD *)(*v44 + 168) + 8LL,
                  *(_QWORD *)(*v44 + 168),
                  0);
                NtfsAttachRepairInfoPriv((__int64)Context, 512, 0LL, (_LIST_ENTRY *)0xA9000A36C5LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225730LL, 669381LL);
                NtfsRaiseStatusInternal(
                  (__int64)Context,
                  -1073741566,
                  *(_QWORD *)(*v44 + 168) + 8,
                  *(_QWORD *)(*v44 + 168),
                  669381LL);
              }
              TxfOverwriteAttribute((__int64)Context, *v44, v98, 0);
            }
            v36 = *(unsigned int *)(v12 + 176);
            v83 = *(_DWORD *)(v12 + 176);
            v93 = v83;
            v46 = *v44;
            if ( *(_DWORD *)(*v44 + 240) == 128
              && ((*(_DWORD *)(v46 + 184) & 0x6000000) != 0 || *(_QWORD *)(v46 + 592) == -1LL) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 669402LL);
              v77 = -1073741790;
              goto LABEL_138;
            }
            v47 = *v44;
            if ( (v36 & 0x4000) != 0 && (*(_DWORD *)(v46 + 184) & 0x20) == 0 )
            {
              NtfsUpdateScbFromAttribute(Context, v46, 0LL);
              v47 = *(_QWORD *)(a9 + 104);
            }
            if ( (*(_WORD *)(v47 + 444) & 0x4000) != 0 && *(_DWORD *)(v47 + 240) == 128 )
            {
              if ( qword_1C008F330 )
              {
                CompletionRoutine = (POPLOCK_WAIT_COMPLETE_ROUTINE)&v97;
                if ( (int)qword_1C008F330(Context, v12, v47 + 248, &v90) >= 0 && (unsigned int)(v90 - 1) <= 1 )
                {
                  if ( !qword_1C008F340 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225488LL, 669459LL);
                    NtfsRaiseStatusInternal((__int64)Context, -1073741808, 0, 0, 669459LL);
                  }
                  v78 = qword_1C008F340(Context, v12);
                  if ( v78 < 0 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)v78, 669451LL);
                    NtfsRaiseStatusInternal((__int64)Context, v78, 0, 0, 669451LL);
                  }
                }
              }
            }
            if ( (a8 & 2) != 0 )
            {
              if ( !*(_QWORD *)(v12 + 320)
                || (unsigned int)TxfUseCurrentFileInfo(Context, v12, 1LL, *(_QWORD *)(a9 + 184)) )
              {
                v36 = *(unsigned int *)(v12 + 176);
                v86 = *(_DWORD *)(v12 + 176);
                v91 = *(_DWORD *)(v12 + 180);
              }
              else
              {
                TxfGetTransFileInfo(v12, &v86, &v91);
                v36 = v86;
              }
              if ( (v36 & 0x400) != 0 )
              {
                if ( *(_BYTE *)(*(_QWORD *)(v12 + 96) + 770LL) < 2u )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 669495LL);
                  v77 = -1073741156;
                  v11 = v79;
                  goto LABEL_212;
                }
                NtfsRemoveReparsePoint(Context, v12);
              }
              LODWORD(CompletionRoutine) = v87;
              NtfsAddEa(Context, *(_QWORD *)(v12 + 96), v12, v94, CompletionRoutine, (char *)a2 + 48);
              v49 = *(_DWORD *)(v12 + 176);
              v50 = v81;
              if ( (v49 & 0x10000000) != 0 )
                v50 = v81 | 0x10000000;
              if ( (v49 & 0x20000000) != 0 )
                v50 |= 0x20000000u;
              if ( a4 )
              {
                v51 = v50 ^ v49;
                v92 = v51;
                if ( v51 )
                {
                  v52 = NtfsAddStructToRollbackList((__int64)Context, 1827, (_SLIST_ENTRY *)v12, 1);
                  v53 = v51 & ~(v51 & *((_DWORD *)&v52[2].Next + 3));
                  v48 = (unsigned int)v53 | *((_DWORD *)&v52[2].Next + 3);
                  *((_DWORD *)&v52[2].Next + 3) = v48;
                  *((_DWORD *)&v52[2].Next + 2) |= *(_DWORD *)(v12 + 176) & v53;
                  HIDWORD(v52->Next) |= 0x10u;
                  *(_DWORD *)(v12 + 176) = v50;
                }
              }
              else
              {
                v54 = v50 & (v50 ^ v49);
                v92 = v54;
                if ( v54 )
                {
                  v55 = NtfsAddStructToRollbackList((__int64)Context, 1827, (_SLIST_ENTRY *)v12, 1);
                  v56 = v54 & ~(v54 & *((_DWORD *)&v55[2].Next + 3));
                  v48 = (unsigned int)v56 | *((_DWORD *)&v55[2].Next + 3);
                  *((_DWORD *)&v55[2].Next + 3) = v48;
                  *((_DWORD *)&v55[2].Next + 2) |= *(_DWORD *)(v12 + 176) & v56;
                  HIDWORD(v55->Next) |= 0x10u;
                  *(_DWORD *)(v12 + 176) |= v50;
                }
              }
              if ( v75 )
              {
                NtfsCleanupAttributeContext(v48, v98);
                v75 = 0;
              }
              v57 = *(_DWORD *)(v12 + 176);
              if ( (v57 & 1) != 0 )
              {
                v58 = *(_QWORD *)(a9 + 176);
                v59 = *(_BYTE *)(v58 + 2);
                if ( (v59 & 0x40) == 0 && (v83 & 1) == 0 )
                {
                  *(_BYTE *)(v58 + 2) = v59 | 0x40;
                  v57 = *(_DWORD *)(v12 + 176);
                }
              }
              if ( (((unsigned __int16)v83 ^ (unsigned __int16)v57) & 0x2000) != 0 )
                NtfsPostUsnChangeWithOverrideOption((__int64)Context, *v44, 0x4000u, 0, 0LL, 0LL, 0LL);
              NtfsRemoveDataAttributes(
                (_DWORD)Context,
                *(_QWORD *)(*(_QWORD *)(a9 + 176) + 48LL),
                a5,
                *(_DWORD *)(a9 + 156));
            }
            NtfsReplaceAttribute((int)Context, a3, *((_QWORD *)a2 + 11));
            NtfsPostUsnChangeWithOverrideOption((__int64)Context, *v44, 4u, 0, 0LL, *(_QWORD *)(*v44 + 32), 0LL);
            if ( (a8 & 2) != 0 )
            {
              if ( *(_BYTE *)(*v44 + 444) )
              {
                v61 = NtfsAddStructToRollbackList((__int64)Context, 1827, (_SLIST_ENTRY *)v12, 1);
                v62 = ~(unsigned __int16)*((_DWORD *)&v61[2].Next + 3) & 0x800;
                *((_DWORD *)&v61[2].Next + 3) |= v62;
                *((_DWORD *)&v61[2].Next + 2) |= *(_DWORD *)(v12 + 176) & v62;
                HIDWORD(v61->Next) |= 0x10u;
                *(_DWORD *)(v12 + 176) |= 0x800u;
                *(_DWORD *)(v12 + 184) |= 4u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 669670LL);
                *(_DWORD *)(v12 + 4) |= 0x10u;
                if ( NtfsStatusDebugFlags )
                {
                  v63 = 669670LL;
                  goto LABEL_188;
                }
              }
              else
              {
                v64 = NtfsAddStructToRollbackList((__int64)Context, 1827, (_SLIST_ENTRY *)v12, 1);
                v65 = ~(unsigned __int16)*((_DWORD *)&v64[2].Next + 3) & 0x800;
                *((_DWORD *)&v64[2].Next + 3) |= v65;
                *((_DWORD *)&v64[2].Next + 2) |= *(_DWORD *)(v12 + 176) & v65;
                HIDWORD(v64->Next) |= 0x10u;
                *(_DWORD *)(v12 + 176) &= ~0x800u;
                *(_DWORD *)(v12 + 184) |= 4u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 669677LL);
                *(_DWORD *)(v12 + 4) |= 0x10u;
                if ( NtfsStatusDebugFlags )
                {
                  v63 = 669677LL;
LABEL_188:
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, v63);
                }
              }
              Context[4] |= 4u;
              if ( *(__int16 *)(*v44 + 444) < 0 || (unsigned __int8)NtfsIsSparseStreamRemaining((_DWORD)Context, v12) )
              {
                v69 = NtfsAddStructToRollbackList((__int64)Context, 1827, (_SLIST_ENTRY *)v12, 1);
                v70 = ~(unsigned __int16)*((_DWORD *)&v69[2].Next + 3) & 0x200;
                *((_DWORD *)&v69[2].Next + 3) |= v70;
                v60 = *(_DWORD *)(v12 + 176) & (unsigned int)v70;
                *((_DWORD *)&v69[2].Next + 2) |= v60;
                HIDWORD(v69->Next) |= 0x10u;
                *(_DWORD *)(v12 + 176) |= 0x200u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967286LL, 669686LL);
                *(_DWORD *)(v12 + 184) |= 4u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 669686LL);
                *(_DWORD *)(v12 + 4) |= 0x10u;
                if ( NtfsStatusDebugFlags )
                {
                  v68 = 669686LL;
LABEL_203:
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, v68);
                }
              }
              else
              {
                v66 = NtfsAddStructToRollbackList((__int64)Context, 1827, (_SLIST_ENTRY *)v12, 1);
                v67 = ~(unsigned __int16)*((_DWORD *)&v66[2].Next + 3) & 0x200;
                *((_DWORD *)&v66[2].Next + 3) |= v67;
                v60 = *(_DWORD *)(v12 + 176) & (unsigned int)v67;
                *((_DWORD *)&v66[2].Next + 2) |= v60;
                HIDWORD(v66->Next) |= 0x10u;
                *(_DWORD *)(v12 + 176) &= ~0x200u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967287LL, 669693LL);
                *(_DWORD *)(v12 + 184) |= 4u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 669693LL);
                *(_DWORD *)(v12 + 4) |= 0x10u;
                if ( NtfsStatusDebugFlags )
                {
                  v68 = 669693LL;
                  goto LABEL_203;
                }
              }
              Context[4] |= 4u;
              if ( ((*(_DWORD *)(v12 + 176) ^ v93) & 0xA00) != 0 )
                NtfsPostUsnChangeWithOverrideOption((__int64)Context, *v44, 0x8000u, 0, 0LL, 0LL, 0LL);
            }
            v71 = a8 | 8;
            if ( (*(_DWORD *)(a9 + 156) & 0x40) == 0 )
              v71 = a8;
            v77 = NtfsOpenAttribute(
                    (__int64)Context,
                    *(_QWORD *)(a9 + 176),
                    v60,
                    a3,
                    v12,
                    a5,
                    a6,
                    a7,
                    v84,
                    2,
                    0,
                    v71,
                    0LL,
                    (__int64 *)(a9 + 104),
                    a9,
                    (__int64 *)(a9 + 112));
            v11 = v79;
            goto LABEL_212;
          }
          v39 = *(_QWORD *)(a9 + 104);
          v82 = v39;
        }
        _InterlockedAdd((volatile signed __int32 *)(v39 + 196), 1u);
        if ( !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v82 + 272) + 16LL), &NtfsLarge0)
          || (v36 = *(_QWORD *)(v82 + 512)) != 0
          && (Context[107] & 0x80008) == 0
          && (v36 = *(_QWORD *)(v36 + 112)) != 0
          && !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v36 + 16LL), &NtfsLarge0) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226051LL, 669274LL);
          v77 = -1073741245;
LABEL_212:
          v42 = a2;
LABEL_213:
          if ( v75 )
            NtfsCleanupAttributeContext(v36, v98);
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a9 + 104) + 196LL));
          if ( v82 )
            _InterlockedDecrement((volatile signed __int32 *)(v82 + 196));
          _InterlockedDecrement((volatile signed __int32 *)(v12 + 24));
          v32 = v77;
          if ( v77 >= 0 )
          {
            *(_DWORD *)(*(_QWORD *)(a9 + 104) + 496LL) |= 0x800u;
            CcPurgeCacheSection(
              *(PSECTION_OBJECT_POINTERS *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 48LL) + 40LL),
              0LL,
              0,
              0);
            v32 = v80;
            *((_QWORD *)v42 + 7) = a4 != 0 ? 0 : 3;
          }
LABEL_219:
          if ( v11 )
          {
            v72 = ~v11;
            if ( !v88 )
            {
              v73 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL);
              *(_DWORD *)(v73 + 20) &= v72;
            }
            *v89 &= v72;
          }
          return (unsigned int)v32;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v39 + 196));
      }
    }
  }
  return result;
}
