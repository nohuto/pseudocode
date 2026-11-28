/*
 * XREFs of NtfsOverwriteAttr @ 0x1C015C6E4
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C0155BD0 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnlockSystemFilePages @ 0x1C00232E0 (NtfsUnlockSystemFilePages.c)
 *     Feature_Servicing_2106c_32511801__private_IsEnabled @ 0x1C0033128 (Feature_Servicing_2106c_32511801__private_IsEnabled.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C0055CE4 (TxfOverwriteAttribute.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0066804 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsGetReparsePointValue @ 0x1C00D3018 (NtfsGetReparsePointValue.c)
 *     TxfUseCurrentFileInfo @ 0x1C00D57DC (TxfUseCurrentFileInfo.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsAddEa @ 0x1C00F86F4 (NtfsAddEa.c)
 *     NtfsRemoveDataAttributes @ 0x1C0105F64 (NtfsRemoveDataAttributes.c)
 *     NtfsReplaceAttribute @ 0x1C0122BE4 (NtfsReplaceAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsEffectiveMode @ 0x1C014DE30 (NtfsEffectiveMode.c)
 *     NtfsAddStructToRollbackList @ 0x1C01515B0 (NtfsAddStructToRollbackList.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0151750 (NtfsUpdateScbFromAttribute.c)
 *     NtfsOpenAttributeCheck @ 0x1C0153660 (NtfsOpenAttributeCheck.c)
 *     NtfsBreakBatchOplock @ 0x1C0153BF0 (NtfsBreakBatchOplock.c)
 *     NtfsCheckExistingFile @ 0x1C0156C90 (NtfsCheckExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C0158940 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C015A720 (TxfOpenFileProcessing.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C015D9DC (NtfsIsSparseStreamRemaining.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C015E000 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRemoveReparsePoint @ 0x1C0205950 (NtfsRemoveReparsePoint.c)
 *     TxfGetTransFileInfo @ 0x1C0259958 (TxfGetTransFileInfo.c)
 */

__int64 __fastcall NtfsOverwriteAttr(
        _DWORD *Context,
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
  __int64 v14; // r9
  int v15; // eax
  __int16 v16; // dx
  __int16 v17; // r8
  __int16 v18; // ax
  _IRP *v19; // r15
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
  int v38; // eax
  __int64 v39; // rcx
  int v40; // edx
  __int64 v41; // rax
  __int64 v42; // rbx
  __int64 v43; // r15
  __int64 v44; // rax
  int v45; // eax
  _IRP *v46; // r12
  __int64 v47; // rdx
  __int64 *v48; // r12
  int v49; // r9d
  int v50; // r13d
  __int64 v51; // rdx
  __int64 v52; // r8
  int v53; // r15d
  __int64 v54; // r9
  int v55; // eax
  int v56; // ebx
  int IsEnabled; // eax
  __int64 v58; // rcx
  int v59; // r15d
  PSLIST_ENTRY v60; // rax
  int v61; // r8d
  int v62; // r15d
  PSLIST_ENTRY v63; // rax
  int v64; // r8d
  __int64 v65; // rcx
  char v66; // al
  int v67; // ebx
  PSLIST_ENTRY v68; // rax
  int v69; // r8d
  PSLIST_ENTRY v70; // rax
  int v71; // r8d
  PSLIST_ENTRY v72; // rax
  int v73; // r8d
  PSLIST_ENTRY v74; // rax
  int v75; // edx
  int v76; // edx
  _QWORD *v77; // rbx
  int v78; // edx
  __int64 v79; // rax
  char v80; // [rsp+80h] [rbp-118h]
  int v81; // [rsp+84h] [rbp-114h]
  int v82; // [rsp+84h] [rbp-114h]
  int v83; // [rsp+84h] [rbp-114h]
  int v84; // [rsp+8Ch] [rbp-10Ch]
  int v85; // [rsp+90h] [rbp-108h]
  __int64 v86; // [rsp+94h] [rbp-104h] BYREF
  __int64 v87; // [rsp+A0h] [rbp-F8h]
  int v88; // [rsp+ACh] [rbp-ECh] BYREF
  unsigned int v89; // [rsp+B0h] [rbp-E8h] BYREF
  int v90; // [rsp+B4h] [rbp-E4h]
  int v91; // [rsp+B8h] [rbp-E0h] BYREF
  int v92; // [rsp+BCh] [rbp-DCh] BYREF
  ULONG v93; // [rsp+C0h] [rbp-D8h]
  BOOL v94; // [rsp+C4h] [rbp-D4h]
  int *v95; // [rsp+C8h] [rbp-D0h]
  int v96; // [rsp+D0h] [rbp-C8h]
  int v97; // [rsp+D4h] [rbp-C4h]
  _FILE_FULL_EA_INFORMATION *v98; // [rsp+D8h] [rbp-C0h]
  char v99[8]; // [rsp+E0h] [rbp-B8h] BYREF
  __int64 v100; // [rsp+E8h] [rbp-B0h] BYREF
  __int64 v101; // [rsp+F0h] [rbp-A8h]
  _QWORD v102[19]; // [rsp+100h] [rbp-98h] BYREF

  v84 = 0;
  v10 = 0;
  v86 = 0LL;
  v98 = 0LL;
  v93 = 0;
  v101 = *(_QWORD *)(a9 + 96);
  v11 = v101;
  v12 = *(_BYTE *)(*(_QWORD *)(a9 + 176) + 19LL);
  if ( (*(_DWORD *)(*(_QWORD *)(v101 + 96) + 24LL) & 0x40000) != 0
    && (v12 & 0xFA) == 0
    && v12 != 1
    && (*(_DWORD *)(v101 + 176) & 0x4800) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 669096LL);
    return 3221226650LL;
  }
  v14 = *(_QWORD *)(a9 + 184);
  v88 = 0;
  if ( !*(_QWORD *)(v101 + 320) || TxfUseCurrentFileInfo((__int64)Context, v101, 1, v14) )
  {
    v15 = *(_DWORD *)(v101 + 176);
    v88 = v15;
  }
  else
  {
    TxfGetTransFileInfo(v101, &v88, v99);
    LOWORD(v15) = v88;
  }
  if ( (v15 & 0x400) != 0 )
  {
    v16 = 0;
    v17 = *a6;
    if ( *a6 != 8 || a7 != 160 || **((_QWORD **)a6 + 1) != 0x30003300490024LL )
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
    v19 = a2;
    result = NtfsGetReparsePointValue((__int64)Context, a9, a2, v11, v16, 1);
    if ( (int)result < 0 || (_DWORD)result == 260 )
      return result;
  }
  else
  {
    v19 = a2;
  }
  v20 = *(_QWORD *)(a9 + 176);
  v95 = (int *)(*(_QWORD *)(v20 + 8) + 16LL);
  v94 = (*v95 & 0x2000000) != 0;
  v21 = a9 + 104;
  result = NtfsBreakBatchOplock(Context, v19, v20, v11, a3, a6, a7, (_QWORD *)(a9 + 104));
  v22 = result;
  if ( (int)result < 0 || (_DWORD)result == 871 || (_DWORD)result == 259 )
    return result;
  if ( !(_DWORD)result || (_DWORD)result == 264 )
  {
    v85 = result;
  }
  else
  {
    v22 = 0;
    v85 = 0;
  }
  v23 = a8;
  if ( (a8 & 2) != 0 )
  {
    v24 = *(unsigned __int16 *)(*(_QWORD *)(a9 + 176) + 24LL) | 0x20;
    v25 = v24 & (NtfsEffectiveMode((__int64)a2) != 0 ? 1708327 : 5902631);
    v26 = *(_DWORD *)(v11 + 176);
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
        v29 = 669283LL;
LABEL_47:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v29);
        return 3221225506LL;
      }
      return 3221225506LL;
    }
    v30 = *(_QWORD *)(a9 + 176);
    if ( (*(_DWORD *)(v30 + 16) & 0x200) != 0 && *((_QWORD *)a2 + 3) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v29 = 669295LL;
        goto LABEL_47;
      }
      return 3221225506LL;
    }
    v84 = v28;
    v10 = (*(_BYTE *)(v30 + 2) & 2) == 0 ? 0x110 : 0;
    v23 = a8;
  }
  else if ( *((_QWORD *)a2 + 3) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 669310LL);
    return 3221225485LL;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a9 + 176) + 2LL) & 2) == 0 )
  {
    if ( a4 )
      v10 |= 0x10000u;
    else
      v10 |= 2u;
  }
  v31 = *v95;
  if ( (v10 & *v95) != v10 )
  {
    v32 = v10 & ~v31;
    HIDWORD(v86) = v32;
    *v95 = v32 | v31;
    v33 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL);
    if ( (*(_DWORD *)(v33 + 12) & 4) != 0 )
      *(_DWORD *)(v33 + 20) |= v32;
  }
  v34 = NtfsCheckExistingFile((__int64)Context, a9, a3, a7 == 160, v23, 0);
  v35 = v34;
  if ( v34 < 0 || v34 == 871 )
    goto LABEL_219;
  v35 = NtfsOpenAttributeCheck(Context, a2, a9, a3, 0, (int *)&v86);
  v81 = v35;
  if ( v35 == -1073741757 && **(_WORD **)v21 == 1797 && (*(_DWORD *)(*(_QWORD *)(a9 + 176) + 16LL) & 0x100) == 0 )
  {
    v36 = FsRtlOplockBreakH((POPLOCK)(*(_QWORD *)v21 + 88LL), a2, 0, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
    if ( v36 == 259 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 871LL, 669409LL);
      v35 = 871;
      goto LABEL_219;
    }
    if ( v36 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v36 < 0xFFFFFFED
        && v36 != -1073741802
        && (unsigned int)(v36 + 2147483643) > 1
        && v36 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v36, 669413LL);
      }
      v35 = v36;
      v81 = v36;
    }
  }
  else
  {
    v37 = 0;
    if ( v35 < 0 || !v22 )
    {
      if ( v35 <= 0 || v35 == 264 )
        v37 = v35;
      v85 = v37;
    }
  }
  if ( v35 < 0 || v35 == 259 || v35 == 871 )
    goto LABEL_219;
  memset(v102, 0, 0x58uLL);
  v80 = 0;
  v87 = 0LL;
  v38 = v86;
  v39 = 3LL;
  if ( (_DWORD)v86 == 1 )
    v38 = 3;
  LODWORD(v86) = v38;
  if ( HIDWORD(v86) )
  {
    v40 = ~HIDWORD(v86);
    if ( !v94 )
    {
      v39 = *(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL);
      *(_DWORD *)(*(_QWORD *)(v39 + 8) + 20LL) &= v40;
    }
    *v95 &= v40;
  }
  _InterlockedAdd((volatile signed __int32 *)(v11 + 24), 1u);
  _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v21 + 196LL), 1u);
  v41 = 0LL;
  v87 = 0LL;
  while ( (a8 & 2) != 0 )
  {
    if ( v41 )
      v39 = *(_QWORD *)(v41 + 152);
    else
      v39 = *(_QWORD *)(v11 + 64);
    while ( v39 != v11 + 64 )
    {
      v42 = v39 - 152;
      v44 = *(_QWORD *)(v39 - 152 + 512);
      if ( !v44 || (*(_DWORD *)(v44 + 24) & 6) == 0 )
        goto LABEL_113;
      v39 = *(_QWORD *)v39;
    }
    v42 = 0LL;
LABEL_113:
    v87 = v42;
    if ( !v42 )
      goto LABEL_114;
LABEL_99:
    _InterlockedAdd((volatile signed __int32 *)(v42 + 196), 1u);
    v43 = v87;
    if ( !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v87 + 272) + 16LL), &NtfsLarge0)
      || (v39 = *(_QWORD *)(v43 + 512)) != 0
      && (Context[107] & 0x80008) == 0
      && (v39 = *(_QWORD *)(v39 + 112)) != 0
      && !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v39 + 16LL), &NtfsLarge0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226051LL, 669579LL);
      v82 = -1073741245;
      goto LABEL_209;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v42 + 196));
    v41 = v87;
  }
  if ( !v41 )
  {
    v42 = *(_QWORD *)(a9 + 104);
    v87 = v42;
    goto LABEL_99;
  }
  v87 = 0LL;
LABEL_114:
  if ( !v85 )
  {
    v45 = v81;
    if ( v81 && v81 != 264 )
      v45 = 0;
    v85 = v45;
  }
  v46 = a2;
  if ( !*((_QWORD *)a2 + 3) )
  {
LABEL_122:
    if ( *(_QWORD *)(a9 + 184) )
    {
      if ( (*(_DWORD *)(v11 + 4) & 4) == 0 )
      {
        v47 = *(_QWORD *)(a9 + 104);
        if ( (*(_DWORD *)(v47 + 184) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute((__int64)Context, v47, 0LL);
      }
    }
    v48 = (__int64 *)(a9 + 104);
    v82 = TxfOpenFileProcessing(
            (__int64)Context,
            v11,
            *(_QWORD *)(a9 + 104),
            a3,
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL) + 20LL) | 2u,
            0,
            *(_QWORD *)(*(_QWORD *)(a9 + 176) + 48LL),
            a9,
            0LL);
    if ( v82 )
      goto LABEL_209;
    if ( *(_QWORD *)(a9 + 184) && (*(_DWORD *)(v11 + 4) & 4) == 0 )
    {
      memset(v102, 0, 0x58uLL);
      v80 = 1;
      if ( !NtfsLookupInFileRecord(
              (__int64)Context,
              *(_QWORD *)(*v48 + 168),
              (_DWORD *)(*(_QWORD *)(*v48 + 168) + 8LL),
              *(_DWORD *)(*v48 + 240),
              (PCUNICODE_STRING)(*v48 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)v102)
        && (*(_DWORD *)(*v48 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (_DWORD)Context,
          2,
          669686,
          v49,
          *(_QWORD *)(*v48 + 168) + 8LL,
          *(_QWORD *)(*v48 + 168),
          0);
        NtfsAttachRepairInfoPriv((__int64)Context, 512, 0LL, (_LIST_ENTRY *)0xA9000A37F6LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225730LL, 669686LL);
        NtfsRaiseStatusInternal(
          (__int64)Context,
          -1073741566,
          *(_QWORD *)(*v48 + 168) + 8,
          *(_QWORD *)(*v48 + 168),
          669686LL);
      }
      TxfOverwriteAttribute((__int64)Context, *v48, v102, 0);
    }
    v50 = *(_DWORD *)(v11 + 176);
    v97 = v50;
    v51 = *v48;
    if ( *(_DWORD *)(*v48 + 240) == 128 && ((*(_DWORD *)(v51 + 184) & 0x6000000) != 0 || *(_QWORD *)(v51 + 600) == -1LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 669707LL);
      v82 = -1073741790;
LABEL_209:
      v46 = a2;
      goto LABEL_210;
    }
    v52 = *v48;
    if ( (v50 & 0x4000) != 0 && (*(_DWORD *)(v51 + 184) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute((__int64)Context, v51, 0LL);
      v52 = *(_QWORD *)(a9 + 104);
    }
    if ( (*(_WORD *)(v52 + 444) & 0x4000) != 0 && *(_DWORD *)(v52 + 240) == 128 )
    {
      if ( qword_1C0095430 )
      {
        v100 = 0LL;
        v91 = 0;
        if ( (int)qword_1C0095430(Context, v11, v52 + 248, &v91, &v100) >= 0 && (unsigned int)(v91 - 1) <= 1 )
        {
          if ( !qword_1C0095440 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225488LL, 669764LL);
            NtfsRaiseStatusInternal((__int64)Context, -1073741808, 0, 0, 669764LL);
          }
          v83 = qword_1C0095440(Context, v11);
          if ( v83 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v83 < 0xFFFFFFED
              && v83 != -1073741802
              && (unsigned int)(v83 + 2147483643) > 1
              && v83 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)v83, 669756LL);
            }
            NtfsRaiseStatusInternal((__int64)Context, v83, 0, 0, 669756LL);
          }
        }
      }
    }
    v53 = a8 & 2;
    v90 = v53;
    if ( (a8 & 2) == 0 )
    {
LABEL_191:
      NtfsReplaceAttribute((__int64)Context, *(_QWORD *)(a9 + 176), (_DWORD *)v11, *v48, a3, *((_QWORD *)a2 + 11));
      NtfsPostUsnChangeWithOverrideOption((_DWORD)Context, *v48, 4, 0, 0LL, *(_QWORD *)(*v48 + 32), 0LL);
      if ( v53 )
      {
        if ( *(_BYTE *)(*v48 + 444) )
        {
          v68 = NtfsAddStructToRollbackList((__int64)Context, 1827, (_SLIST_ENTRY *)v11, 1);
          v69 = ~(unsigned __int16)*((_DWORD *)&v68[2].Next + 3) & 0x800;
          *((_DWORD *)&v68[2].Next + 3) |= v69;
          *((_DWORD *)&v68[2].Next + 2) |= *(_DWORD *)(v11 + 176) & v69;
          HIDWORD(v68->Next) |= 0x10u;
          *(_DWORD *)(v11 + 176) |= 0x800u;
        }
        else
        {
          v70 = NtfsAddStructToRollbackList((__int64)Context, 1827, (_SLIST_ENTRY *)v11, 1);
          v71 = ~(unsigned __int16)*((_DWORD *)&v70[2].Next + 3) & 0x800;
          *((_DWORD *)&v70[2].Next + 3) |= v71;
          *((_DWORD *)&v70[2].Next + 2) |= *(_DWORD *)(v11 + 176) & v71;
          HIDWORD(v70->Next) |= 0x10u;
          *(_DWORD *)(v11 + 176) &= ~0x800u;
        }
        *(_DWORD *)(v11 + 184) |= 4u;
        *(_DWORD *)(v11 + 4) |= 0x10u;
        Context[4] |= 4u;
        if ( *(__int16 *)(*v48 + 444) < 0 || (unsigned __int8)NtfsIsSparseStreamRemaining(Context, v11) )
        {
          v74 = NtfsAddStructToRollbackList((__int64)Context, 1827, (_SLIST_ENTRY *)v11, 1);
          v75 = ~*((_DWORD *)&v74[2].Next + 3) & 0x200;
          *((_DWORD *)&v74[2].Next + 3) |= v75;
          *((_DWORD *)&v74[2].Next + 2) |= *(_DWORD *)(v11 + 176) & v75;
          HIDWORD(v74->Next) |= 0x10u;
          *(_DWORD *)(v11 + 176) |= 0x200u;
        }
        else
        {
          if ( (*(_DWORD *)(v11 + 176) & 0x200) != 0 )
            MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!FlagOn( ThisFcb->Info.FileAttributes, FILE_ATTRIBUTE_SPARSE_FILE )");
          v72 = NtfsAddStructToRollbackList((__int64)Context, 1827, (_SLIST_ENTRY *)v11, 1);
          v73 = ~*((_DWORD *)&v72[2].Next + 3) & 0x200;
          *((_DWORD *)&v72[2].Next + 3) |= v73;
          *((_DWORD *)&v72[2].Next + 2) |= *(_DWORD *)(v11 + 176) & v73;
          HIDWORD(v72->Next) |= 0x10u;
          *(_DWORD *)(v11 + 176) &= ~0x200u;
        }
        *(_DWORD *)(v11 + 184) |= 4u;
        *(_DWORD *)(v11 + 4) |= 0x10u;
        Context[4] |= 4u;
        if ( ((*(_DWORD *)(v11 + 176) ^ v97) & 0xA00) != 0 )
          NtfsPostUsnChangeWithOverrideOption((_DWORD)Context, *v48, 0x8000, 0, 0LL, 0LL, 0LL);
      }
      v76 = a8 | 8;
      if ( (*(_DWORD *)(a9 + 156) & 0x40) == 0 )
        v76 = a8;
      v82 = NtfsOpenAttribute(
              (__int64)Context,
              *(_QWORD *)(a9 + 176),
              *(_QWORD *)(v11 + 96),
              a3,
              v11,
              a5,
              (const void **)a6,
              a7,
              v86,
              2,
              0,
              v76,
              0LL,
              (__int64 *)(a9 + 104),
              a9,
              (__int64 *)(a9 + 112));
      v46 = a2;
      goto LABEL_210;
    }
    v54 = *(_QWORD *)(a9 + 184);
    v89 = 0;
    v92 = 0;
    if ( !*(_QWORD *)(v11 + 320) || TxfUseCurrentFileInfo((__int64)Context, v11, 1, v54) )
    {
      v39 = *(unsigned int *)(v11 + 176);
      v89 = *(_DWORD *)(v11 + 176);
      v92 = *(_DWORD *)(v11 + 180);
    }
    else
    {
      TxfGetTransFileInfo(v11, &v89, &v92);
      v39 = v89;
    }
    if ( (v39 & 0x400) != 0 )
    {
      if ( *(_BYTE *)(*(_QWORD *)(v11 + 96) + 778LL) < 2u )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 669800LL);
        v82 = -1073741156;
        v46 = a2;
        goto LABEL_210;
      }
      NtfsRemoveReparsePoint(Context, v11);
    }
    NtfsAddEa((__int64)Context, *(_QWORD *)(v11 + 96), v11, v98, v93, (__int64)a2 + 48);
    v55 = *(_DWORD *)(v11 + 176);
    v56 = v84;
    if ( (v55 & 0x10000000) != 0 )
      v56 = v84 | 0x10000000;
    if ( (v55 & 0x20000000) != 0 )
      v56 |= 0x20000000u;
    IsEnabled = Feature_Servicing_2106c_32511801__private_IsEnabled();
    v58 = IsEnabled != 0;
    if ( !IsEnabled )
    {
      if ( !a4 )
        v56 |= *(_DWORD *)(v11 + 176);
      goto LABEL_176;
    }
    v59 = *(_DWORD *)(v11 + 176) ^ v56;
    if ( a4 )
    {
      v96 = *(_DWORD *)(v11 + 176) ^ v56;
      if ( v59 )
      {
        v60 = NtfsAddStructToRollbackList((__int64)Context, 1827, (_SLIST_ENTRY *)v11, 1);
        v61 = v59 & ~(v59 & *((_DWORD *)&v60[2].Next + 3));
        v58 = *((_DWORD *)&v60[2].Next + 3) | (unsigned int)v61;
        *((_DWORD *)&v60[2].Next + 3) = v58;
        *((_DWORD *)&v60[2].Next + 2) |= *(_DWORD *)(v11 + 176) & v61;
        HIDWORD(v60->Next) |= 0x10u;
        v53 = v90;
LABEL_176:
        *(_DWORD *)(v11 + 176) = v56;
        goto LABEL_177;
      }
    }
    else
    {
      v62 = v56 & v59;
      v96 = v62;
      if ( v62 )
      {
        v63 = NtfsAddStructToRollbackList((__int64)Context, 1827, (_SLIST_ENTRY *)v11, 1);
        v64 = v62 & ~(v62 & *((_DWORD *)&v63[2].Next + 3));
        v58 = *((_DWORD *)&v63[2].Next + 3) | (unsigned int)v64;
        *((_DWORD *)&v63[2].Next + 3) = v58;
        *((_DWORD *)&v63[2].Next + 2) |= *(_DWORD *)(v11 + 176) & v64;
        HIDWORD(v63->Next) |= 0x10u;
        *(_DWORD *)(v11 + 176) |= v56;
        v53 = v90;
LABEL_177:
        if ( v80 )
        {
          NtfsCleanupAttributeContext(v58, v102);
          v80 = 0;
        }
        if ( (unsigned int)Feature_Servicing_2106c_32511801__private_IsEnabled() )
        {
          if ( (*(_DWORD *)(v11 + 176) & 1) != 0 )
          {
            v65 = *(_QWORD *)(a9 + 176);
            v66 = *(_BYTE *)(v65 + 2);
            if ( (v66 & 0x40) == 0 && (v50 & 1) == 0 )
              *(_BYTE *)(v65 + 2) = v66 | 0x40;
            v67 = a3;
          }
          else
          {
            v67 = a3;
          }
        }
        else
        {
          v67 = a3;
          NtfsRemoveDataAttributes(
            (__int64)Context,
            a9,
            v11,
            a3,
            *(_QWORD *)(*(_QWORD *)(a9 + 176) + 48LL),
            a5,
            *(_DWORD *)(a9 + 156));
        }
        if ( ((*(_DWORD *)(v11 + 176) ^ v50) & 0x2000) != 0 )
          NtfsPostUsnChangeWithOverrideOption((_DWORD)Context, *v48, 0x4000, 0, 0LL, 0LL, 0LL);
        if ( (unsigned int)Feature_Servicing_2106c_32511801__private_IsEnabled() )
          NtfsRemoveDataAttributes(
            (__int64)Context,
            a9,
            v11,
            v67,
            *(_QWORD *)(*(_QWORD *)(a9 + 176) + 48LL),
            a5,
            *(_DWORD *)(a9 + 156));
        goto LABEL_191;
      }
    }
    v53 = v90;
    goto LABEL_177;
  }
  if ( !*(_QWORD *)(a9 + 184) )
  {
    v98 = (_FILE_FULL_EA_INFORMATION *)*((_QWORD *)a2 + 3);
    v93 = *(_DWORD *)(*(_QWORD *)(a9 + 176) + 32LL);
    goto LABEL_122;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225551LL, 669627LL);
  v82 = -1073741745;
LABEL_210:
  if ( v80 )
    NtfsCleanupAttributeContext(v39, v102);
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a9 + 104) + 196LL));
  if ( v87 )
    _InterlockedDecrement((volatile signed __int32 *)(v87 + 196));
  _InterlockedDecrement((volatile signed __int32 *)(v11 + 24));
  v35 = v82;
  if ( v82 >= 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a9 + 104) + 496LL) |= 0x800u;
    v77 = *(_QWORD **)(a9 + 104);
    if ( NtfsUnlockSystemFilePages((__int64)Context, v77, 0, 2) && (*(_DWORD *)(v77[22] + 24LL) & 0x1000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(v77[22] + 24LL), 0xFFFFEFFF);
    CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(v77[34] + 16LL), 0LL, 0, 0);
    v35 = v85;
    *((_QWORD *)v46 + 7) = a4 != 0 ? 0 : 3;
  }
LABEL_219:
  if ( HIDWORD(v86) )
  {
    v78 = ~HIDWORD(v86);
    if ( !v94 )
    {
      v79 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL);
      *(_DWORD *)(v79 + 20) &= v78;
    }
    *v95 &= v78;
  }
  return (unsigned int)v35;
}
