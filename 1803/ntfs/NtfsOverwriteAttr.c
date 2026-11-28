/*
 * XREFs of NtfsOverwriteAttr @ 0x1C00E5F54
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F4BB0 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C004D4BC (TxfOverwriteAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsEffectiveMode @ 0x1C00DFD00 (NtfsEffectiveMode.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C00E70D0 (NtfsIsSparseStreamRemaining.c)
 *     NtfsReplaceAttribute @ 0x1C00E7224 (NtfsReplaceAttribute.c)
 *     NtfsRemoveDataAttributes @ 0x1C00E7F0C (NtfsRemoveDataAttributes.c)
 *     NtfsAddEa @ 0x1C00E867C (NtfsAddEa.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsOpenAttributeCheck @ 0x1C00F4300 (NtfsOpenAttributeCheck.c)
 *     NtfsCheckExistingFile @ 0x1C00F5C40 (NtfsCheckExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00F7700 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C00F8E70 (TxfOpenFileProcessing.c)
 *     NtfsAddStructToRollbackList @ 0x1C00FB8A0 (NtfsAddStructToRollbackList.c)
 *     NtfsBreakBatchOplock @ 0x1C00FCF50 (NtfsBreakBatchOplock.c)
 *     NtfsGetReparsePointValue @ 0x1C010F96C (NtfsGetReparsePointValue.c)
 *     TxfUseCurrentFileInfo @ 0x1C01152F0 (TxfUseCurrentFileInfo.c)
 *     TxfGetTransFileInfo @ 0x1C0134A40 (TxfGetTransFileInfo.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRemoveReparsePoint @ 0x1C01AF5FC (NtfsRemoveReparsePoint.c)
 */

__int64 __fastcall NtfsOverwriteAttr(
        PVOID Context,
        _IRP *a2,
        __int64 a3,
        char a4,
        int a5,
        __int16 *a6,
        int a7,
        int a8,
        __int64 a9)
{
  _IRP *v9; // r15
  int v11; // ebx
  __int64 v12; // rdi
  int v13; // edx
  __int64 result; // rax
  int v15; // eax
  __int16 v16; // dx
  __int16 v17; // r8
  __int16 v18; // ax
  __int64 v19; // r12
  int v20; // r15d
  int v21; // r10d
  int v22; // ebx
  int v23; // edx
  int v24; // r8d
  int v25; // ecx
  int v26; // edx
  __int64 v27; // r8
  __int64 v28; // rcx
  int v29; // ecx
  int v30; // r8d
  __int64 v31; // rdx
  int v32; // eax
  int v33; // ebx
  NTSTATUS v34; // r15d
  int v35; // eax
  int v36; // eax
  __int64 v37; // rcx
  int v38; // edx
  __int64 i; // rax
  __int64 v40; // rbx
  __int64 v41; // rax
  int v42; // eax
  _IRP *v43; // r15
  __int64 v44; // rdx
  __int64 *v45; // r15
  int v46; // r9d
  int v47; // r9d
  int v48; // r12d
  __int64 v49; // rdx
  __int64 v50; // r8
  int v51; // eax
  int v52; // eax
  int v53; // r8d
  __int16 v54; // bx
  _DWORD *v55; // rax
  _DWORD *v56; // r8
  int v57; // edx
  __int64 v58; // r8
  int v59; // eax
  int v60; // ecx
  _DWORD *v61; // rax
  int v62; // edx
  __int64 v63; // r8
  _DWORD *v64; // rax
  int v65; // edx
  int v66; // edx
  int v67; // edx
  __int64 v68; // rax
  char v69; // [rsp+80h] [rbp-108h]
  int v70; // [rsp+84h] [rbp-104h]
  int v71; // [rsp+84h] [rbp-104h]
  int v72; // [rsp+84h] [rbp-104h]
  int v73; // [rsp+8Ch] [rbp-FCh]
  int v74; // [rsp+90h] [rbp-F8h]
  int v75; // [rsp+94h] [rbp-F4h]
  __int64 v76; // [rsp+98h] [rbp-F0h]
  int v77; // [rsp+A4h] [rbp-E4h] BYREF
  int v78; // [rsp+A8h] [rbp-E0h] BYREF
  unsigned int v79; // [rsp+ACh] [rbp-DCh] BYREF
  int v80; // [rsp+B0h] [rbp-D8h]
  BOOL v81; // [rsp+B4h] [rbp-D4h]
  int *v82; // [rsp+B8h] [rbp-D0h]
  int v83; // [rsp+C0h] [rbp-C8h]
  int v84; // [rsp+C4h] [rbp-C4h] BYREF
  int v85; // [rsp+C8h] [rbp-C0h]
  __int64 v86; // [rsp+D0h] [rbp-B8h]
  char v87[8]; // [rsp+D8h] [rbp-B0h] BYREF
  __int64 v88; // [rsp+E0h] [rbp-A8h]
  _BYTE v89[152]; // [rsp+F0h] [rbp-98h] BYREF

  v9 = a2;
  v11 = 0;
  v75 = 0;
  v86 = 0LL;
  v80 = 0;
  v88 = *(_QWORD *)(a9 + 80);
  v12 = v88;
  v13 = *(unsigned __int8 *)(*(_QWORD *)(a9 + 160) + 19LL);
  if ( (*(_DWORD *)(*(_QWORD *)(v88 + 88) + 24LL) & 0x40000) != 0
    && (v13 & 0xFFFFFFFA) == 0
    && v13 != 1
    && (*(_DWORD *)(v88 + 160) & 0x4800) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 668216LL);
    return 3221226650LL;
  }
  if ( !*(_QWORD *)(v88 + 304) || (unsigned int)TxfUseCurrentFileInfo(Context, v88, 1LL, *(_QWORD *)(a9 + 168)) )
  {
    v15 = *(_DWORD *)(v88 + 160);
    v78 = v15;
  }
  else
  {
    TxfGetTransFileInfo(v88, &v78, v87);
    LOWORD(v15) = v78;
  }
  if ( (v15 & 0x400) == 0 )
    goto LABEL_24;
  v16 = 0;
  v17 = *a6;
  if ( *a6 != 8 || a7 != 160 || **((_QWORD **)a6 + 1) != *(_QWORD *)L"$I30" )
  {
    v18 = *(_WORD *)(a9 + 66);
    v16 = v17 + v18;
    if ( v18 )
    {
      v16 += 4;
      v9 = a2;
    }
    else if ( v17 )
    {
      v16 += 2;
    }
  }
  result = NtfsGetReparsePointValue(Context, a9, v9, v12, v16, 1);
  if ( (int)result >= 0 && (_DWORD)result != 260 )
  {
LABEL_24:
    v82 = (int *)(*(_QWORD *)(*(_QWORD *)(a9 + 160) + 8LL) + 16LL);
    v81 = (*v82 & 0x2000000) != 0;
    v19 = a9 + 88;
    result = NtfsBreakBatchOplock(Context, v9, a3, (__int64)a6, a7, a9 + 88);
    v20 = result;
    if ( (int)result >= 0 && (_DWORD)result != 871 && (_DWORD)result != 259 )
    {
      if ( !(_DWORD)result || (_DWORD)result == 264 )
      {
        v74 = result;
      }
      else
      {
        v20 = 0;
        v74 = 0;
      }
      v21 = a8;
      if ( (a8 & 2) != 0 )
      {
        v22 = *(unsigned __int16 *)(*(_QWORD *)(a9 + 160) + 24LL) | 0x20;
        v23 = v22 & (NtfsEffectiveMode((__int64)a2) != 0 ? 1708327 : 5902631);
        v24 = *(_DWORD *)(v12 + 160);
        v25 = v23 | 0x4000;
        if ( (v24 & 0x4000) == 0 )
          v25 = v23;
        v26 = v25 | 0x20000;
        if ( (v24 & 0x20000) == 0 )
          v26 = v25;
        if ( ((v24 & 2) != 0 && (v26 & 2) == 0 || (v24 & 4) != 0 && (v26 & 4) == 0)
          && (*(_BYTE *)(*(_QWORD *)(a9 + 160) + 2LL) & 2) == 0 )
        {
          if ( !NtfsStatusDebugFlags )
            return 3221225506LL;
          v27 = 668403LL;
LABEL_41:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v27);
          return 3221225506LL;
        }
        v28 = *(_QWORD *)(a9 + 160);
        if ( (*(_DWORD *)(v28 + 16) & 0x200) != 0 && *((_QWORD *)a2 + 3) )
        {
          if ( !NtfsStatusDebugFlags )
            return 3221225506LL;
          v27 = 668415LL;
          goto LABEL_41;
        }
        v73 = v26;
        v11 = (*(_BYTE *)(v28 + 2) & 2) == 0 ? 0x110 : 0;
        v21 = a8;
      }
      else if ( *((_QWORD *)a2 + 3) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 668430LL);
        return 3221225485LL;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(a9 + 160) + 2LL) & 2) == 0 )
      {
        if ( a4 )
          v11 |= 0x10000u;
        else
          v11 |= 2u;
      }
      v29 = *v82;
      if ( (v11 & *v82) != v11 )
      {
        v30 = v11 & ~v29;
        v75 = v30;
        *v82 = v30 | v29;
        v31 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 160) + 8LL) + 8LL);
        if ( (*(_DWORD *)(v31 + 12) & 4) != 0 )
          *(_DWORD *)(v31 + 20) |= v30;
      }
      v32 = NtfsCheckExistingFile(Context, v21, 0);
      v33 = v32;
      if ( v32 < 0 || v32 == 871 )
        goto LABEL_214;
      v33 = NtfsOpenAttributeCheck(Context, a2, *(_DWORD *)(a9 + 140), a3, 0, (__int64)&v77);
      v70 = v33;
      if ( v33 == -1073741757 && **(_WORD **)v19 == 1797 && (*(_DWORD *)(*(_QWORD *)(a9 + 160) + 16LL) & 0x100) == 0 )
      {
        v34 = FsRtlOplockBreakH(
                (POPLOCK)(*(_QWORD *)v19 + 88LL),
                a2,
                0,
                Context,
                NtfsOplockComplete,
                NtfsOplockPrePostIrp);
        if ( v34 == 259 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 871LL, 668531LL);
          v33 = 871;
          goto LABEL_214;
        }
        if ( v34 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v34, 668535LL);
          v33 = v34;
          v70 = v34;
        }
        goto LABEL_78;
      }
      if ( v33 < 0 )
        goto LABEL_76;
      if ( v20 )
        goto LABEL_78;
      if ( !v33 || (v35 = 0, v33 == 264) )
LABEL_76:
        v35 = v33;
      v74 = v35;
LABEL_78:
      if ( v33 < 0 || v33 == 259 || v33 == 871 )
        goto LABEL_214;
      v69 = 0;
      v36 = v77;
      v37 = 3LL;
      if ( v77 == 1 )
        v36 = 3;
      v77 = v36;
      if ( v75 )
      {
        v38 = ~v75;
        if ( !v81 )
        {
          v37 = *(_QWORD *)(*(_QWORD *)(a9 + 160) + 8LL);
          *(_DWORD *)(*(_QWORD *)(v37 + 8) + 20LL) &= v38;
        }
        *v82 &= v38;
      }
      _InterlockedAdd((volatile signed __int32 *)(v12 + 24), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v19 + 196LL), 1u);
      for ( i = 0LL; ; i = v76 )
      {
        if ( (a8 & 2) != 0 )
        {
          if ( i )
            v37 = *(_QWORD *)(i + 152);
          else
            v37 = *(_QWORD *)(v12 + 56);
          while ( v37 != v12 + 56 )
          {
            v40 = v37 - 152;
            v41 = *(_QWORD *)(v37 - 152 + 512);
            if ( !v41 || (*(_DWORD *)(v41 + 24) & 6) == 0 )
              goto LABEL_106;
            v37 = *(_QWORD *)v37;
          }
          v40 = 0LL;
LABEL_106:
          v76 = v40;
          if ( !v40 )
            goto LABEL_107;
        }
        else
        {
          if ( i )
          {
            v76 = 0LL;
LABEL_107:
            v42 = v70;
            if ( !v74 || v70 < 0 )
            {
              if ( v70 > 0 && v70 != 264 )
                v42 = 0;
              v74 = v42;
            }
            v43 = a2;
            if ( *((_QWORD *)a2 + 3) )
            {
              if ( !*(_QWORD *)(a9 + 168) )
              {
                v86 = *((_QWORD *)a2 + 3);
                v80 = *(_DWORD *)(*(_QWORD *)(a9 + 160) + 32LL);
                goto LABEL_116;
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225551LL, 668749LL);
              v71 = -1073741745;
LABEL_208:
              if ( v69 )
                NtfsCleanupAttributeContext(v37, v89);
              _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a9 + 88) + 196LL));
              if ( v76 )
                _InterlockedDecrement((volatile signed __int32 *)(v76 + 196));
              _InterlockedDecrement((volatile signed __int32 *)(v12 + 24));
              v33 = v71;
              if ( v71 >= 0 )
              {
                *(_DWORD *)(*(_QWORD *)(a9 + 88) + 496LL) |= 0x800u;
                CcPurgeCacheSection(
                  *(PSECTION_OBJECT_POINTERS *)(*(_QWORD *)(*(_QWORD *)(a9 + 160) + 48LL) + 40LL),
                  0LL,
                  0,
                  0);
                v33 = v74;
                *((_QWORD *)v43 + 7) = a4 != 0 ? 0 : 3;
              }
LABEL_214:
              if ( v75 )
              {
                v67 = ~v75;
                if ( !v81 )
                {
                  v68 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 160) + 8LL) + 8LL);
                  *(_DWORD *)(v68 + 20) &= v67;
                }
                *v82 &= v67;
              }
              return (unsigned int)v33;
            }
LABEL_116:
            if ( *(_QWORD *)(a9 + 168) )
            {
              if ( (*(_DWORD *)(v12 + 4) & 4) == 0 )
              {
                v44 = *(_QWORD *)(a9 + 88);
                if ( (*(_DWORD *)(v44 + 184) & 0x20) == 0 )
                  NtfsUpdateScbFromAttribute((__int64)Context, v44, 0LL, 0);
              }
            }
            v45 = (__int64 *)(a9 + 88);
            v71 = TxfOpenFileProcessing(
                    (_DWORD)Context,
                    v12,
                    *(_QWORD *)(a9 + 88),
                    a3,
                    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 160) + 8LL) + 8LL) + 20LL) | 2u,
                    0,
                    *(_QWORD *)(*(_QWORD *)(a9 + 160) + 48LL),
                    a9,
                    0LL);
            if ( v71 )
            {
LABEL_207:
              v43 = a2;
              goto LABEL_208;
            }
            if ( *(_QWORD *)(a9 + 168) && (*(_DWORD *)(v12 + 4) & 4) == 0 )
            {
              memset(v89, 0, 0x58uLL);
              v69 = 1;
              if ( !NtfsLookupInFileRecord(
                      (__int64)Context,
                      *(_QWORD *)(*v45 + 168),
                      (_DWORD *)(*(_QWORD *)(*v45 + 168) + 8LL),
                      *(_DWORD *)(*v45 + 240),
                      (PCUNICODE_STRING)(*v45 + 248),
                      0LL,
                      0,
                      0LL,
                      0,
                      (__int64)v89)
                && (*(_DWORD *)(*v45 + 496) & 4) == 0 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  (_DWORD)Context,
                  2,
                  668808,
                  v47,
                  *(_QWORD *)(*v45 + 168) + 8LL,
                  *(_QWORD *)(*v45 + 168),
                  0);
                NtfsAttachRepairInfoPriv((__int64)Context, 512, 0LL, (_LIST_ENTRY *)0xA9000A3488LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225730LL, 668808LL);
                NtfsRaiseStatusInternal(
                  (__int64)Context,
                  -1073741566,
                  *(_QWORD *)(*v45 + 168) + 8,
                  *(_QWORD *)(*v45 + 168),
                  668808LL);
              }
              TxfOverwriteAttribute((__int64)Context, *v45, v89, 0);
            }
            v48 = *(_DWORD *)(v12 + 160);
            v85 = v48;
            v49 = *v45;
            if ( *(_DWORD *)(*v45 + 240) == 128
              && ((*(_DWORD *)(v49 + 184) & 0x6000000) != 0 || *(_QWORD *)(v49 + 592) == -1LL) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 668829LL);
              v71 = -1073741790;
              goto LABEL_207;
            }
            v50 = *v45;
            if ( (v48 & 0x4000) != 0 && (*(_DWORD *)(v49 + 184) & 0x20) == 0 )
            {
              NtfsUpdateScbFromAttribute((__int64)Context, v49, 0LL, v46);
              v50 = *(_QWORD *)(a9 + 88);
            }
            if ( (*(_WORD *)(v50 + 444) & 0x4000) != 0
              && *(_DWORD *)(v50 + 240) == 128
              && qword_1C00872F8
              && (int)_guard_dispatch_icall_fptr() >= 0
              && (unsigned int)(v83 - 1) <= 1 )
            {
              if ( !qword_1C0087308 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225488LL, 668886LL);
                NtfsRaiseStatusInternal((__int64)Context, -1073741808, 0, 0, 668886LL);
              }
              v72 = _guard_dispatch_icall_fptr();
              if ( v72 < 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)v72, 668878LL);
                NtfsRaiseStatusInternal((__int64)Context, v72, 0, 0, 668878LL);
              }
            }
            if ( (a8 & 2) != 0 )
            {
              if ( !*(_QWORD *)(v12 + 304)
                || (unsigned int)TxfUseCurrentFileInfo(Context, v12, 1LL, *(_QWORD *)(a9 + 168)) )
              {
                v37 = *(unsigned int *)(v12 + 160);
                v79 = *(_DWORD *)(v12 + 160);
                v84 = *(_DWORD *)(v12 + 164);
              }
              else
              {
                TxfGetTransFileInfo(v12, &v79, &v84);
                v37 = v79;
              }
              if ( (v37 & 0x400) != 0 )
              {
                if ( *(_BYTE *)(*(_QWORD *)(v12 + 88) + 762LL) < 2u )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 668922LL);
                  v71 = -1073741156;
                  goto LABEL_207;
                }
                NtfsRemoveReparsePoint(Context, v12);
              }
              NtfsAddEa(Context, *(_QWORD *)(v12 + 88), v12);
              v51 = *(_DWORD *)(v12 + 160);
              if ( (v51 & 0x10000000) != 0 )
                v73 |= 0x10000000u;
              if ( (v51 & 0x20000000) != 0 )
                v73 |= 0x20000000u;
              if ( a4 )
                v52 = v73;
              else
                v52 = v73 | v51;
              *(_DWORD *)(v12 + 160) = v52;
              if ( v69 )
              {
                NtfsCleanupAttributeContext(0x20000000LL, v89);
                v69 = 0;
              }
              NtfsRemoveDataAttributes(
                (_DWORD)Context,
                a9,
                v12,
                a3,
                *(_QWORD *)(*(_QWORD *)(a9 + 160) + 48LL),
                a5,
                *(_DWORD *)(a9 + 140));
              if ( ((*(_DWORD *)(v12 + 160) ^ v48) & 0x2000) != 0 )
                NtfsPostUsnChangeWithOverrideOption((__int64)Context, *v45, 0x4000u, 0, 0LL, 0LL, 0LL);
            }
            NtfsReplaceAttribute((_DWORD)Context, *(_QWORD *)(a9 + 160), v12, *v45, a3, *((_QWORD *)a2 + 11));
            NtfsPostUsnChangeWithOverrideOption((__int64)Context, *v45, 4u, 0, 0LL, *(_QWORD *)(*v45 + 32), 0LL);
            if ( (a8 & 2) != 0 )
            {
              v54 = *(_WORD *)(*v45 + 444);
              v55 = (_DWORD *)NtfsAddStructToRollbackList(Context, 1827LL, v12, 1LL);
              v56 = v55;
              if ( (_BYTE)v54 )
              {
                v57 = ~(unsigned __int16)v55[11] & 0x800;
                v55[11] |= v57;
                v55[10] |= *(_DWORD *)(v12 + 160) & v57;
                v55[1] |= 0x10u;
                *(_DWORD *)(v12 + 160) |= 0x800u;
                *(_DWORD *)(v12 + 168) |= 4u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 669061LL);
                *(_DWORD *)(v12 + 4) |= 0x10u;
                if ( NtfsStatusDebugFlags )
                {
                  v58 = 669061LL;
                  goto LABEL_183;
                }
              }
              else
              {
                v59 = v55[11];
                v60 = ~(_WORD)v59 & 0x800;
                v56[11] = v60 | v59;
                v56[10] |= *(_DWORD *)(v12 + 160) & v60;
                v56[1] |= 0x10u;
                *(_DWORD *)(v12 + 160) &= ~0x800u;
                *(_DWORD *)(v12 + 168) |= 4u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 669068LL);
                *(_DWORD *)(v12 + 4) |= 0x10u;
                if ( NtfsStatusDebugFlags )
                {
                  v58 = 669068LL;
LABEL_183:
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, v58);
                }
              }
              *((_DWORD *)Context + 4) |= 1u;
              if ( *(__int16 *)(*v45 + 444) < 0 || (unsigned __int8)NtfsIsSparseStreamRemaining(Context, v12) )
              {
                v64 = (_DWORD *)NtfsAddStructToRollbackList(Context, 1827LL, v12, 1LL);
                v65 = ~(unsigned __int16)v64[11] & 0x200;
                v64[11] |= v65;
                v64[10] |= *(_DWORD *)(v12 + 160) & v65;
                v64[1] |= 0x10u;
                *(_DWORD *)(v12 + 160) |= 0x200u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967286LL, 669077LL);
                *(_DWORD *)(v12 + 168) |= 4u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 669077LL);
                *(_DWORD *)(v12 + 4) |= 0x10u;
                if ( NtfsStatusDebugFlags )
                {
                  v63 = 669077LL;
LABEL_198:
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, v63);
                }
              }
              else
              {
                v61 = (_DWORD *)NtfsAddStructToRollbackList(Context, 1827LL, v12, 1LL);
                v62 = ~(unsigned __int16)v61[11] & 0x200;
                v61[11] |= v62;
                v61[10] |= *(_DWORD *)(v12 + 160) & v62;
                v61[1] |= 0x10u;
                *(_DWORD *)(v12 + 160) &= ~0x200u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967287LL, 669084LL);
                *(_DWORD *)(v12 + 168) |= 4u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 669084LL);
                *(_DWORD *)(v12 + 4) |= 0x10u;
                if ( NtfsStatusDebugFlags )
                {
                  v63 = 669084LL;
                  goto LABEL_198;
                }
              }
              *((_DWORD *)Context + 4) |= 1u;
              if ( ((*(_DWORD *)(v12 + 160) ^ v85) & 0xA00) != 0 )
                NtfsPostUsnChangeWithOverrideOption((__int64)Context, *v45, 0x8000u, 0, 0LL, 0LL, 0LL);
            }
            v66 = a8 | 8;
            if ( (*(_DWORD *)(a9 + 140) & 0x40) == 0 )
              v66 = a8;
            v71 = NtfsOpenAttribute(
                    (_DWORD)Context,
                    *(_QWORD *)(a9 + 160),
                    v53,
                    a3,
                    v12,
                    a5,
                    (__int64)a6,
                    a7,
                    v77,
                    2,
                    0,
                    v66,
                    0LL,
                    a9 + 88,
                    a9,
                    a9 + 96);
            goto LABEL_207;
          }
          v40 = *(_QWORD *)(a9 + 88);
          v76 = v40;
        }
        _InterlockedAdd((volatile signed __int32 *)(v40 + 196), 1u);
        if ( !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v76 + 272) + 16LL), &NtfsLarge0)
          || (v37 = *(_QWORD *)(v76 + 512)) != 0
          && (*((_DWORD *)Context + 99) & 0x80008) == 0
          && (v37 = *(_QWORD *)(v37 + 112)) != 0
          && !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v37 + 16LL), &NtfsLarge0) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226051LL, 668701LL);
          v71 = -1073741245;
          goto LABEL_207;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v40 + 196));
      }
    }
  }
  return result;
}
