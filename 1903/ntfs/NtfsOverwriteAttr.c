/*
 * XREFs of NtfsOverwriteAttr @ 0x1C00F9DD8
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F3080 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C00516D0 (TxfOverwriteAttribute.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAddStructToRollbackList @ 0x1C00EFF50 (NtfsAddStructToRollbackList.c)
 *     NtfsOpenAttributeCheck @ 0x1C00F2AD0 (NtfsOpenAttributeCheck.c)
 *     NtfsCheckExistingFile @ 0x1C00F3DD0 (NtfsCheckExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00F5970 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C00F7650 (TxfOpenFileProcessing.c)
 *     NtfsEffectiveMode @ 0x1C00F8EA0 (NtfsEffectiveMode.c)
 *     NtfsReplaceAttribute @ 0x1C00FAF58 (NtfsReplaceAttribute.c)
 *     NtfsRemoveDataAttributes @ 0x1C00FBCCC (NtfsRemoveDataAttributes.c)
 *     NtfsAddEa @ 0x1C00FC4C0 (NtfsAddEa.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C00FCE64 (NtfsIsSparseStreamRemaining.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     TxfUseCurrentFileInfo @ 0x1C010EAD4 (TxfUseCurrentFileInfo.c)
 *     NtfsBreakBatchOplock @ 0x1C01104C0 (NtfsBreakBatchOplock.c)
 *     NtfsGetReparsePointValue @ 0x1C013AAEC (NtfsGetReparsePointValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRemoveReparsePoint @ 0x1C01DD994 (NtfsRemoveReparsePoint.c)
 *     TxfGetTransFileInfo @ 0x1C022F828 (TxfGetTransFileInfo.c)
 */

__int64 __fastcall NtfsOverwriteAttr(
        _DWORD *a1,
        _IRP *a2,
        _QWORD *a3,
        char a4,
        int a5,
        __int16 *a6,
        int a7,
        int a8,
        __int64 a9)
{
  int v10; // ebx
  int v11; // r13d
  __int64 v12; // rdi
  char v13; // dl
  int v14; // eax
  __int64 result; // rax
  int v16; // r15d
  char v17; // r8
  int v18; // ebx
  int v19; // edx
  int v20; // r8d
  int v21; // ecx
  int v22; // edx
  __int64 v23; // rcx
  int v24; // ecx
  int v25; // eax
  int v26; // ebx
  int v27; // eax
  int v28; // eax
  __int64 v29; // rcx
  __int64 i; // rax
  __int64 v31; // rbx
  __int64 v32; // rax
  int v33; // eax
  __int64 *v34; // rbx
  int v35; // r12d
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // r9
  int v39; // eax
  int v40; // eax
  __int64 v41; // r8
  PSLIST_ENTRY v42; // rax
  int v43; // edx
  PSLIST_ENTRY v44; // rax
  int v45; // edx
  int v46; // edx
  PSLIST_ENTRY v47; // rax
  int v48; // edx
  __int64 v49; // r8
  __int64 v50; // rdx
  int v51; // r9d
  __int64 v52; // r8
  PSLIST_ENTRY v53; // rax
  int v54; // edx
  __int64 v55; // rdx
  NTSTATUS v56; // eax
  NTSTATUS v57; // r15d
  __int64 v58; // rax
  __int64 v59; // rdx
  int v60; // r13d
  __int64 v61; // rax
  __int16 v62; // dx
  __int16 v63; // r8
  __int16 v64; // ax
  __int64 v65; // r8
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-178h]
  char v67; // [rsp+80h] [rbp-118h]
  int v68; // [rsp+84h] [rbp-114h]
  int v69; // [rsp+84h] [rbp-114h]
  int v70; // [rsp+84h] [rbp-114h]
  int v71; // [rsp+8Ch] [rbp-10Ch]
  int v72; // [rsp+90h] [rbp-108h]
  __int64 v73; // [rsp+98h] [rbp-100h]
  int v74; // [rsp+A4h] [rbp-F4h] BYREF
  int v75; // [rsp+A8h] [rbp-F0h] BYREF
  unsigned int v76; // [rsp+ACh] [rbp-ECh] BYREF
  int v77; // [rsp+B0h] [rbp-E8h]
  BOOL v78; // [rsp+B4h] [rbp-E4h]
  int v79; // [rsp+B8h] [rbp-E0h]
  int *v80; // [rsp+C0h] [rbp-D8h]
  int v81; // [rsp+C8h] [rbp-D0h] BYREF
  int v82; // [rsp+CCh] [rbp-CCh] BYREF
  int v83; // [rsp+D0h] [rbp-C8h]
  __int64 v84; // [rsp+D8h] [rbp-C0h]
  char v85[8]; // [rsp+E0h] [rbp-B8h] BYREF
  __int64 v86; // [rsp+E8h] [rbp-B0h]
  char v87; // [rsp+F0h] [rbp-A8h] BYREF
  _BYTE v88[152]; // [rsp+100h] [rbp-98h] BYREF

  v10 = 0;
  v11 = 0;
  v79 = 0;
  v84 = 0LL;
  v77 = 0;
  v86 = *(_QWORD *)(a9 + 96);
  v12 = v86;
  v13 = *(_BYTE *)(*(_QWORD *)(a9 + 176) + 19LL);
  if ( (*(_DWORD *)(*(_QWORD *)(v86 + 96) + 24LL) & 0x40000) != 0
    && (v13 & 0xFA) == 0
    && v13 != 1
    && (*(_DWORD *)(v86 + 176) & 0x4800) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 668724LL);
    return 3221226650LL;
  }
  if ( !*(_QWORD *)(v86 + 320) || (unsigned int)TxfUseCurrentFileInfo(a1, v86, 1LL, *(_QWORD *)(a9 + 184)) )
  {
    v14 = *(_DWORD *)(v86 + 176);
    v75 = v14;
  }
  else
  {
    TxfGetTransFileInfo(v86, &v75, v85);
    LOWORD(v14) = v75;
  }
  if ( (v14 & 0x400) == 0 )
    goto LABEL_7;
  v62 = 0;
  v63 = *a6;
  if ( *a6 != 8 || a7 != 160 || **((_QWORD **)a6 + 1) != *(_QWORD *)L"$I30" )
  {
    v64 = *(_WORD *)(a9 + 66);
    v62 = v63 + v64;
    if ( v64 )
    {
      v62 += 4;
    }
    else if ( v63 )
    {
      v62 += 2;
    }
  }
  result = NtfsGetReparsePointValue((int)a1, v62, 1);
  if ( (int)result >= 0 && (_DWORD)result != 260 )
  {
LABEL_7:
    v80 = (int *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 16LL);
    v78 = (*v80 & 0x2000000) != 0;
    result = NtfsBreakBatchOplock(a1, a2, (__int64)a3, (__int64)a6, a7, a9 + 104);
    v16 = result;
    if ( (int)result >= 0 && (_DWORD)result != 871 && (_DWORD)result != 259 )
    {
      if ( !(_DWORD)result || (_DWORD)result == 264 )
      {
        v72 = result;
      }
      else
      {
        v16 = 0;
        v72 = 0;
      }
      v17 = a8;
      if ( (a8 & 2) != 0 )
      {
        v18 = *(unsigned __int16 *)(*(_QWORD *)(a9 + 176) + 24LL) | 0x20;
        v19 = v18 & (NtfsEffectiveMode((__int64)a2) != 0 ? 1708327 : 5902631);
        v20 = *(_DWORD *)(v12 + 176);
        v21 = v19 | 0x4000;
        if ( (v20 & 0x4000) == 0 )
          v21 = v19;
        v22 = v21 | 0x20000;
        if ( (v20 & 0x20000) == 0 )
          v22 = v21;
        if ( ((v20 & 2) != 0 && (v22 & 2) == 0 || (v20 & 4) != 0 && (v22 & 4) == 0)
          && (*(_BYTE *)(*(_QWORD *)(a9 + 176) + 2LL) & 2) == 0 )
        {
          if ( !NtfsStatusDebugFlags )
            return 3221225506LL;
          v65 = 668911LL;
LABEL_221:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v65);
          return 3221225506LL;
        }
        v23 = *(_QWORD *)(a9 + 176);
        if ( (*(_DWORD *)(v23 + 16) & 0x200) != 0 && *((_QWORD *)a2 + 3) )
        {
          if ( !NtfsStatusDebugFlags )
            return 3221225506LL;
          v65 = 668923LL;
          goto LABEL_221;
        }
        v71 = v22;
        v10 = (*(_BYTE *)(v23 + 2) & 2) == 0 ? 0x110 : 0;
        v17 = a8;
      }
      else if ( *((_QWORD *)a2 + 3) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 668938LL);
        return 3221225485LL;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(a9 + 176) + 2LL) & 2) == 0 )
      {
        if ( a4 )
          v10 |= 0x10000u;
        else
          v10 |= 2u;
      }
      v24 = *v80;
      if ( (v10 & *v80) != v10 )
      {
        v11 = v10 & ~v24;
        v79 = v11;
        *v80 = v11 | v24;
        v59 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL);
        if ( (*(_DWORD *)(v59 + 12) & 4) != 0 )
          *(_DWORD *)(v59 + 20) |= v11;
      }
      v25 = NtfsCheckExistingFile((__int64)a1, a9, (__int64)a3, a7 == 160, v17, 0);
      v26 = v25;
      if ( v25 < 0 || v25 == 871 )
        goto LABEL_185;
      v26 = NtfsOpenAttributeCheck(a1, a2, a9, (__int64)a3, 0, &v74);
      v68 = v26;
      if ( v26 == -1073741757 )
      {
        v55 = *(_QWORD *)(a9 + 104);
        if ( *(_WORD *)v55 == 1797 && (*(_DWORD *)(*(_QWORD *)(a9 + 176) + 16LL) & 0x100) == 0 )
        {
          v56 = FsRtlOplockBreakH((POPLOCK)(v55 + 88), a2, 0, a1, NtfsOplockComplete, NtfsOplockPrePostIrp);
          v57 = v56;
          if ( v56 == 259 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 871LL, 669037LL);
            v26 = 871;
            goto LABEL_185;
          }
          if ( v56 < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v56, 669041LL);
            v26 = v57;
            v68 = v57;
          }
          goto LABEL_31;
        }
      }
      if ( v26 < 0 )
        goto LABEL_29;
      if ( v16 )
        goto LABEL_31;
      if ( !v26 || (v27 = 0, v26 == 264) )
LABEL_29:
        v27 = v26;
      v72 = v27;
LABEL_31:
      if ( v26 < 0 || v26 == 259 || v26 == 871 )
        goto LABEL_185;
      memset(v88, 0, 0x58uLL);
      v67 = 0;
      v28 = v74;
      v29 = 3LL;
      if ( v74 == 1 )
        v28 = 3;
      v74 = v28;
      if ( v11 )
      {
        if ( v78 )
        {
          v29 = (unsigned int)~v11;
        }
        else
        {
          v58 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL);
          v29 = (unsigned int)~v11;
          *(_DWORD *)(v58 + 20) &= v29;
        }
        *v80 &= v29;
      }
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 24));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a9 + 104) + 196LL));
      for ( i = 0LL; ; i = v73 )
      {
        if ( (a8 & 2) != 0 )
        {
          if ( i )
            v29 = *(_QWORD *)(i + 152);
          else
            v29 = *(_QWORD *)(v12 + 64);
          while ( v29 != v12 + 64 )
          {
            v31 = v29 - 152;
            v32 = *(_QWORD *)(v29 - 152 + 512);
            if ( !v32 || (*(_DWORD *)(v32 + 24) & 6) == 0 )
            {
              v73 = v29 - 152;
              goto LABEL_44;
            }
            v29 = *(_QWORD *)v29;
          }
          v31 = 0LL;
          v73 = 0LL;
LABEL_44:
          if ( !v31 )
            goto LABEL_45;
        }
        else
        {
          if ( i )
          {
            v73 = 0LL;
LABEL_45:
            v33 = v68;
            if ( !v72 || v68 < 0 )
            {
              if ( v68 > 0 && v68 != 264 )
                v33 = 0;
              v72 = v33;
            }
            if ( *((_QWORD *)a2 + 3) )
            {
              if ( *(_QWORD *)(a9 + 184) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225551LL, 669255LL);
                v69 = -1073741745;
                goto LABEL_162;
              }
              v84 = *((_QWORD *)a2 + 3);
              v77 = *(_DWORD *)(*(_QWORD *)(a9 + 176) + 32LL);
            }
            if ( *(_QWORD *)(a9 + 184) )
            {
              if ( (*(_DWORD *)(v12 + 4) & 4) == 0 )
              {
                v50 = *(_QWORD *)(a9 + 104);
                if ( (*(_DWORD *)(v50 + 184) & 0x20) == 0 )
                  NtfsUpdateScbFromAttribute(a1, v50, 0LL);
              }
            }
            v34 = (__int64 *)(a9 + 104);
            v69 = TxfOpenFileProcessing(
                    (__int64)a1,
                    v12,
                    *(_QWORD *)(a9 + 104),
                    a3,
                    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL) + 20LL) | 2u,
                    0,
                    *(_QWORD *)(*(_QWORD *)(a9 + 176) + 48LL),
                    a9,
                    0LL);
            if ( v69 )
              goto LABEL_162;
            if ( *(_QWORD *)(a9 + 184) && (*(_DWORD *)(v12 + 4) & 4) == 0 )
            {
              memset(v88, 0, 0x58uLL);
              v67 = 1;
              if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                       (_DWORD)a1,
                                       *(_QWORD *)(*v34 + 168),
                                       (PCUNICODE_STRING)(*v34 + 248),
                                       0LL,
                                       0,
                                       0LL,
                                       0,
                                       (__int64)v88)
                && (*(_DWORD *)(*v34 + 496) & 4) == 0 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  (_DWORD)a1,
                  2,
                  669314,
                  v51,
                  *(_QWORD *)(*v34 + 168) + 8LL,
                  *(_QWORD *)(*v34 + 168),
                  0);
                NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A3682LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 669314LL);
                NtfsRaiseStatusInternal(
                  (__int64)a1,
                  -1073741566,
                  *(_QWORD *)(*v34 + 168) + 8,
                  *(_QWORD *)(*v34 + 168),
                  669314LL);
              }
              TxfOverwriteAttribute((__int64)a1, *v34, v88, 0);
            }
            v35 = *(_DWORD *)(v12 + 176);
            v83 = v35;
            v36 = *v34;
            if ( *(_DWORD *)(*v34 + 240) == 128
              && ((*(_DWORD *)(v36 + 184) & 0x6000000) != 0 || *(_QWORD *)(v36 + 592) == -1LL) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 669335LL);
              v69 = -1073741790;
              goto LABEL_162;
            }
            v37 = *v34;
            if ( (v35 & 0x4000) != 0 && (*(_DWORD *)(v36 + 184) & 0x20) == 0 )
            {
              NtfsUpdateScbFromAttribute(a1, v36, 0LL);
              v37 = *(_QWORD *)(a9 + 104);
            }
            if ( (*(_WORD *)(v37 + 444) & 0x4000) != 0 && *(_DWORD *)(v37 + 240) == 128 )
            {
              if ( qword_1C008F330 )
              {
                CompletionRoutine = (POPLOCK_WAIT_COMPLETE_ROUTINE)&v87;
                if ( (int)qword_1C008F330(a1, v12, v37 + 248, &v81) >= 0 && (unsigned int)(v81 - 1) <= 1 )
                {
                  if ( !qword_1C008F340 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225488LL, 669392LL);
                    NtfsRaiseStatusInternal((__int64)a1, -1073741808, 0, 0, 669392LL);
                  }
                  v70 = qword_1C008F340(a1, v12);
                  if ( v70 < 0 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)v70, 669384LL);
                    NtfsRaiseStatusInternal((__int64)a1, v70, 0, 0, 669384LL);
                  }
                }
              }
            }
            if ( (a8 & 2) != 0 )
            {
              v38 = *(_QWORD *)(a9 + 184);
              if ( !*(_QWORD *)(v12 + 320) || (unsigned int)TxfUseCurrentFileInfo(a1, v12, 1LL, v38) )
              {
                v29 = *(unsigned int *)(v12 + 176);
                v76 = *(_DWORD *)(v12 + 176);
                v82 = *(_DWORD *)(v12 + 180);
              }
              else
              {
                TxfGetTransFileInfo(v12, &v76, &v82);
                v29 = v76;
              }
              if ( (v29 & 0x400) != 0 )
              {
                if ( *(_BYTE *)(*(_QWORD *)(v12 + 96) + 770LL) < 2u )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 669428LL);
                  v69 = -1073741156;
                  goto LABEL_162;
                }
                NtfsRemoveReparsePoint(a1, v12, v37, v38);
              }
              LODWORD(CompletionRoutine) = v77;
              NtfsAddEa(a1, *(_QWORD *)(v12 + 96), v12, v84, CompletionRoutine, (char *)a2 + 48);
              v39 = *(_DWORD *)(v12 + 176);
              if ( (v39 & 0x10000000) != 0 )
                v71 |= 0x10000000u;
              if ( (v39 & 0x20000000) != 0 )
                v71 |= 0x20000000u;
              if ( a4 )
                v40 = v71;
              else
                v40 = v71 | v39;
              *(_DWORD *)(v12 + 176) = v40;
              if ( v67 )
              {
                NtfsCleanupAttributeContext(0LL, v88);
                v67 = 0;
              }
              NtfsRemoveDataAttributes(
                (int)a1,
                a9,
                *(_QWORD *)(*(_QWORD *)(a9 + 176) + 48LL),
                a5,
                *(_DWORD *)(a9 + 156));
              if ( ((*(_DWORD *)(v12 + 176) ^ v35) & 0x2000) != 0 )
                NtfsPostUsnChangeWithOverrideOption((__int64)a1, *v34, 0x4000u, 0, 0LL, 0LL, 0LL);
            }
            NtfsReplaceAttribute((_DWORD)a1, *(_QWORD *)(a9 + 176), v12, *v34, (__int64)a3, *((_QWORD *)a2 + 11));
            NtfsPostUsnChangeWithOverrideOption((__int64)a1, *v34, 4u, 0, 0LL, *(_QWORD *)(*v34 + 32), 0LL);
            if ( (a8 & 2) != 0 )
            {
              if ( !*(_BYTE *)(*v34 + 444) )
              {
                v42 = NtfsAddStructToRollbackList((__int64)a1, 1827, (_SLIST_ENTRY *)v12, 1);
                v43 = ~(unsigned __int16)*((_DWORD *)&v42[2].Next + 3) & 0x800;
                *((_DWORD *)&v42[2].Next + 3) |= v43;
                *((_DWORD *)&v42[2].Next + 2) |= *(_DWORD *)(v12 + 176) & v43;
                HIDWORD(v42->Next) |= 0x10u;
                *(_DWORD *)(v12 + 176) &= ~0x800u;
                *(_DWORD *)(v12 + 184) |= 4u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 669574LL);
                *(_DWORD *)(v12 + 4) |= 0x10u;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_76;
                v49 = 669574LL;
LABEL_147:
                NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, v49);
                goto LABEL_76;
              }
              v47 = NtfsAddStructToRollbackList((__int64)a1, 1827, (_SLIST_ENTRY *)v12, 1);
              v48 = ~(unsigned __int16)*((_DWORD *)&v47[2].Next + 3) & 0x800;
              *((_DWORD *)&v47[2].Next + 3) |= v48;
              *((_DWORD *)&v47[2].Next + 2) |= *(_DWORD *)(v12 + 176) & v48;
              HIDWORD(v47->Next) |= 0x10u;
              *(_DWORD *)(v12 + 176) |= 0x800u;
              *(_DWORD *)(v12 + 184) |= 4u;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 669567LL);
              *(_DWORD *)(v12 + 4) |= 0x10u;
              if ( NtfsStatusDebugFlags )
              {
                v49 = 669567LL;
                goto LABEL_147;
              }
LABEL_76:
              a1[3] |= 4u;
              if ( *(__int16 *)(*v34 + 444) >= 0 && !(unsigned __int8)NtfsIsSparseStreamRemaining((_DWORD)a1, v12) )
              {
                v44 = NtfsAddStructToRollbackList((__int64)a1, 1827, (_SLIST_ENTRY *)v12, 1);
                v45 = ~(unsigned __int16)*((_DWORD *)&v44[2].Next + 3) & 0x200;
                *((_DWORD *)&v44[2].Next + 3) |= v45;
                *((_DWORD *)&v44[2].Next + 2) |= *(_DWORD *)(v12 + 176) & v45;
                HIDWORD(v44->Next) |= 0x10u;
                *(_DWORD *)(v12 + 176) &= ~0x200u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967287LL, 669590LL);
                *(_DWORD *)(v12 + 184) |= 4u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 669590LL);
                *(_DWORD *)(v12 + 4) |= 0x10u;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_83;
                v52 = 669590LL;
LABEL_155:
                NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, v52);
                goto LABEL_83;
              }
              v53 = NtfsAddStructToRollbackList((__int64)a1, 1827, (_SLIST_ENTRY *)v12, 1);
              v54 = ~(unsigned __int16)*((_DWORD *)&v53[2].Next + 3) & 0x200;
              *((_DWORD *)&v53[2].Next + 3) |= v54;
              *((_DWORD *)&v53[2].Next + 2) |= *(_DWORD *)(v12 + 176) & v54;
              HIDWORD(v53->Next) |= 0x10u;
              *(_DWORD *)(v12 + 176) |= 0x200u;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967286LL, 669583LL);
              *(_DWORD *)(v12 + 184) |= 4u;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 669583LL);
              *(_DWORD *)(v12 + 4) |= 0x10u;
              if ( NtfsStatusDebugFlags )
              {
                v52 = 669583LL;
                goto LABEL_155;
              }
LABEL_83:
              a1[3] |= 4u;
              if ( ((*(_DWORD *)(v12 + 176) ^ v83) & 0xA00) != 0 )
                NtfsPostUsnChangeWithOverrideOption((__int64)a1, *v34, 0x8000u, 0, 0LL, 0LL, 0LL);
            }
            v46 = a8 | 8;
            if ( (*(_DWORD *)(a9 + 156) & 0x40) == 0 )
              v46 = a8;
            v69 = NtfsOpenAttribute(
                    (__int64)a1,
                    *(_QWORD *)(a9 + 176),
                    v41,
                    (__int64)a3,
                    v12,
                    a5,
                    (__int64)a6,
                    a7,
                    v74,
                    2,
                    0,
                    v46,
                    0LL,
                    (__int64 *)(a9 + 104),
                    a9,
                    (__int64 *)(a9 + 112));
            goto LABEL_162;
          }
          v31 = *(_QWORD *)(a9 + 104);
          v73 = v31;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v31 + 196));
        if ( !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v73 + 272) + 16LL), &NtfsLarge0)
          || (v29 = *(_QWORD *)(v73 + 512)) != 0
          && (a1[107] & 0x80008) == 0
          && (v29 = *(_QWORD *)(v29 + 112)) != 0
          && !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v29 + 16LL), &NtfsLarge0) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226051LL, 669207LL);
          v69 = -1073741245;
LABEL_162:
          if ( v67 )
            NtfsCleanupAttributeContext(v29, v88);
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a9 + 104) + 196LL));
          if ( v73 )
            _InterlockedDecrement((volatile signed __int32 *)(v73 + 196));
          _InterlockedDecrement((volatile signed __int32 *)(v12 + 24));
          v26 = v69;
          if ( v69 >= 0 )
          {
            *(_DWORD *)(*(_QWORD *)(a9 + 104) + 496LL) |= 0x800u;
            CcPurgeCacheSection(
              *(PSECTION_OBJECT_POINTERS *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 48LL) + 40LL),
              0LL,
              0,
              0);
            v26 = v72;
            *((_QWORD *)a2 + 7) = a4 != 0 ? 0 : 3;
          }
LABEL_185:
          if ( v11 )
          {
            v60 = ~v11;
            if ( !v78 )
            {
              v61 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL);
              *(_DWORD *)(v61 + 20) &= v60;
            }
            *v80 &= v60;
          }
          return (unsigned int)v26;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v31 + 196));
      }
    }
  }
  return result;
}
