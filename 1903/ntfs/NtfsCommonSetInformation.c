/*
 * XREFs of NtfsCommonSetInformation @ 0x1C00E3C60
 * Callers:
 *     NtfsFspDispatch @ 0x1C0021890 (NtfsFspDispatch.c)
 *     NtfsFsdSetInformation @ 0x1C00E39C0 (NtfsFsdSetInformation.c)
 *     NtfsCommonSetInformationCallout @ 0x1C01E7EB0 (NtfsCommonSetInformationCallout.c)
 * Callees:
 *     NtfsAcquirePagingResourceShared @ 0x1C0018800 (NtfsAcquirePagingResourceShared.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0018DE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetDesiredStorageClassInfo @ 0x1C004659C (NtfsSetDesiredStorageClassInfo.c)
 *     NtfsSetLinkInfo @ 0x1C00B1244 (NtfsSetLinkInfo.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00C3F38 (NtfsWriteUsnJournalChanges.c)
 *     NtfsSetRenameInfo @ 0x1C00CD714 (NtfsSetRenameInfo.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C00DA0D0 (TxfSetupTransactionContextFromFcb.c)
 *     NtfsSetStorageReserveIdInfo @ 0x1C00E1230 (NtfsSetStorageReserveIdInfo.c)
 *     NtfsSetBasicInfo @ 0x1C00E18D8 (NtfsSetBasicInfo.c)
 *     NtfsSetDispositionInfo @ 0x1C00E2354 (NtfsSetDispositionInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00E2854 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00E4CA0 (NtfsSetEndOfFileInfo.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00FF4C0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0117380 (NtfsCommitCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C01496CC (NtfsAcquireExclusiveVcb.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C014B7DC (NtfsSetValidDataLengthInfo.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C01E8F44 (NtfsSetCaseSensitiveInfo.c)
 *     NtfsSetSfioReservation @ 0x1C01E9210 (NtfsSetSfioReservation.c)
 *     NtfsSetShortNameInfo @ 0x1C01E95E4 (NtfsSetShortNameInfo.c)
 *     NtfsWalkDownTreeOnDisk @ 0x1C01EB66C (NtfsWalkDownTreeOnDisk.c)
 */

__int64 __fastcall NtfsCommonSetInformation(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  char v4; // r15
  char v5; // r12
  __int64 v6; // rcx
  int v7; // r14d
  _FILE_OBJECT *v8; // rax
  __int64 v9; // rdi
  __int64 v10; // r13
  __int64 v11; // rsi
  __int64 v12; // r8
  int v13; // eax
  unsigned int v14; // edx
  int v15; // eax
  int v16; // eax
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r15
  _DWORD *v20; // r15
  int v21; // edx
  __int64 v22; // rcx
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // eax
  BOOL v26; // esi
  PVOID *v27; // r13
  ULONG v28; // r8d
  _IRP *v29; // rsi
  NTSTATUS v30; // eax
  int v31; // edi
  __int64 v32; // rax
  __int64 v33; // rdx
  char v34; // al
  __int64 v35; // r15
  _FILE_OBJECT *v36; // r14
  int valid; // eax
  unsigned __int32 v38; // eax
  __int64 v39; // rsi
  int v40; // edx
  int v41; // r15d
  int v42; // eax
  __int64 v43; // r8
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  int v45; // ecx
  __int64 v46; // r9
  __int64 v47; // r9
  int v48; // edx
  struct _SECURITY_SUBJECT_CONTEXT *v49; // rax
  unsigned int v50; // eax
  void *v51; // rcx
  unsigned int v52; // eax
  void *v53; // rcx
  bool v54; // sf
  int v55; // eax
  __int64 v57; // rcx
  __int64 v58; // rdx
  _QWORD *v59; // rcx
  __int64 v60; // r8
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-B8h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutinea; // [rsp+20h] [rbp-B8h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutineb; // [rsp+20h] [rbp-B8h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutinec; // [rsp+20h] [rbp-B8h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutined; // [rsp+20h] [rbp-B8h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutinee; // [rsp+20h] [rbp-B8h]
  char PostIrpRoutine; // [rsp+28h] [rbp-B0h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutinea; // [rsp+28h] [rbp-B0h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutineb; // [rsp+28h] [rbp-B0h]
  char v70; // [rsp+40h] [rbp-98h]
  NTSTATUS Status; // [rsp+44h] [rbp-94h]
  unsigned __int32 Statusa; // [rsp+44h] [rbp-94h]
  NTSTATUS v73; // [rsp+48h] [rbp-90h]
  _FILE_OBJECT *v74; // [rsp+50h] [rbp-88h]
  __int64 v75; // [rsp+58h] [rbp-80h]
  unsigned __int32 v76; // [rsp+60h] [rbp-78h]
  __int64 v77; // [rsp+68h] [rbp-70h]
  __int64 v78; // [rsp+70h] [rbp-68h]
  unsigned int v79; // [rsp+78h] [rbp-60h]
  __int64 v80; // [rsp+80h] [rbp-58h]
  __int64 v81; // [rsp+88h] [rbp-50h]
  __int64 v82; // [rsp+90h] [rbp-48h]
  char v84; // [rsp+F0h] [rbp+18h]
  char v85; // [rsp+F8h] [rbp+20h]

  v2 = a2;
  v73 = 0;
  v76 = 0;
  v70 = 0;
  v85 = 0;
  v4 = 0;
  v84 = 0;
  v5 = 0;
  v6 = *(_QWORD *)(a2 + 184);
  v7 = *(_DWORD *)(v6 + 16);
  v8 = *(_FILE_OBJECT **)(v6 + 48);
  v74 = v8;
  v9 = *((_QWORD *)v8 + 3);
  v81 = v9;
  if ( v9 )
  {
    v10 = *(_QWORD *)(v9 + 176);
    v82 = v10;
    v78 = v10;
    v11 = *((_QWORD *)v8 + 4);
    v80 = v11;
    v12 = *(_QWORD *)(v9 + 168);
    v75 = v12;
    v77 = v12;
    v13 = *(_DWORD *)(v10 + 4);
    if ( (v13 & 1) == 0 && (!v11 || *(_BYTE *)(v11 + 88) != 4 || (v13 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v11 )
      v14 = *(unsigned __int8 *)(v11 + 88);
    else
      v14 = 5;
  }
  else
  {
    v11 = 0LL;
    v80 = 0LL;
    v14 = 1;
    v12 = v77;
    v75 = v77;
    v10 = v78;
    v82 = v78;
  }
  v79 = v14;
  if ( v14 <= 6 && (v15 = 82, _bittest(&v15, v14)) || v14 != 2 && v7 == 39 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 985214LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v60 = 985215LL;
LABEL_289:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v60);
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v10 + 4) & 0x2000000) != 0 && v7 != 44 && v7 != 14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 985222LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 985223LL);
    return 3221225634LL;
  }
  if ( v11 && (*(_DWORD *)(v11 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 985230LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v60 = 985231LL;
    goto LABEL_289;
  }
  if ( !*(_BYTE *)(v2 + 68) )
  {
    if ( v7 == 20 || v7 == 19 )
    {
      if ( v14 == 3 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 985259LL);
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v60 = 985260LL;
        goto LABEL_289;
      }
    }
    else if ( v7 == 40 )
    {
      if ( *(_WORD *)v9 == 1796 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 985273LL);
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v60 = 985274LL;
        goto LABEL_289;
      }
    }
    else if ( v7 == 44 && v14 != 2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 985287LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v60 = 985288LL;
      goto LABEL_289;
    }
    if ( v7 == 20 )
    {
      v4 = *(_BYTE *)(v6 + 33);
      v84 = v4;
    }
    if ( v11 && (*(_DWORD *)(v11 + 8) & 0x10) != 0 && v7 != 14 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863873LL, 985322LL);
      NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 985322LL);
    }
    if ( v7 != 20 )
    {
      if ( v7 != 19 && v7 != 64 )
      {
        switch ( v7 )
        {
          case 4:
          case 13:
            break;
          case 10:
          case 11:
          case 65:
          case 72:
            if ( (*(_DWORD *)(a1 + 8) & 0x20) == 0 )
            {
              PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                                  (POOL_TYPE)17,
                                                                  0x20uLL,
                                                                  0x4646744Eu);
              *(_QWORD *)(a1 + 200) = PoolWithTag;
              *(_DWORD *)(a1 + 8) |= 0x20u;
              SeCaptureSubjectContext(PoolWithTag);
              v12 = v75;
            }
            goto LABEL_103;
          case 40:
LABEL_103:
            if ( (*(_DWORD *)(v12 + 176) & 0x10000000) != 0 )
              *(_DWORD *)(a1 + 8) |= 0x100u;
            LOBYTE(v12) = 1;
            if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
              NtfsAcquireExclusiveVcb(a1, v10, v12);
            else
              NtfsAcquireSharedVcb(a1, v10, v12);
            goto LABEL_24;
          case 71:
            if ( (*(_DWORD *)(a1 + 8) & 0x20) == 0 )
            {
              v49 = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x4646744Eu);
              *(_QWORD *)(a1 + 200) = v49;
              *(_DWORD *)(a1 + 8) |= 0x20u;
              SeCaptureSubjectContext(v49);
              v2 = a2;
            }
            if ( (**(_DWORD **)(v2 + 24) & 1) != 0 )
            {
              LOBYTE(v12) = 1;
              NtfsAcquireExclusiveVcb(a1, v10, v12);
              v70 = 1;
            }
            goto LABEL_25;
          default:
            goto LABEL_25;
        }
      }
      if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
      {
        LOBYTE(v12) = 1;
        NtfsAcquireExclusiveVcb(a1, v10, v12);
      }
      else
      {
        while ( 1 )
        {
          v16 = *(_DWORD *)(a1 + 288);
          if ( !v16 )
            break;
          v50 = v16 - 1;
          *(_DWORD *)(a1 + 288) = v50;
          v51 = *(void **)(a1 + 16 * (v50 + 19LL));
          if ( v51 )
          {
            CcUnpinData(v51);
            *(_QWORD *)(16 * (*(unsigned int *)(a1 + 288) + 19LL) + a1) = 0LL;
          }
        }
        if ( !ExAcquireResourceSharedLite((PERESOURCE)(v10 + 2160), (*(_DWORD *)(a1 + 8) & 1) != 0) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1901660LL);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901660LL);
        }
      }
LABEL_24:
      v70 = 1;
LABEL_25:
      if ( v4 || v7 == 4 )
      {
        v5 = 1;
        if ( *(_QWORD *)(v9 + 16) )
        {
          NtfsAcquirePagingResourceShared(a1, v9, 1u);
          v85 = 1;
          FsRtlAcquireEofLock(v9 + 104, v9 + 144);
          if ( a1 )
            *(_QWORD *)(a1 + 56) = v9;
        }
        v19 = v75;
        NtfsAcquireExclusiveFcb(a1, v75, v9, 0);
      }
      else
      {
        if ( *(_QWORD *)(v9 + 16) )
        {
          v17 = (unsigned int)(v7 - 10);
          if ( (unsigned int)v17 <= 0x3E )
          {
            v18 = 0x40C0000060000603LL;
            if ( _bittest64(&v18, v17) )
              *(_DWORD *)(a1 + 4) |= 0x10000u;
          }
        }
        v19 = v75;
      }
      if ( !v5 )
      {
        NtfsAcquireFcbWithPaging(a1, v19, v9, 0);
        if ( (*(_DWORD *)(v9 + 496) & 0x40) != 0 || (*(_DWORD *)(v19 + 4) & 1) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 985598LL);
          NtfsRaiseStatusInternal(a1, -1073741533, 0, 0, 985598LL);
        }
      }
      v20 = (_DWORD *)(v9 + 496);
      v21 = *(_DWORD *)(v9 + 496);
      if ( (*(_DWORD *)(v10 + 4) & 0x1000001) != 1 || (v21 & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 985631LL);
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 985631LL);
      }
      if ( (v21 & 0x4000000) != 0 && v7 != 44 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 985643LL);
        NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 985643LL);
      }
      if ( (v21 & 0x1000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225480LL, 985651LL);
        NtfsRaiseStatusInternal(a1, -1073741816, 0, 0, 985651LL);
      }
      if ( v7 != 14 )
      {
        if ( v84 )
          goto LABEL_96;
        if ( v11 && *(_QWORD *)(v11 + 80) )
        {
          Statusa = TxfSetupTransactionContextFromCcb(a1, (_DWORD)v74, 1, 0);
          if ( Statusa )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, Statusa, 985680LL);
            ExRaiseStatus(Statusa);
          }
        }
        else
        {
          v22 = *((_QWORD *)v74 + 5);
          if ( v22 && v22 != *(_QWORD *)(v9 + 272) + 16LL )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3222863875LL, 985685LL);
            ExRaiseStatus(-1072103421);
          }
          if ( *(_QWORD *)(v9 + 512) )
            TxfSetupTransactionContextFromFcb(a1, v75, v9, a1 + 392);
        }
      }
      if ( !v84 )
      {
        if ( (v23 = (unsigned int)(v7 - 10), (unsigned int)v23 <= 0x37)
          && (v24 = 0x80000060000601LL, _bittest64(&v24, v23))
          || v7 == 13 && **(_BYTE **)(a2 + 24)
          || v7 == 64 && (**(_DWORD **)(a2 + 24) & 1) != 0 )
        {
          if ( (v25 = *(_DWORD *)(v9 + 240), v25 == 128) && *(_WORD *)v9 == 1797
            || v25 == 160
            && *(_WORD *)(v9 + 248) == 8
            && **(_QWORD **)(v9 + 256) == *(_QWORD *)L"$I30"
            && (unsigned __int16)(*(_WORD *)v9 - 1795) <= 1u )
          {
            if ( (*(_DWORD *)(v75 + 4) & 4) == 0 )
            {
              v26 = 0;
              if ( *((_BYTE *)IoGetTopLevelIrp() + 1)
                && !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)IoGetTopLevelIrp() + 3) + 32LL) + 24LL) )
              {
                v26 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)IoGetTopLevelIrp() + 3) + 32LL)
                                                         + 104LL)
                                             + 184LL)
                                 + 16LL) & 0x100) != 0;
              }
              v27 = (PVOID *)(v9 + 88);
              v28 = v26;
              v29 = (_IRP *)a2;
              v30 = FsRtlCheckOplockEx(
                      (POPLOCK)(v9 + 88),
                      (PIRP)a2,
                      v28,
                      (PVOID)a1,
                      (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsSetInformationOplockComplete,
                      (POPLOCK_FS_PREPOST_IRP)NtfsSetInformationOplockPrePostIrp);
              v31 = v30;
              Status = v30;
              if ( v30 < 0 )
              {
                v10 = v82;
                v35 = v75;
                v36 = v74;
                goto LABEL_205;
              }
              if ( v30 == 259 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 871LL, 985761LL);
                v31 = 871;
                Status = 871;
                v35 = v77;
                v10 = v78;
                v36 = v74;
                goto LABEL_205;
              }
              v73 = v30;
              if ( NtfsStatusDebugFlags && v30 )
                NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v30, 985771LL);
              v76 = Status;
              v9 = v81;
              if ( v79 == 2 )
              {
                if ( (*(_DWORD *)(*(_QWORD *)(v81 + 176) + 4LL) & 0x4000005) == 1
                  && *(_WORD *)v81 == 1797
                  && FsRtlOplockIsFastIoPossible(v27) )
                {
                  if ( *(_DWORD *)(v81 + 436)
                    || (v32 = *(_QWORD *)(v81 + 552)) != 0 && *(_BYTE *)(v32 + 16)
                    || (v33 = *(_QWORD *)(v81 + 176), (*(_DWORD *)(v33 + 4) & 0x2000000) != 0 || (*v20 & 0x4000000) != 0)
                    || *(_QWORD *)(v81 + 512)
                    || *(_QWORD *)(v33 + 40) )
                  {
                    v34 = 2;
                  }
                  else
                  {
                    v34 = 1;
                  }
                }
                else
                {
                  v34 = 0;
                }
                *(_BYTE *)(v81 + 5) = v34;
              }
              v11 = v80;
              v35 = v77;
              v10 = v78;
LABEL_68:
              switch ( v7 )
              {
                case 20:
                  CompletionRoutinea = (POPLOCK_WAIT_COMPLETE_ROUTINE)v11;
                  v29 = (_IRP *)a2;
                  v36 = v74;
                  valid = NtfsSetEndOfFileInfo(a1, (__int64)CompletionRoutinea, v70);
                  break;
                case 19:
                  CompletionRoutine = (POPLOCK_WAIT_COMPLETE_ROUTINE)v11;
                  v29 = (_IRP *)a2;
                  v36 = v74;
                  valid = NtfsSetAllocationInfo(a1, v74, a2, v9, (__int64)CompletionRoutine, PostIrpRoutine);
                  break;
                case 64:
LABEL_92:
                  CompletionRoutineb = (POPLOCK_WAIT_COMPLETE_ROUTINE)v11;
                  v29 = (_IRP *)a2;
                  v36 = v74;
                  valid = NtfsSetDispositionInfo(a1, v74, a2, v9, (__int64)CompletionRoutineb);
                  break;
                default:
                  switch ( v7 )
                  {
                    case 4:
                      CompletionRoutinec = (POPLOCK_WAIT_COMPLETE_ROUTINE)v11;
                      v29 = (_IRP *)a2;
                      v36 = v74;
                      valid = NtfsSetBasicInfo(a1, (__int64)v74, a2, v9, (__int64)CompletionRoutinec);
                      goto LABEL_72;
                    case 10:
                    case 65:
                      PostIrpRoutinea = (POPLOCK_FS_PREPOST_IRP)v11;
                      v29 = (_IRP *)a2;
                      v36 = v74;
                      valid = NtfsSetRenameInfo(a1, (__int64)v74, (_IRP *)a2, v10, v9, (__int64)PostIrpRoutinea);
                      goto LABEL_72;
                    case 11:
                    case 72:
                      CompletionRoutined = (POPLOCK_WAIT_COMPLETE_ROUTINE)v11;
                      v29 = (_IRP *)a2;
                      valid = NtfsSetLinkInfo(a1, (_IRP *)a2, v10, v9, (__int64)CompletionRoutined);
                      v36 = v74;
                      goto LABEL_72;
                    case 13:
                      goto LABEL_92;
                    case 14:
                      v29 = (_IRP *)a2;
                      v36 = v74;
                      *((_QWORD *)v74 + 13) = **(_QWORD **)(a2 + 24);
                      v31 = 0;
                      Status = 0;
                      v38 = v73;
                      goto LABEL_74;
                    case 39:
                      v47 = v11;
                      v29 = (_IRP *)a2;
                      valid = NtfsSetValidDataLengthInfo(a1, a2, v9, v47);
                      v36 = v74;
                      goto LABEL_72;
                    case 40:
                      PostIrpRoutineb = (POPLOCK_FS_PREPOST_IRP)v11;
                      v29 = (_IRP *)a2;
                      v36 = v74;
                      valid = NtfsSetShortNameInfo((PVOID)a1, v9, (__int64)PostIrpRoutineb);
                      goto LABEL_72;
                    case 44:
                      v36 = v74;
                      v29 = (_IRP *)a2;
                      valid = NtfsSetSfioReservation(a1, a2, v74, v10, v9);
                      goto LABEL_72;
                    case 67:
                      v29 = (_IRP *)a2;
                      valid = NtfsSetDesiredStorageClassInfo(a1, a2, v35);
                      v36 = v74;
                      goto LABEL_72;
                    case 71:
                      CompletionRoutinee = (POPLOCK_WAIT_COMPLETE_ROUTINE)v11;
                      v29 = (_IRP *)a2;
                      valid = NtfsSetCaseSensitiveInfo(a1, (__int64)CompletionRoutinee);
                      v36 = v74;
                      goto LABEL_72;
                    case 74:
                      v46 = v11;
                      v29 = (_IRP *)a2;
                      valid = NtfsSetStorageReserveIdInfo(a1, a2, v35, v46);
                      v36 = v74;
                      goto LABEL_72;
                    default:
                      v31 = -1073741811;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 985886LL);
                      Status = -1073741811;
                      v38 = v76;
                      v35 = v77;
                      v10 = v78;
                      v29 = (_IRP *)a2;
                      v36 = v74;
                      goto LABEL_73;
                  }
              }
LABEL_72:
              v31 = valid;
              Status = valid;
              v38 = v73;
LABEL_73:
              if ( !v31 )
              {
LABEL_74:
                if ( v38 )
                {
                  v31 = v76;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, v76, 985899LL);
                  Status = v76;
                  v35 = v77;
                  v10 = v78;
                }
              }
              if ( v31 != 259 )
              {
                v39 = *(_QWORD *)(a1 + 136);
                if ( a1 != v39 && *(_BYTE *)(a1 + 24) == 3 )
                  v39 = a1;
                v40 = *(_DWORD *)(v39 + 16);
                if ( v40 < 0 )
                  NtfsRaiseStatusInternal(a1, v40, 0, 0, 0LL);
                if ( v31 < 0 && *(_DWORD *)(v39 + 20) )
                  NtfsRaiseStatusInternal(a1, v31, 0, 0, 0LL);
                if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
                {
                  NtfsWriteUsnJournalChanges(a1);
                  NtfsCommitCurrentTransaction(a1);
                  v48 = *(_DWORD *)(v39 + 16);
                  if ( v48 < 0 )
                    NtfsRaiseStatusInternal(a1, v48, 0, 0, 0LL);
                }
LABEL_81:
                v29 = (_IRP *)a2;
              }
LABEL_205:
              if ( v85 )
              {
                if ( a1 && *(_DWORD *)(a1 + 20) )
                {
                  v58 = 0LL;
                  v59 = (_QWORD *)(a1 + 40);
                  while ( *v59 && *v59 != v35 )
                  {
                    v58 = (unsigned int)(v58 + 1);
                    ++v59;
                    if ( (unsigned int)v58 >= 2 )
                      goto LABEL_206;
                  }
                  *(_QWORD *)(a1 + 8 * v58 + 40) = v35;
                }
                else
                {
                  if ( *(_WORD *)v35 == 1794 )
                    v57 = v35;
                  else
                    v57 = *(_QWORD *)(v35 + 168);
                  ExReleaseResourceLite(*(PERESOURCE *)(v57 + 112));
                  if ( a1 )
                  {
                    if ( *(_QWORD *)(a1 + 40) == v35 )
                      *(_QWORD *)(a1 + 40) = 0LL;
                    if ( *(_QWORD *)(a1 + 48) == v35 )
                      *(_QWORD *)(a1 + 48) = 0LL;
                  }
                }
              }
LABEL_206:
              if ( v70 )
                ExReleaseResourceLite((PERESOURCE)(v10 + 2160));
              if ( v31 == 259 || v31 == 871 )
                goto LABEL_217;
              if ( v31 >= 0 && (*(_DWORD *)(a1 + 8) & 4) != 0 )
              {
                *(_QWORD *)(a1 + 360) = 0LL;
                *(_DWORD *)(a1 + 8) &= ~4u;
                *(_DWORD *)(a1 + 4) |= 0x400u;
                if ( NtfsStatusDebugFlags && Status )
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 985971LL);
                NtfsExtendedCompleteRequestInternal(a1, 0LL, Status, 0, 1);
                NtfsWalkDownTreeOnDisk(a1, v36, v29);
              }
              if ( NtfsStatusDebugFlags )
              {
                v54 = Status < 0;
                if ( !Status )
                  goto LABEL_214;
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 985981LL);
              }
              v54 = Status < 0;
LABEL_214:
              v55 = !v54;
              NtfsExtendedCompleteRequestInternal(a1, v29, Status, v29 != 0LL, v55);
LABEL_217:
              if ( NtfsStatusDebugFlags )
              {
                if ( Status )
                  NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Status, 985984LL);
              }
              return (unsigned int)Status;
            }
          }
        }
      }
LABEL_96:
      v35 = v75;
      goto LABEL_68;
    }
    if ( (*(_DWORD *)(v12 + 4) & 0x100) != 0 )
      goto LABEL_25;
    v41 = *(_DWORD *)(a1 + 8) & 1;
    *(_DWORD *)(a1 + 8) &= ~1u;
    if ( v84 )
    {
      v45 = *(_DWORD *)(v12 + 184);
      if ( (v45 & 8) == 0
        && (*(_QWORD *)(v9 + 32) == *(_QWORD *)(v12 + 168) || (*(_DWORD *)(v9 + 184) & 0x10) == 0)
        && (!*(_BYTE *)(v9 + 444)
         || *(_DWORD *)(v9 + 192)
         || *(_QWORD *)(v9 + 448) < *(_QWORD *)(v9 + 40)
         || (v45 & 0x40000000) == 0
         && ((*(_DWORD *)(v9 + 184) & 0x10) == 0 || *(_QWORD *)(v9 + 456) == *(_QWORD *)(v12 + 160))) )
      {
        goto LABEL_88;
      }
      if ( !(unsigned __int8)NtfsAcquireSharedVcb(a1, v10, 0LL) )
      {
        *(_DWORD *)(a1 + 8) |= v41;
        v31 = -1073741740;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 985392LL);
        Status = -1073741740;
        v35 = v77;
        v10 = v78;
        v36 = v74;
        goto LABEL_81;
      }
    }
    else
    {
      while ( 1 )
      {
        v42 = *(_DWORD *)(a1 + 288);
        if ( !v42 )
          break;
        v52 = v42 - 1;
        *(_DWORD *)(a1 + 288) = v52;
        v53 = *(void **)(a1 + 16 * (v52 + 19LL));
        if ( v53 )
        {
          CcUnpinData(v53);
          *(_QWORD *)(16 * (*(unsigned int *)(a1 + 288) + 19LL) + a1) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v10 + 2160), (*(_DWORD *)(a1 + 8) & 1) != 0) )
      {
        if ( *(_QWORD *)(v9 + 16) && ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 168) + 112LL)) )
          goto LABEL_88;
        *(_DWORD *)(a1 + 8) |= v41;
        LOBYTE(v43) = 1;
        NtfsAcquireSharedVcb(a1, v10, v43);
      }
    }
    v70 = 1;
LABEL_88:
    *(_DWORD *)(a1 + 8) |= v41;
    v4 = v84;
    goto LABEL_25;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225760LL, 985242LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741536, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 985243LL);
  return 3221225760LL;
}
