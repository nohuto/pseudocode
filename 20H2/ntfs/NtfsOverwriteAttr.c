/*
 * XREFs of NtfsOverwriteAttr @ 0x1C01434A4
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C013C990 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnlockSystemFilePages @ 0x1C0016E30 (NtfsUnlockSystemFilePages.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C0055E74 (TxfOverwriteAttribute.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0066994 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     TxfUseCurrentFileInfo @ 0x1C00D5D8C (TxfUseCurrentFileInfo.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsAddEa @ 0x1C00F77C4 (NtfsAddEa.c)
 *     NtfsReplaceAttribute @ 0x1C01099D4 (NtfsReplaceAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsEffectiveMode @ 0x1C0134C10 (NtfsEffectiveMode.c)
 *     NtfsAddStructToRollbackList @ 0x1C0138380 (NtfsAddStructToRollbackList.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0138520 (NtfsUpdateScbFromAttribute.c)
 *     NtfsOpenAttributeCheck @ 0x1C013A430 (NtfsOpenAttributeCheck.c)
 *     NtfsBreakBatchOplock @ 0x1C013A9C0 (NtfsBreakBatchOplock.c)
 *     NtfsCheckExistingFile @ 0x1C013DA50 (NtfsCheckExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C013F700 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C01414E0 (TxfOpenFileProcessing.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C01446E4 (NtfsIsSparseStreamRemaining.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0144D10 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsGetReparsePointValue @ 0x1C014B7A8 (NtfsGetReparsePointValue.c)
 *     NtfsRemoveDataAttributes @ 0x1C01513B4 (NtfsRemoveDataAttributes.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRemoveReparsePoint @ 0x1C0206A10 (NtfsRemoveReparsePoint.c)
 *     TxfGetTransFileInfo @ 0x1C025ABD8 (TxfGetTransFileInfo.c)
 */

__int64 __fastcall NtfsOverwriteAttr(
        _DWORD *Context,
        _IRP *Irp,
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
  char v13; // dl
  __int64 result; // rax
  __int64 v15; // r9
  int v16; // eax
  __int16 v17; // dx
  __int16 v18; // r8
  __int16 v19; // ax
  __int64 v20; // r8
  __int64 v21; // r12
  int v22; // r15d
  char v23; // r10
  int v24; // ebx
  int v25; // edx
  int v26; // r8d
  int v27; // ecx
  int v28; // edx
  __int64 v29; // r8
  __int64 v30; // rcx
  int v31; // ecx
  int v32; // r8d
  __int64 v33; // rdx
  int v34; // eax
  int v35; // ebx
  NTSTATUS v36; // r15d
  int v37; // eax
  __int64 v38; // rbx
  int v39; // eax
  __int64 v40; // rcx
  int v41; // edx
  __int64 v42; // rax
  __int64 v43; // r15
  __int64 v44; // rax
  int v45; // eax
  _IRP *v46; // r12
  __int64 v47; // rdx
  __int64 *v48; // r12
  int v49; // r9d
  __int64 v50; // rdx
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // rcx
  int v54; // ebx
  int v55; // r15d
  int v56; // ebx
  PSLIST_ENTRY v57; // rax
  int v58; // edx
  int v59; // ebx
  PSLIST_ENTRY v60; // rax
  int v61; // edx
  int v62; // eax
  unsigned __int16 v63; // cx
  __int64 v64; // r8
  char v65; // dl
  PSLIST_ENTRY v66; // rax
  int v67; // r8d
  PSLIST_ENTRY v68; // rax
  int v69; // r8d
  PSLIST_ENTRY v70; // rax
  int v71; // r8d
  PSLIST_ENTRY v72; // rax
  int v73; // r8d
  int v74; // edx
  _QWORD *v75; // rbx
  int v76; // edx
  __int64 v77; // rax
  char v78; // [rsp+80h] [rbp-118h]
  int v79; // [rsp+84h] [rbp-114h]
  int v80; // [rsp+84h] [rbp-114h]
  int v81; // [rsp+84h] [rbp-114h]
  int v82; // [rsp+8Ch] [rbp-10Ch]
  int v83; // [rsp+90h] [rbp-108h]
  __int64 v84; // [rsp+94h] [rbp-104h] BYREF
  __int64 v85; // [rsp+A0h] [rbp-F8h]
  int v86; // [rsp+ACh] [rbp-ECh] BYREF
  unsigned int v87; // [rsp+B0h] [rbp-E8h] BYREF
  int v88; // [rsp+B4h] [rbp-E4h]
  int v89; // [rsp+B8h] [rbp-E0h] BYREF
  int v90; // [rsp+BCh] [rbp-DCh] BYREF
  ULONG v91; // [rsp+C0h] [rbp-D8h]
  BOOL v92; // [rsp+C4h] [rbp-D4h]
  int *v93; // [rsp+C8h] [rbp-D0h]
  int v94; // [rsp+D0h] [rbp-C8h]
  int v95; // [rsp+D4h] [rbp-C4h]
  _FILE_FULL_EA_INFORMATION *v96; // [rsp+D8h] [rbp-C0h]
  char v97[8]; // [rsp+E0h] [rbp-B8h] BYREF
  __int64 v98; // [rsp+E8h] [rbp-B0h] BYREF
  __int64 v99; // [rsp+F0h] [rbp-A8h]
  _QWORD v100[19]; // [rsp+100h] [rbp-98h] BYREF

  v9 = Irp;
  v82 = 0;
  v11 = 0;
  v84 = 0LL;
  v96 = 0LL;
  v91 = 0;
  v99 = *(_QWORD *)(a9 + 96);
  v12 = v99;
  v13 = *(_BYTE *)(*(_QWORD *)(a9 + 176) + 19LL);
  if ( (*(_DWORD *)(*(_QWORD *)(v99 + 96) + 24LL) & 0x40000) != 0
    && (v13 & 0xFA) == 0
    && v13 != 1
    && (*(_DWORD *)(v99 + 176) & 0x4800) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 669081LL);
    return 3221226650LL;
  }
  v15 = *(_QWORD *)(a9 + 184);
  v86 = 0;
  if ( !*(_QWORD *)(v99 + 320) || TxfUseCurrentFileInfo((__int64)Context, v99, 1, v15) )
  {
    v16 = *(_DWORD *)(v99 + 176);
    v86 = v16;
  }
  else
  {
    TxfGetTransFileInfo(v99, &v86, v97);
    LOWORD(v16) = v86;
  }
  if ( (v16 & 0x400) == 0 )
    goto LABEL_24;
  v17 = 0;
  v18 = *a6;
  if ( *a6 != 8 || a7 != 160 || **((_QWORD **)a6 + 1) != 0x30003300490024LL )
  {
    v19 = *(_WORD *)(a9 + 66);
    v17 = v18 + v19;
    if ( v19 )
    {
      v17 += 4;
      v9 = Irp;
    }
    else if ( v18 )
    {
      v17 += 2;
    }
  }
  result = NtfsGetReparsePointValue((int)Context, v17, 1);
  if ( (int)result >= 0 && (_DWORD)result != 260 )
  {
LABEL_24:
    v20 = *(_QWORD *)(a9 + 176);
    v93 = (int *)(*(_QWORD *)(v20 + 8) + 16LL);
    v92 = (*v93 & 0x2000000) != 0;
    v21 = a9 + 104;
    result = NtfsBreakBatchOplock(Context, v9, v20, v12, a3, a6, a7, (__int64 *)(a9 + 104));
    v22 = result;
    if ( (int)result >= 0 && (_DWORD)result != 871 && (_DWORD)result != 259 )
    {
      if ( !(_DWORD)result || (_DWORD)result == 264 )
      {
        v83 = result;
      }
      else
      {
        v22 = 0;
        v83 = 0;
      }
      v23 = a8;
      if ( (a8 & 2) != 0 )
      {
        v24 = *(unsigned __int16 *)(*(_QWORD *)(a9 + 176) + 24LL) | 0x20;
        v25 = v24 & (NtfsEffectiveMode((__int64)Irp) != 0 ? 1708327 : 5902631);
        v26 = *(_DWORD *)(v12 + 176);
        v27 = v25 | 0x4000;
        if ( (v26 & 0x4000) == 0 )
          v27 = v25;
        v28 = v27 | 0x20000;
        if ( (v26 & 0x20000) == 0 )
          v28 = v27;
        if ( ((v26 & 2) != 0 && (v28 & 2) == 0 || (v26 & 4) != 0 && (v28 & 4) == 0)
          && (*(_BYTE *)(*(_QWORD *)(a9 + 176) + 2LL) & 2) == 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v29 = 669268LL;
LABEL_45:
            NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v29);
            return 3221225506LL;
          }
          return 3221225506LL;
        }
        v30 = *(_QWORD *)(a9 + 176);
        if ( (*(_DWORD *)(v30 + 16) & 0x200) != 0 && *((_QWORD *)Irp + 3) )
        {
          if ( NtfsStatusDebugFlags )
          {
            v29 = 669280LL;
            goto LABEL_45;
          }
          return 3221225506LL;
        }
        v82 = v28;
        v11 = (*(_BYTE *)(v30 + 2) & 2) == 0 ? 0x110 : 0;
        v23 = a8;
      }
      else if ( *((_QWORD *)Irp + 3) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 669295LL);
        return 3221225485LL;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(a9 + 176) + 2LL) & 2) == 0 )
      {
        if ( a4 )
          v11 |= 0x10000u;
        else
          v11 |= 2u;
      }
      v31 = *v93;
      if ( (v11 & *v93) != v11 )
      {
        v32 = v11 & ~v31;
        HIDWORD(v84) = v32;
        *v93 = v32 | v31;
        v33 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL);
        if ( (*(_DWORD *)(v33 + 12) & 4) != 0 )
          *(_DWORD *)(v33 + 20) |= v32;
      }
      v34 = NtfsCheckExistingFile((__int64)Context, a9, a3, a7 == 160, v23, 0);
      v35 = v34;
      if ( v34 < 0 || v34 == 871 )
        goto LABEL_210;
      v35 = NtfsOpenAttributeCheck(Context, Irp, a9, a3, 0, (int *)&v84);
      v79 = v35;
      if ( v35 == -1073741757 && **(_WORD **)v21 == 1797 && (*(_DWORD *)(*(_QWORD *)(a9 + 176) + 16LL) & 0x100) == 0 )
      {
        v36 = FsRtlOplockBreakH(
                (POPLOCK)(*(_QWORD *)v21 + 88LL),
                Irp,
                0,
                Context,
                NtfsOplockComplete,
                NtfsOplockPrePostIrp);
        if ( v36 == 259 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 871LL, 669394LL);
          v35 = 871;
          goto LABEL_210;
        }
        if ( v36 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v36 < 0xFFFFFFED
            && v36 != -1073741802
            && (unsigned int)(v36 + 2147483643) > 1
            && v36 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v36, 669398LL);
          }
          v35 = v36;
          v79 = v36;
        }
        goto LABEL_82;
      }
      if ( v35 < 0 )
        goto LABEL_80;
      if ( v22 )
        goto LABEL_82;
      if ( !v35 || (v37 = 0, v35 == 264) )
LABEL_80:
        v37 = v35;
      v83 = v37;
LABEL_82:
      if ( v35 < 0 || v35 == 259 || v35 == 871 )
        goto LABEL_210;
      memset(v100, 0, 0x58uLL);
      v38 = 0LL;
      v78 = 0;
      v85 = 0LL;
      v39 = v84;
      v40 = 3LL;
      if ( (_DWORD)v84 == 1 )
        v39 = 3;
      LODWORD(v84) = v39;
      if ( HIDWORD(v84) )
      {
        v41 = ~HIDWORD(v84);
        if ( !v92 )
        {
          v40 = *(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL);
          *(_DWORD *)(*(_QWORD *)(v40 + 8) + 20LL) &= v41;
        }
        *v93 &= v41;
      }
      _InterlockedAdd((volatile signed __int32 *)(v12 + 24), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v21 + 196LL), 1u);
      v42 = 0LL;
      v85 = 0LL;
      while ( 1 )
      {
        if ( (a8 & 2) != 0 )
        {
          if ( v42 )
            v40 = *(_QWORD *)(v42 + 152);
          else
            v40 = *(_QWORD *)(v12 + 64);
          while ( v40 != v12 + 64 )
          {
            v38 = v40 - 152;
            v44 = *(_QWORD *)(v40 - 152 + 512);
            if ( !v44 || (*(_DWORD *)(v44 + 24) & 6) == 0 )
            {
              v85 = v40 - 152;
              goto LABEL_111;
            }
            v40 = *(_QWORD *)v40;
          }
          v38 = 0LL;
          v85 = 0LL;
LABEL_111:
          if ( !v38 )
            goto LABEL_112;
        }
        else
        {
          if ( v42 )
          {
            v85 = 0LL;
LABEL_112:
            if ( v83 == (_DWORD)v38 )
            {
              v45 = v79;
              if ( v79 && v79 != 264 )
                v45 = v38;
              v83 = v45;
            }
            v46 = Irp;
            if ( *((_QWORD *)Irp + 3) )
            {
              if ( *(_QWORD *)(a9 + 184) == v38 )
              {
                v96 = (_FILE_FULL_EA_INFORMATION *)*((_QWORD *)Irp + 3);
                v91 = *(_DWORD *)(*(_QWORD *)(a9 + 176) + 32LL);
                goto LABEL_120;
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225551LL, 669612LL);
              v80 = -1073741745;
LABEL_201:
              if ( v78 != (_BYTE)v38 )
                NtfsCleanupAttributeContext(v40, v100);
              _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a9 + 104) + 196LL));
              if ( v85 )
                _InterlockedDecrement((volatile signed __int32 *)(v85 + 196));
              _InterlockedDecrement((volatile signed __int32 *)(v12 + 24));
              v35 = v80;
              if ( v80 >= 0 )
              {
                *(_DWORD *)(*(_QWORD *)(a9 + 104) + 496LL) |= 0x800u;
                v75 = *(_QWORD **)(a9 + 104);
                if ( NtfsUnlockSystemFilePages((__int64)Context, v75, 0, 2)
                  && (*(_DWORD *)(v75[22] + 24LL) & 0x1000) != 0 )
                {
                  _InterlockedAnd((volatile signed __int32 *)(v75[22] + 24LL), 0xFFFFEFFF);
                }
                CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(v75[34] + 16LL), 0LL, 0, 0);
                v35 = v83;
                *((_QWORD *)v46 + 7) = a4 != 0 ? 0 : 3;
              }
LABEL_210:
              if ( HIDWORD(v84) )
              {
                v76 = ~HIDWORD(v84);
                if ( !v92 )
                {
                  v77 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL);
                  *(_DWORD *)(v77 + 20) &= v76;
                }
                *v93 &= v76;
              }
              return (unsigned int)v35;
            }
LABEL_120:
            if ( *(_QWORD *)(a9 + 184) != v38 && (*(_DWORD *)(v12 + 4) & 4) == 0 )
            {
              v47 = *(_QWORD *)(a9 + 104);
              if ( (*(_DWORD *)(v47 + 184) & 0x20) == 0 )
                NtfsUpdateScbFromAttribute((__int64)Context, v47, 0LL);
            }
            v48 = (__int64 *)(a9 + 104);
            v80 = TxfOpenFileProcessing(
                    (__int64)Context,
                    v12,
                    *(_QWORD *)(a9 + 104),
                    a3,
                    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL) + 20LL) | 2u,
                    v38,
                    *(_QWORD *)(*(_QWORD *)(a9 + 176) + 48LL),
                    a9,
                    (__int64 *)v38);
            if ( !v80 )
            {
              if ( *(_QWORD *)(a9 + 184) != v38 && (*(_DWORD *)(v12 + 4) & 4) == 0 )
              {
                memset(v100, 0, 0x58uLL);
                v78 = 1;
                if ( !NtfsLookupInFileRecord(
                        (__int64)Context,
                        *(_QWORD *)(*v48 + 168),
                        (_DWORD *)(*(_QWORD *)(*v48 + 168) + 8LL),
                        *(_DWORD *)(*v48 + 240),
                        (PCUNICODE_STRING)(*v48 + 248),
                        (_QWORD *)v38,
                        v38,
                        (void *)v38,
                        v38,
                        (__int64)v100)
                  && (*(_DWORD *)(*v48 + 496) & 4) == 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    (_DWORD)Context,
                    2,
                    669671,
                    v49,
                    *(_QWORD *)(*v48 + 168) + 8LL,
                    *(_QWORD *)(*v48 + 168),
                    v38);
                  NtfsAttachRepairInfoPriv((__int64)Context, 512, 0LL, (_LIST_ENTRY *)0xA9000A37E7LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225730LL, 669671LL);
                  NtfsRaiseStatusInternal(
                    (__int64)Context,
                    -1073741566,
                    *(_QWORD *)(*v48 + 168) + 8,
                    *(_QWORD *)(*v48 + 168),
                    669671LL);
                }
                TxfOverwriteAttribute((__int64)Context, *v48, v100, 0);
              }
              v40 = *(unsigned int *)(v12 + 176);
              v88 = v40;
              v95 = v40;
              v50 = *v48;
              if ( *(_DWORD *)(*v48 + 240) != 128
                || (*(_DWORD *)(v50 + 184) & 0x6000000) == 0 && *(_QWORD *)(v50 + 600) != -1LL )
              {
                v51 = *v48;
                if ( (v40 & 0x4000) != 0 && (*(_DWORD *)(v50 + 184) & 0x20) == 0 )
                {
                  NtfsUpdateScbFromAttribute((__int64)Context, v50, 0LL);
                  v51 = *(_QWORD *)(a9 + 104);
                }
                if ( (*(_WORD *)(v51 + 444) & 0x4000) != 0 )
                {
                  LOBYTE(v38) = 0;
                  if ( *(_DWORD *)(v51 + 240) == 128 )
                  {
                    if ( qword_1C0096430 )
                    {
                      v98 = 0LL;
                      v89 = 0;
                      if ( (int)qword_1C0096430(Context, v12, v51 + 248, &v89, &v98) >= 0
                        && (unsigned int)(v89 - 1) <= 1 )
                      {
                        if ( !qword_1C0096440 )
                        {
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225488LL, 669749LL);
                          NtfsRaiseStatusInternal((__int64)Context, -1073741808, 0, 0, 669749LL);
                        }
                        v81 = qword_1C0096440(Context, v12);
                        if ( v81 < 0 )
                        {
                          if ( NtfsStatusDebugFlags
                            && (unsigned int)v81 < 0xFFFFFFED
                            && v81 != -1073741802
                            && (unsigned int)(v81 + 2147483643) > 1
                            && v81 != -1073741608 )
                          {
                            NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)v81, 669741LL);
                          }
                          NtfsRaiseStatusInternal((__int64)Context, v81, 0, 0, 669741LL);
                        }
                      }
                    }
                  }
                }
                else
                {
                  LOBYTE(v38) = 0;
                }
                if ( (a8 & 2) != 0 )
                {
                  v52 = *(_QWORD *)(a9 + 184);
                  v87 = 0;
                  v90 = 0;
                  if ( !*(_QWORD *)(v12 + 320) || TxfUseCurrentFileInfo((__int64)Context, v12, 1, v52) )
                  {
                    v40 = *(unsigned int *)(v12 + 176);
                    v87 = *(_DWORD *)(v12 + 176);
                    v90 = *(_DWORD *)(v12 + 180);
                  }
                  else
                  {
                    TxfGetTransFileInfo(v12, &v87, &v90);
                    v40 = v87;
                  }
                  if ( (v40 & 0x400) != 0 )
                  {
                    if ( *(_BYTE *)(*(_QWORD *)(v12 + 96) + 778LL) < 2u )
                    {
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 669785LL);
                      v80 = -1073741156;
                      goto LABEL_200;
                    }
                    NtfsRemoveReparsePoint(Context, v12);
                  }
                  NtfsAddEa((__int64)Context, *(_QWORD *)(v12 + 96), v12, v96, v91, (__int64)Irp + 48);
                  v54 = *(_DWORD *)(v12 + 176);
                  v55 = v82;
                  if ( (v54 & 0x10000000) != 0 )
                    v55 = v82 | 0x10000000;
                  if ( (v54 & 0x20000000) != 0 )
                    v55 |= 0x20000000u;
                  v56 = v55 ^ v54;
                  if ( a4 )
                  {
                    v94 = v56;
                    if ( v56 )
                    {
                      v57 = NtfsAddStructToRollbackList((__int64)Context, 1827, (_SLIST_ENTRY *)v12, 1);
                      v58 = v56 & ~(v56 & *((_DWORD *)&v57[2].Next + 3));
                      v53 = (unsigned int)v58 | *((_DWORD *)&v57[2].Next + 3);
                      *((_DWORD *)&v57[2].Next + 3) = v53;
                      *((_DWORD *)&v57[2].Next + 2) |= *(_DWORD *)(v12 + 176) & v58;
                      HIDWORD(v57->Next) |= 0x10u;
                      *(_DWORD *)(v12 + 176) = v55;
                    }
                  }
                  else
                  {
                    v59 = v55 & v56;
                    v94 = v59;
                    if ( v59 )
                    {
                      v60 = NtfsAddStructToRollbackList((__int64)Context, 1827, (_SLIST_ENTRY *)v12, 1);
                      v61 = *((_DWORD *)&v60[2].Next + 3);
                      v53 = v61 | v59 & ~(v61 & (unsigned int)v59);
                      *((_DWORD *)&v60[2].Next + 3) = v53;
                      *((_DWORD *)&v60[2].Next + 2) |= *(_DWORD *)(v12 + 176) & v59 & ~(v61 & v59);
                      HIDWORD(v60->Next) |= 0x10u;
                      *(_DWORD *)(v12 + 176) |= v55;
                    }
                  }
                  if ( v78 )
                  {
                    NtfsCleanupAttributeContext(v53, v100);
                    v78 = 0;
                  }
                  v62 = *(_DWORD *)(v12 + 176);
                  v63 = v88;
                  if ( (v62 & 1) != 0 )
                  {
                    v64 = *(_QWORD *)(a9 + 176);
                    v65 = *(_BYTE *)(v64 + 2);
                    if ( (v65 & 0x40) == 0 && (v88 & 1) == 0 )
                    {
                      *(_BYTE *)(v64 + 2) = v65 | 0x40;
                      v62 = *(_DWORD *)(v12 + 176);
                    }
                  }
                  if ( ((v63 ^ (unsigned __int16)v62) & 0x2000) != 0 )
                    NtfsPostUsnChangeWithOverrideOption((_DWORD)Context, *v48, 0x4000, 0, 0LL, 0LL, 0LL);
                  NtfsRemoveDataAttributes(
                    (_DWORD)Context,
                    a9,
                    v12,
                    a3,
                    *(_QWORD *)(*(_QWORD *)(a9 + 176) + 48LL),
                    a5,
                    *(_DWORD *)(a9 + 156));
                }
                NtfsReplaceAttribute(
                  (__int64)Context,
                  *(_QWORD *)(a9 + 176),
                  (_DWORD *)v12,
                  *v48,
                  a3,
                  *((_QWORD *)Irp + 11));
                NtfsPostUsnChangeWithOverrideOption((_DWORD)Context, *v48, 4, 0, 0LL, *(_QWORD *)(*v48 + 32), 0LL);
                if ( (a8 & 2) != 0 )
                {
                  if ( *(_BYTE *)(*v48 + 444) )
                  {
                    v66 = NtfsAddStructToRollbackList((__int64)Context, 1827, (_SLIST_ENTRY *)v12, 1);
                    v67 = ~(unsigned __int16)*((_DWORD *)&v66[2].Next + 3) & 0x800;
                    *((_DWORD *)&v66[2].Next + 3) |= v67;
                    *((_DWORD *)&v66[2].Next + 2) |= *(_DWORD *)(v12 + 176) & v67;
                    HIDWORD(v66->Next) |= 0x10u;
                    *(_DWORD *)(v12 + 176) |= 0x800u;
                  }
                  else
                  {
                    v68 = NtfsAddStructToRollbackList((__int64)Context, 1827, (_SLIST_ENTRY *)v12, 1);
                    v69 = ~(unsigned __int16)*((_DWORD *)&v68[2].Next + 3) & 0x800;
                    *((_DWORD *)&v68[2].Next + 3) |= v69;
                    *((_DWORD *)&v68[2].Next + 2) |= *(_DWORD *)(v12 + 176) & v69;
                    HIDWORD(v68->Next) |= 0x10u;
                    *(_DWORD *)(v12 + 176) &= ~0x800u;
                  }
                  *(_DWORD *)(v12 + 184) |= 4u;
                  *(_DWORD *)(v12 + 4) |= 0x10u;
                  Context[4] |= 4u;
                  if ( *(__int16 *)(*v48 + 444) < 0 || (unsigned __int8)NtfsIsSparseStreamRemaining(Context, v12) )
                  {
                    v72 = NtfsAddStructToRollbackList((__int64)Context, 1827, (_SLIST_ENTRY *)v12, 1);
                    v73 = ~*((_DWORD *)&v72[2].Next + 3) & 0x200;
                    *((_DWORD *)&v72[2].Next + 3) |= v73;
                    *((_DWORD *)&v72[2].Next + 2) |= *(_DWORD *)(v12 + 176) & v73;
                    HIDWORD(v72->Next) |= 0x10u;
                    *(_DWORD *)(v12 + 176) |= 0x200u;
                  }
                  else
                  {
                    if ( (*(_DWORD *)(v12 + 176) & 0x200) != 0 )
                      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!FlagOn( ThisFcb->Info.FileAttributes, FILE_ATTRIB"
                                                                      "UTE_SPARSE_FILE )");
                    v70 = NtfsAddStructToRollbackList((__int64)Context, 1827, (_SLIST_ENTRY *)v12, 1);
                    v71 = ~(unsigned __int16)*((_DWORD *)&v70[2].Next + 3) & 0x200;
                    *((_DWORD *)&v70[2].Next + 3) |= v71;
                    *((_DWORD *)&v70[2].Next + 2) |= *(_DWORD *)(v12 + 176) & v71;
                    HIDWORD(v70->Next) |= 0x10u;
                    *(_DWORD *)(v12 + 176) &= ~0x200u;
                  }
                  *(_DWORD *)(v12 + 184) |= 4u;
                  *(_DWORD *)(v12 + 4) |= 0x10u;
                  Context[4] |= 4u;
                  LOBYTE(v38) = 0;
                  if ( ((*(_DWORD *)(v12 + 176) ^ v95) & 0xA00) != 0 )
                    NtfsPostUsnChangeWithOverrideOption((_DWORD)Context, *v48, 0x8000, 0, 0LL, 0LL, 0LL);
                }
                else
                {
                  LOBYTE(v38) = 0;
                }
                v74 = a8 | 8;
                if ( (*(_DWORD *)(a9 + 156) & 0x40) == 0 )
                  v74 = a8;
                v80 = NtfsOpenAttribute(
                        (__int64)Context,
                        *(_QWORD *)(a9 + 176),
                        *(_QWORD *)(v12 + 96),
                        a3,
                        v12,
                        a5,
                        (const void **)a6,
                        a7,
                        v84,
                        2,
                        0,
                        v74,
                        0LL,
                        (__int64 *)(a9 + 104),
                        a9,
                        (__int64 *)(a9 + 112));
                goto LABEL_200;
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 669692LL);
              v80 = -1073741790;
            }
LABEL_200:
            v46 = Irp;
            goto LABEL_201;
          }
          v38 = *(_QWORD *)(a9 + 104);
          v85 = v38;
        }
        _InterlockedAdd((volatile signed __int32 *)(v38 + 196), 1u);
        v43 = v85;
        if ( !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v85 + 272) + 16LL), &NtfsLarge0)
          || (v40 = *(_QWORD *)(v43 + 512)) != 0
          && (Context[107] & 0x80008) == 0
          && (v40 = *(_QWORD *)(v40 + 112)) != 0
          && !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v40 + 16LL), &NtfsLarge0) )
        {
          LOBYTE(v38) = 0;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226051LL, 669564LL);
          v80 = -1073741245;
          goto LABEL_200;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v38 + 196));
        v42 = v85;
        v38 = 0LL;
      }
    }
  }
  return result;
}
