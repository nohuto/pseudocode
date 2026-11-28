/*
 * XREFs of NtfsOverwriteAttr @ 0x1C012C990
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C0125D20 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnlockSystemFilePages @ 0x1C0015F70 (NtfsUnlockSystemFilePages.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C0056444 (TxfOverwriteAttribute.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0066F64 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsGetReparsePointValue @ 0x1C00D3A38 (NtfsGetReparsePointValue.c)
 *     TxfUseCurrentFileInfo @ 0x1C00D61FC (TxfUseCurrentFileInfo.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsAddEa @ 0x1C00FAC84 (NtfsAddEa.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsEffectiveMode @ 0x1C011E1D0 (NtfsEffectiveMode.c)
 *     NtfsAddStructToRollbackList @ 0x1C0121950 (NtfsAddStructToRollbackList.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsOpenAttributeCheck @ 0x1C0123A00 (NtfsOpenAttributeCheck.c)
 *     NtfsBreakBatchOplock @ 0x1C0123F90 (NtfsBreakBatchOplock.c)
 *     NtfsCheckExistingFile @ 0x1C0126DE0 (NtfsCheckExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C0128A90 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C012A870 (TxfOpenFileProcessing.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C012DA98 (NtfsIsSparseStreamRemaining.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C012E0C0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsReplaceAttribute @ 0x1C0138D68 (NtfsReplaceAttribute.c)
 *     NtfsRemoveDataAttributes @ 0x1C0152024 (NtfsRemoveDataAttributes.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRemoveReparsePoint @ 0x1C0207310 (NtfsRemoveReparsePoint.c)
 *     TxfGetTransFileInfo @ 0x1C025B268 (TxfGetTransFileInfo.c)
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
  PIRP v9; // r15
  int v11; // ebx
  __int64 v12; // rdi
  char v13; // dl
  __int64 v14; // r9
  int v15; // eax
  __int64 v16; // r8
  __int64 result; // rax
  int v18; // r15d
  char v19; // r10
  int v20; // ebx
  int v21; // edx
  int v22; // r8d
  int v23; // ecx
  int v24; // edx
  __int64 v25; // rcx
  int v26; // ecx
  int v27; // eax
  int v28; // ebx
  int v29; // eax
  __int64 v30; // rcx
  int v31; // eax
  __int64 v32; // rax
  __int64 v33; // rbx
  __int64 v34; // rax
  int v35; // eax
  _IRP *v36; // r15
  __int64 *v37; // rbx
  int v38; // r12d
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // r9
  int v42; // eax
  int v43; // eax
  PSLIST_ENTRY v44; // rax
  int v45; // edx
  PSLIST_ENTRY v46; // rax
  int v47; // edx
  int v48; // edx
  __int64 v49; // r15
  PSLIST_ENTRY v50; // rax
  int v51; // edx
  __int64 v52; // rdx
  int v53; // r9d
  PSLIST_ENTRY v54; // rax
  int v55; // edx
  _QWORD *v56; // rbx
  int v57; // edx
  __int64 v58; // rdx
  NTSTATUS v59; // eax
  NTSTATUS v60; // r15d
  int v61; // r8d
  __int64 v62; // rdx
  int v63; // edx
  __int64 v64; // rax
  __int16 v65; // dx
  __int16 v66; // r8
  __int16 v67; // ax
  __int64 v68; // r8
  char v69; // [rsp+80h] [rbp-118h]
  int v70; // [rsp+84h] [rbp-114h]
  int v71; // [rsp+84h] [rbp-114h]
  int v72; // [rsp+84h] [rbp-114h]
  int v73; // [rsp+8Ch] [rbp-10Ch]
  int v74; // [rsp+90h] [rbp-108h]
  __int64 v75; // [rsp+94h] [rbp-104h] BYREF
  __int64 i; // [rsp+A0h] [rbp-F8h]
  int v77; // [rsp+ACh] [rbp-ECh] BYREF
  unsigned int v78; // [rsp+B0h] [rbp-E8h] BYREF
  int v79; // [rsp+B4h] [rbp-E4h] BYREF
  int v80; // [rsp+B8h] [rbp-E0h] BYREF
  ULONG v81; // [rsp+BCh] [rbp-DCh]
  BOOL v82; // [rsp+C0h] [rbp-D8h]
  int *v83; // [rsp+C8h] [rbp-D0h]
  int v84; // [rsp+D0h] [rbp-C8h]
  _FILE_FULL_EA_INFORMATION *v85; // [rsp+D8h] [rbp-C0h]
  char v86[8]; // [rsp+E0h] [rbp-B8h] BYREF
  __int64 v87; // [rsp+E8h] [rbp-B0h] BYREF
  __int64 v88; // [rsp+F0h] [rbp-A8h]
  _QWORD v89[19]; // [rsp+100h] [rbp-98h] BYREF

  v9 = Irp;
  v73 = 0;
  v11 = 0;
  v75 = 0LL;
  v85 = 0LL;
  v81 = 0;
  v88 = *(_QWORD *)(a9 + 96);
  v12 = v88;
  v13 = *(_BYTE *)(*(_QWORD *)(a9 + 176) + 19LL);
  if ( (*(_DWORD *)(*(_QWORD *)(v88 + 96) + 24LL) & 0x40000) != 0
    && (v13 & 0xFA) == 0
    && v13 != 1
    && (*(_DWORD *)(v88 + 176) & 0x4800) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 669114LL);
    return 3221226650LL;
  }
  v14 = *(_QWORD *)(a9 + 184);
  v77 = 0;
  if ( !*(_QWORD *)(v88 + 320) || TxfUseCurrentFileInfo((__int64)Context, v88, 1, v14) )
  {
    v15 = *(_DWORD *)(v88 + 176);
    v77 = v15;
  }
  else
  {
    TxfGetTransFileInfo(v88, &v77, v86);
    LOWORD(v15) = v77;
  }
  if ( (v15 & 0x400) == 0 )
    goto LABEL_7;
  v65 = 0;
  v66 = *a6;
  if ( *a6 != 8 || a7 != 160 || **((_QWORD **)a6 + 1) != 0x30003300490024LL )
  {
    v67 = *(_WORD *)(a9 + 66);
    v65 = v66 + v67;
    if ( v67 )
    {
      v65 += 4;
      v9 = Irp;
    }
    else if ( v66 )
    {
      v65 += 2;
    }
  }
  result = NtfsGetReparsePointValue((__int64)Context, a9, v9, v12, v65, 1);
  if ( (int)result >= 0 && (_DWORD)result != 260 )
  {
LABEL_7:
    v16 = *(_QWORD *)(a9 + 176);
    v83 = (int *)(*(_QWORD *)(v16 + 8) + 16LL);
    v82 = (*v83 & 0x2000000) != 0;
    result = NtfsBreakBatchOplock(Context, v9, v16, v12, a3, a6, a7, (_QWORD *)(a9 + 104));
    v18 = result;
    if ( (int)result >= 0 && (_DWORD)result != 871 && (_DWORD)result != 259 )
    {
      if ( !(_DWORD)result || (_DWORD)result == 264 )
      {
        v74 = result;
      }
      else
      {
        v18 = 0;
        v74 = 0;
      }
      v19 = a8;
      if ( (a8 & 2) != 0 )
      {
        v20 = *(unsigned __int16 *)(*(_QWORD *)(a9 + 176) + 24LL) | 0x20;
        v21 = v20 & (NtfsEffectiveMode((__int64)Irp) != 0 ? 1708327 : 5902631);
        v22 = *(_DWORD *)(v12 + 176);
        v23 = v21 | 0x4000;
        if ( (v22 & 0x4000) == 0 )
          v23 = v21;
        v24 = v23 | 0x20000;
        if ( (v22 & 0x20000) == 0 )
          v24 = v23;
        if ( ((v22 & 2) != 0 && (v24 & 2) == 0 || (v22 & 4) != 0 && (v24 & 4) == 0)
          && (*(_BYTE *)(*(_QWORD *)(a9 + 176) + 2LL) & 2) == 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v68 = 669301LL;
LABEL_218:
            NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v68);
            return 3221225506LL;
          }
          return 3221225506LL;
        }
        v25 = *(_QWORD *)(a9 + 176);
        if ( (*(_DWORD *)(v25 + 16) & 0x200) != 0 && *((_QWORD *)Irp + 3) )
        {
          if ( NtfsStatusDebugFlags )
          {
            v68 = 669313LL;
            goto LABEL_218;
          }
          return 3221225506LL;
        }
        v73 = v24;
        v11 = (*(_BYTE *)(v25 + 2) & 2) == 0 ? 0x110 : 0;
        v19 = a8;
      }
      else if ( *((_QWORD *)Irp + 3) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 669328LL);
        return 3221225485LL;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(a9 + 176) + 2LL) & 2) == 0 )
      {
        if ( a4 )
          v11 |= 0x10000u;
        else
          v11 |= 2u;
      }
      v26 = *v83;
      if ( (v11 & *v83) != v11 )
      {
        v61 = v11 & ~v26;
        HIDWORD(v75) = v61;
        *v83 = v61 | v26;
        v62 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL);
        if ( (*(_DWORD *)(v62 + 12) & 4) != 0 )
          *(_DWORD *)(v62 + 20) |= v61;
      }
      v27 = NtfsCheckExistingFile((__int64)Context, a9, a3, a7 == 160, v19, 0);
      v28 = v27;
      if ( v27 < 0 || v27 == 871 )
        goto LABEL_179;
      v28 = NtfsOpenAttributeCheck(Context, Irp, a9, a3, 0, (int *)&v75);
      v70 = v28;
      if ( v28 == -1073741757 )
      {
        v58 = *(_QWORD *)(a9 + 104);
        if ( *(_WORD *)v58 == 1797 && (*(_DWORD *)(*(_QWORD *)(a9 + 176) + 16LL) & 0x100) == 0 )
        {
          v59 = FsRtlOplockBreakH((POPLOCK)(v58 + 88), Irp, 0, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
          v60 = v59;
          if ( v59 == 259 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 871LL, 669427LL);
            v28 = 871;
            goto LABEL_179;
          }
          if ( v59 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v59 < 0xFFFFFFED
              && v59 != -1073741802
              && (unsigned int)(v59 + 2147483643) > 1
              && v59 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v59, 669431LL);
            }
            v28 = v60;
            v70 = v60;
          }
          goto LABEL_31;
        }
      }
      if ( v28 < 0 )
        goto LABEL_29;
      if ( v18 )
        goto LABEL_31;
      if ( !v28 || (v29 = 0, v28 == 264) )
LABEL_29:
        v29 = v28;
      v74 = v29;
LABEL_31:
      if ( v28 < 0 || v28 == 259 || v28 == 871 )
        goto LABEL_179;
      memset(v89, 0, 0x58uLL);
      v30 = 0LL;
      v69 = 0;
      i = 0LL;
      v31 = v75;
      if ( (_DWORD)v75 == 1 )
        v31 = 3;
      LODWORD(v75) = v31;
      if ( HIDWORD(v75) )
      {
        v57 = ~HIDWORD(v75);
        if ( !v82 )
        {
          v30 = *(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL);
          *(_DWORD *)(*(_QWORD *)(v30 + 8) + 20LL) &= v57;
        }
        *v83 &= v57;
      }
      _InterlockedAdd((volatile signed __int32 *)(v12 + 24), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a9 + 104) + 196LL), 1u);
      v32 = 0LL;
      for ( i = 0LL; ; v32 = i )
      {
        if ( (a8 & 2) != 0 )
        {
          if ( v32 )
            v30 = *(_QWORD *)(v32 + 152);
          else
            v30 = *(_QWORD *)(v12 + 64);
          while ( v30 != v12 + 64 )
          {
            v33 = v30 - 152;
            v34 = *(_QWORD *)(v30 - 152 + 512);
            if ( !v34 || (*(_DWORD *)(v34 + 24) & 6) == 0 )
            {
              i = v30 - 152;
              goto LABEL_44;
            }
            v30 = *(_QWORD *)v30;
          }
          v33 = 0LL;
          i = 0LL;
LABEL_44:
          if ( !v33 )
            goto LABEL_45;
        }
        else
        {
          if ( v32 )
          {
            i = 0LL;
LABEL_45:
            if ( !v74 )
            {
              v35 = v70;
              if ( v70 && v70 != 264 )
                v35 = 0;
              v74 = v35;
            }
            v36 = Irp;
            if ( *((_QWORD *)Irp + 3) )
            {
              if ( !*(_QWORD *)(a9 + 184) )
              {
                v85 = (_FILE_FULL_EA_INFORMATION *)*((_QWORD *)Irp + 3);
                v81 = *(_DWORD *)(*(_QWORD *)(a9 + 176) + 32LL);
                goto LABEL_49;
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225551LL, 669645LL);
              v71 = -1073741745;
            }
            else
            {
LABEL_49:
              if ( *(_QWORD *)(a9 + 184) )
              {
                if ( (*(_DWORD *)(v12 + 4) & 4) == 0 )
                {
                  v52 = *(_QWORD *)(a9 + 104);
                  if ( (*(_DWORD *)(v52 + 184) & 0x20) == 0 )
                    NtfsUpdateScbFromAttribute((__int64)Context, v52, 0LL);
                }
              }
              v37 = (__int64 *)(a9 + 104);
              v71 = TxfOpenFileProcessing(
                      (__int64)Context,
                      v12,
                      *(_QWORD *)(a9 + 104),
                      a3,
                      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL) + 20LL) | 2u,
                      0,
                      *(_QWORD *)(*(_QWORD *)(a9 + 176) + 48LL),
                      a9,
                      0LL);
              if ( !v71 )
              {
                if ( *(_QWORD *)(a9 + 184) && (*(_DWORD *)(v12 + 4) & 4) == 0 )
                {
                  memset(v89, 0, 0x58uLL);
                  v69 = 1;
                  if ( !NtfsLookupInFileRecord(
                          (__int64)Context,
                          *(_QWORD *)(*v37 + 168),
                          (_DWORD *)(*(_QWORD *)(*v37 + 168) + 8LL),
                          *(_DWORD *)(*v37 + 240),
                          (PCUNICODE_STRING)(*v37 + 248),
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v89)
                    && (*(_DWORD *)(*v37 + 496) & 4) == 0 )
                  {
                    NtfsAttachCorruption_BadOrOrphanFRS(
                      (_DWORD)Context,
                      2,
                      669704,
                      v53,
                      *(_QWORD *)(*v37 + 168) + 8LL,
                      *(_QWORD *)(*v37 + 168),
                      0);
                    NtfsAttachRepairInfoPriv((__int64)Context, 512, 0LL, (_LIST_ENTRY *)0xA9000A3808LL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225730LL, 669704LL);
                    NtfsRaiseStatusInternal(
                      (__int64)Context,
                      -1073741566,
                      *(_QWORD *)(*v37 + 168) + 8,
                      *(_QWORD *)(*v37 + 168),
                      669704LL);
                  }
                  TxfOverwriteAttribute((__int64)Context, *v37, v89, 0);
                }
                v38 = *(_DWORD *)(v12 + 176);
                v84 = v38;
                v39 = *v37;
                if ( *(_DWORD *)(*v37 + 240) != 128
                  || (*(_DWORD *)(v39 + 184) & 0x6000000) == 0 && *(_QWORD *)(v39 + 600) != -1LL )
                {
                  v40 = *v37;
                  if ( (v38 & 0x4000) != 0 && (*(_DWORD *)(v39 + 184) & 0x20) == 0 )
                  {
                    NtfsUpdateScbFromAttribute((__int64)Context, v39, 0LL);
                    v40 = *(_QWORD *)(a9 + 104);
                  }
                  if ( (*(_WORD *)(v40 + 444) & 0x4000) != 0 && *(_DWORD *)(v40 + 240) == 128 )
                  {
                    if ( qword_1C0096430 )
                    {
                      v87 = 0LL;
                      v79 = 0;
                      if ( (int)qword_1C0096430(Context, v12, v40 + 248, &v79, &v87) >= 0
                        && (unsigned int)(v79 - 1) <= 1 )
                      {
                        if ( !qword_1C0096440 )
                        {
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225488LL, 669782LL);
                          NtfsRaiseStatusInternal((__int64)Context, -1073741808, 0, 0, 669782LL);
                        }
                        v72 = qword_1C0096440(Context, v12);
                        if ( v72 < 0 )
                        {
                          if ( NtfsStatusDebugFlags
                            && (unsigned int)v72 < 0xFFFFFFED
                            && v72 != -1073741802
                            && (unsigned int)(v72 + 2147483643) > 1
                            && v72 != -1073741608 )
                          {
                            NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)v72, 669774LL);
                          }
                          NtfsRaiseStatusInternal((__int64)Context, v72, 0, 0, 669774LL);
                        }
                      }
                    }
                  }
                  if ( (a8 & 2) != 0 )
                  {
                    v41 = *(_QWORD *)(a9 + 184);
                    v78 = 0;
                    v80 = 0;
                    if ( !*(_QWORD *)(v12 + 320) || TxfUseCurrentFileInfo((__int64)Context, v12, 1, v41) )
                    {
                      v30 = *(unsigned int *)(v12 + 176);
                      v78 = *(_DWORD *)(v12 + 176);
                      v80 = *(_DWORD *)(v12 + 180);
                    }
                    else
                    {
                      TxfGetTransFileInfo(v12, &v78, &v80);
                      v30 = v78;
                    }
                    if ( (v30 & 0x400) == 0 )
                    {
LABEL_61:
                      NtfsAddEa((__int64)Context, *(_QWORD *)(v12 + 96), v12, v85, v81, (__int64)Irp + 48);
                      v42 = *(_DWORD *)(v12 + 176);
                      if ( (v42 & 0x10000000) != 0 )
                        v73 |= 0x10000000u;
                      if ( (v42 & 0x20000000) != 0 )
                        v73 |= 0x20000000u;
                      if ( a4 )
                        v43 = v73;
                      else
                        v43 = v73 | v42;
                      *(_DWORD *)(v12 + 176) = v43;
                      if ( v69 )
                      {
                        NtfsCleanupAttributeContext(0LL, v89);
                        v69 = 0;
                      }
                      NtfsRemoveDataAttributes(
                        (_DWORD)Context,
                        a9,
                        v12,
                        a3,
                        *(_QWORD *)(*(_QWORD *)(a9 + 176) + 48LL),
                        a5,
                        *(_DWORD *)(a9 + 156));
                      if ( ((*(_DWORD *)(v12 + 176) ^ v38) & 0x2000) != 0 )
                        NtfsPostUsnChangeWithOverrideOption((_DWORD)Context, *v37, 0x4000, 0, 0LL, 0LL, 0LL);
                      goto LABEL_71;
                    }
                    if ( *(_BYTE *)(*(_QWORD *)(v12 + 96) + 778LL) >= 2u )
                    {
                      NtfsRemoveReparsePoint(Context, v12, v40, v41);
                      goto LABEL_61;
                    }
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 669818LL);
                    v71 = -1073741156;
                  }
                  else
                  {
LABEL_71:
                    NtfsReplaceAttribute((_DWORD)Context, *(_QWORD *)(a9 + 176), v12, *v37, a3, *((_QWORD *)Irp + 11));
                    NtfsPostUsnChangeWithOverrideOption((_DWORD)Context, *v37, 4, 0, 0LL, *(_QWORD *)(*v37 + 32), 0LL);
                    if ( (a8 & 2) != 0 )
                    {
                      if ( *(_BYTE *)(*v37 + 444) )
                      {
                        v50 = NtfsAddStructToRollbackList((__int64)Context, 1827, (_SLIST_ENTRY *)v12, 1);
                        v51 = ~(unsigned __int16)*((_DWORD *)&v50[2].Next + 3) & 0x800;
                        *((_DWORD *)&v50[2].Next + 3) |= v51;
                        *((_DWORD *)&v50[2].Next + 2) |= *(_DWORD *)(v12 + 176) & v51;
                        HIDWORD(v50->Next) |= 0x10u;
                        *(_DWORD *)(v12 + 176) |= 0x800u;
                      }
                      else
                      {
                        v44 = NtfsAddStructToRollbackList((__int64)Context, 1827, (_SLIST_ENTRY *)v12, 1);
                        v45 = ~(unsigned __int16)*((_DWORD *)&v44[2].Next + 3) & 0x800;
                        *((_DWORD *)&v44[2].Next + 3) |= v45;
                        *((_DWORD *)&v44[2].Next + 2) |= *(_DWORD *)(v12 + 176) & v45;
                        HIDWORD(v44->Next) |= 0x10u;
                        *(_DWORD *)(v12 + 176) &= ~0x800u;
                      }
                      *(_DWORD *)(v12 + 184) |= 4u;
                      *(_DWORD *)(v12 + 4) |= 0x10u;
                      Context[3] |= 4u;
                      if ( *(__int16 *)(*v37 + 444) < 0 || (unsigned __int8)NtfsIsSparseStreamRemaining(Context, v12) )
                      {
                        v54 = NtfsAddStructToRollbackList((__int64)Context, 1827, (_SLIST_ENTRY *)v12, 1);
                        v55 = ~*((_DWORD *)&v54[2].Next + 3) & 0x200;
                        *((_DWORD *)&v54[2].Next + 3) |= v55;
                        *((_DWORD *)&v54[2].Next + 2) |= *(_DWORD *)(v12 + 176) & v55;
                        HIDWORD(v54->Next) |= 0x10u;
                        *(_DWORD *)(v12 + 176) |= 0x200u;
                      }
                      else
                      {
                        if ( (*(_DWORD *)(v12 + 176) & 0x200) != 0 )
                          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!FlagOn( ThisFcb->Info.FileAttributes, FILE_AT"
                                                                          "TRIBUTE_SPARSE_FILE )");
                        v46 = NtfsAddStructToRollbackList((__int64)Context, 1827, (_SLIST_ENTRY *)v12, 1);
                        v47 = ~(unsigned __int16)*((_DWORD *)&v46[2].Next + 3) & 0x200;
                        *((_DWORD *)&v46[2].Next + 3) |= v47;
                        *((_DWORD *)&v46[2].Next + 2) |= *(_DWORD *)(v12 + 176) & v47;
                        HIDWORD(v46->Next) |= 0x10u;
                        *(_DWORD *)(v12 + 176) &= ~0x200u;
                      }
                      *(_DWORD *)(v12 + 184) |= 4u;
                      *(_DWORD *)(v12 + 4) |= 0x10u;
                      Context[3] |= 4u;
                      if ( ((*(_DWORD *)(v12 + 176) ^ v84) & 0xA00) != 0 )
                        NtfsPostUsnChangeWithOverrideOption((_DWORD)Context, *v37, 0x8000, 0, 0LL, 0LL, 0LL);
                    }
                    v48 = a8 | 8;
                    if ( (*(_DWORD *)(a9 + 156) & 0x40) == 0 )
                      v48 = a8;
                    v71 = NtfsOpenAttribute(
                            (__int64)Context,
                            *(_QWORD *)(a9 + 176),
                            *(_QWORD *)(v12 + 96),
                            a3,
                            v12,
                            a5,
                            (const void **)a6,
                            a7,
                            v75,
                            2,
                            0,
                            v48,
                            0LL,
                            v37,
                            a9,
                            (__int64 *)(a9 + 112));
                  }
LABEL_84:
                  v36 = Irp;
                  goto LABEL_150;
                }
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 669725LL);
                v71 = -1073741790;
              }
            }
LABEL_150:
            if ( v69 )
              NtfsCleanupAttributeContext(v30, v89);
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a9 + 104) + 196LL));
            if ( i )
              _InterlockedDecrement((volatile signed __int32 *)(i + 196));
            _InterlockedDecrement((volatile signed __int32 *)(v12 + 24));
            v28 = v71;
            if ( v71 >= 0 )
            {
              *(_DWORD *)(*(_QWORD *)(a9 + 104) + 496LL) |= 0x800u;
              v56 = *(_QWORD **)(a9 + 104);
              if ( NtfsUnlockSystemFilePages((__int64)Context, v56, 0, 2) && (*(_DWORD *)(v56[22] + 24LL) & 0x1000) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(v56[22] + 24LL), 0xFFFFEFFF);
              CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(v56[34] + 16LL), 0LL, 0, 0);
              v28 = v74;
              *((_QWORD *)v36 + 7) = a4 != 0 ? 0 : 3;
            }
LABEL_179:
            if ( HIDWORD(v75) )
            {
              v63 = ~HIDWORD(v75);
              if ( !v82 )
              {
                v64 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL);
                *(_DWORD *)(v64 + 20) &= v63;
              }
              *v83 &= v63;
            }
            return (unsigned int)v28;
          }
          v33 = *(_QWORD *)(a9 + 104);
          i = v33;
        }
        _InterlockedAdd((volatile signed __int32 *)(v33 + 196), 1u);
        v49 = i;
        if ( !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(i + 272) + 16LL), &NtfsLarge0)
          || (v30 = *(_QWORD *)(v49 + 512)) != 0
          && (Context[107] & 0x80008) == 0
          && (v30 = *(_QWORD *)(v30 + 112)) != 0
          && !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v30 + 16LL), &NtfsLarge0) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226051LL, 669597LL);
          v71 = -1073741245;
          goto LABEL_84;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v33 + 196));
      }
    }
  }
  return result;
}
