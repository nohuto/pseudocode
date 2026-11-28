/*
 * XREFs of NtfsCommonSetInformation @ 0x1C010DC70
 * Callers:
 *     NtfsFspDispatch @ 0x1C00252D0 (NtfsFspDispatch.c)
 *     NtfsFsdSetInformation @ 0x1C010D970 (NtfsFsdSetInformation.c)
 *     NtfsCommonSetInformationCallout @ 0x1C020F280 (NtfsCommonSetInformationCallout.c)
 * Callees:
 *     NtfsAcquireFcbWithPaging @ 0x1C0003A40 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C00059B0 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C000F4A0 (NtfsAcquirePagingResourceShared.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsSetDesiredStorageClassInfo @ 0x1C0048DD0 (NtfsSetDesiredStorageClassInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C00CFF18 (NtfsSetShortNameInfo.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E2660 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00EE240 (NtfsCommitCurrentTransaction.c)
 *     NtfsSetLinkInfo @ 0x1C00F561C (NtfsSetLinkInfo.c)
 *     NtfsSetStorageReserveIdInfo @ 0x1C00F723C (NtfsSetStorageReserveIdInfo.c)
 *     NtfsAcquireSharedVcb @ 0x1C01006E0 (NtfsAcquireSharedVcb.c)
 *     NtfsSetAllocationInfo @ 0x1C010C88C (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C010EDD0 (NtfsSetEndOfFileInfo.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0133980 (NtfsWriteUsnJournalChanges.c)
 *     NtfsSetRenameInfo @ 0x1C014364C (NtfsSetRenameInfo.c)
 *     NtfsSetDispositionInfo @ 0x1C014D158 (NtfsSetDispositionInfo.c)
 *     NtfsSetBasicInfo @ 0x1C01514A0 (NtfsSetBasicInfo.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0151F78 (NtfsAcquireExclusiveVcb.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C015BE4C (NtfsSetValidDataLengthInfo.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C017A814 (TxfSetupTransactionContextFromFcb.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C0210324 (NtfsSetCaseSensitiveInfo.c)
 *     NtfsSetSfioReservation @ 0x1C02105E4 (NtfsSetSfioReservation.c)
 *     NtfsWalkDownTreeOnDisk @ 0x1C021150C (NtfsWalkDownTreeOnDisk.c)
 */

__int64 __fastcall NtfsCommonSetInformation(__int64 a1, _IRP *a2)
{
  __int64 v2; // r9
  __int64 v4; // r13
  __int64 v5; // rdx
  char v6; // r15
  char v7; // r12
  __int64 v8; // rcx
  int v9; // r14d
  _FILE_OBJECT *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rsi
  int v13; // eax
  __int64 v14; // r8
  int v15; // eax
  int v16; // eax
  __int64 v17; // rax
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r15
  _DWORD *v21; // r15
  int v22; // eax
  __int64 v23; // rcx
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  int v26; // eax
  ULONG v27; // esi
  PVOID *v28; // r13
  NTSTATUS v29; // eax
  int v30; // ebx
  __int64 v31; // rax
  __int64 v32; // rdx
  char v33; // al
  unsigned __int32 valid; // eax
  unsigned int v35; // eax
  __int64 v36; // rsi
  int v37; // edx
  int v38; // r15d
  int v39; // eax
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  int v41; // ecx
  int v42; // edx
  struct _SECURITY_SUBJECT_CONTEXT *v43; // rax
  unsigned int v44; // eax
  void *v45; // rcx
  unsigned int v46; // eax
  void *v47; // rcx
  unsigned __int64 v48; // rsi
  bool v49; // sf
  int v50; // eax
  unsigned int v51; // ebx
  __int64 v53; // rcx
  __int64 v54; // rdx
  _QWORD *v55; // rcx
  __int64 v56; // r8
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-A8h]
  char v58; // [rsp+40h] [rbp-88h]
  unsigned __int32 Status; // [rsp+44h] [rbp-84h]
  unsigned __int32 Statusa; // [rsp+44h] [rbp-84h]
  NTSTATUS v61; // [rsp+48h] [rbp-80h]
  __int64 v62; // [rsp+50h] [rbp-78h]
  _FILE_OBJECT *v63; // [rsp+58h] [rbp-70h]
  unsigned int v64; // [rsp+60h] [rbp-68h]
  int v65; // [rsp+64h] [rbp-64h]
  __int64 v66; // [rsp+68h] [rbp-60h]
  __int64 v67; // [rsp+78h] [rbp-50h]
  __int64 v68; // [rsp+80h] [rbp-48h]
  __int64 v70; // [rsp+E0h] [rbp+18h] BYREF
  char v71; // [rsp+E8h] [rbp+20h]

  v2 = (__int64)a2;
  v61 = 0;
  v64 = 0;
  v4 = 0LL;
  v66 = 0LL;
  v5 = 0LL;
  v62 = 0LL;
  v58 = 0;
  v71 = 0;
  v6 = 0;
  LOBYTE(v70) = 0;
  v7 = 0;
  v8 = *(_QWORD *)(v2 + 184);
  v9 = *(_DWORD *)(v8 + 16);
  v10 = *(_FILE_OBJECT **)(v8 + 48);
  v63 = v10;
  v11 = *((_QWORD *)v10 + 3);
  v68 = v11;
  if ( v11 )
  {
    v4 = *(_QWORD *)(v11 + 176);
    v66 = v4;
    v12 = *((_QWORD *)v10 + 4);
    v67 = v12;
    v5 = *(_QWORD *)(v11 + 168);
    v62 = v5;
    v13 = *(_DWORD *)(v4 + 4);
    if ( (v13 & 1) == 0 && (!v12 || *(_BYTE *)(v12 + 88) != 4 || (v13 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v12 )
      v14 = *(unsigned __int8 *)(v12 + 88);
    else
      v14 = 5LL;
  }
  else
  {
    v12 = 0LL;
    v67 = 0LL;
    v14 = 1LL;
  }
  v65 = v14;
  if ( (unsigned int)v14 <= 6 && (v15 = 82, _bittest(&v15, v14)) || (_DWORD)v14 != 2 && v9 == 39 )
  {
    v51 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 985377LL);
    LOBYTE(v2) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v2, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 985378LL);
    return v51;
  }
  if ( (*(_DWORD *)(v4 + 4) & 0x2000000) != 0 && v9 != 44 && v9 != 14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 985385LL);
    LOBYTE(v2) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741662, v2, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 985386LL);
    return 3221225634LL;
  }
  if ( v12 && (*(_DWORD *)(v12 + 4) & 0x2000) != 0 )
  {
    v51 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 985393LL);
    LOBYTE(v2) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v2, 0);
    if ( !NtfsStatusDebugFlags )
      return v51;
    v56 = 985394LL;
    goto LABEL_264;
  }
  if ( !*(_BYTE *)(v2 + 68) )
  {
    if ( v9 == 20 || v9 == 19 )
    {
      if ( (_DWORD)v14 == 3 )
      {
        v51 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 985422LL);
        LOBYTE(v2) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v2, 0);
        if ( !NtfsStatusDebugFlags )
          return v51;
        v56 = 985423LL;
        goto LABEL_264;
      }
    }
    else if ( v9 == 40 )
    {
      if ( *(_WORD *)v11 == 1796 )
      {
        v51 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 985436LL);
        LOBYTE(v2) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v2, 0);
        if ( !NtfsStatusDebugFlags )
          return v51;
        v56 = 985437LL;
        goto LABEL_264;
      }
    }
    else if ( v9 == 44 && (_DWORD)v14 != 2 )
    {
      v51 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 985450LL);
      LOBYTE(v2) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v2, 0);
      if ( !NtfsStatusDebugFlags )
        return v51;
      v56 = 985451LL;
      goto LABEL_264;
    }
    if ( v9 == 20 )
    {
      v6 = *(_BYTE *)(v8 + 33);
      LOBYTE(v70) = v6;
    }
    if ( v12 && (*(_DWORD *)(v12 + 8) & 0x10) != 0 && v9 != 14 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863873LL, 985485LL);
      NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 985485LL);
    }
    if ( v9 != 20 )
    {
      if ( v9 != 19 && v9 != 64 )
      {
        switch ( v9 )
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
                                                                  (POOL_TYPE)(PoolType | 0x10),
                                                                  0x20uLL,
                                                                  0x4646744Eu);
              *(_QWORD *)(a1 + 200) = PoolWithTag;
              *(_DWORD *)(a1 + 8) |= 0x20u;
              SeCaptureSubjectContext(PoolWithTag);
            }
            goto LABEL_105;
          case 40:
LABEL_105:
            LOBYTE(v14) = 1;
            if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
              NtfsAcquireExclusiveVcb(a1, v4, v14);
            else
              NtfsAcquireSharedVcb(a1, v4, 1);
            goto LABEL_24;
          case 71:
            if ( (*(_DWORD *)(a1 + 8) & 0x20) == 0 )
            {
              v43 = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                          (POOL_TYPE)(PoolType | 0x10),
                                                          0x20uLL,
                                                          0x4646744Eu);
              *(_QWORD *)(a1 + 200) = v43;
              *(_DWORD *)(a1 + 8) |= 0x20u;
              SeCaptureSubjectContext(v43);
              v2 = (__int64)a2;
            }
            if ( (**(_DWORD **)(v2 + 24) & 1) != 0 )
            {
              LOBYTE(v14) = 1;
              NtfsAcquireExclusiveVcb(a1, v4, v14);
              v58 = 1;
            }
            goto LABEL_25;
          default:
            goto LABEL_25;
        }
      }
      if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
      {
        LOBYTE(v14) = 1;
        NtfsAcquireExclusiveVcb(a1, v4, v14);
      }
      else
      {
        while ( 1 )
        {
          v16 = *(_DWORD *)(a1 + 288);
          if ( !v16 )
            break;
          v44 = v16 - 1;
          *(_DWORD *)(a1 + 288) = v44;
          v45 = *(void **)(a1 + 16 * (v44 + 19LL));
          if ( v45 )
          {
            CcUnpinData(v45);
            *(_QWORD *)(16 * (*(unsigned int *)(a1 + 288) + 19LL) + a1) = 0LL;
          }
        }
        if ( !ExAcquireResourceSharedLite((PERESOURCE)(v4 + 2168), (*(_DWORD *)(a1 + 8) & 1) != 0) )
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901681LL);
      }
LABEL_24:
      v58 = 1;
LABEL_25:
      if ( v6 || v9 == 4 )
        v7 = 1;
      v17 = *(_QWORD *)(v11 + 16);
      if ( v7 )
      {
        if ( v17 )
        {
          NtfsAcquirePagingResourceShared(a1, v11, 1u);
          v71 = 1;
          FsRtlAcquireEofLock(v11 + 104, v11 + 144);
          if ( a1 )
            *(_QWORD *)(a1 + 56) = v11;
        }
        v20 = v62;
        NtfsAcquireExclusiveFcb(a1, v62, v11, 0);
      }
      else
      {
        if ( v17 )
        {
          v18 = (unsigned int)(v9 - 10);
          if ( (unsigned int)v18 <= 0x3E )
          {
            v19 = 0x40C0000060000603LL;
            if ( _bittest64(&v19, v18) )
              *(_DWORD *)(a1 + 4) |= 0x10000u;
          }
        }
        v20 = v62;
      }
      if ( !v7 )
      {
        NtfsAcquireFcbWithPaging(a1, v20, v11, 0);
        if ( (*(_DWORD *)(v11 + 496) & 0x40) != 0 || (*(_DWORD *)(v20 + 4) & 1) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 985751LL);
          NtfsRaiseStatusInternal(a1, -1073741533, 0, 0, 985751LL);
        }
      }
      v21 = (_DWORD *)(v11 + 496);
      v22 = *(_DWORD *)(v11 + 496);
      if ( (*(_DWORD *)(v4 + 4) & 0x1000001) != 1 || (v22 & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 985784LL);
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 985784LL);
      }
      if ( (v22 & 0x4000000) != 0 && v9 != 44 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 985796LL);
        NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 985796LL);
      }
      if ( (v22 & 0x1000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225480LL, 985804LL);
        NtfsRaiseStatusInternal(a1, -1073741816, 0, 0, 985804LL);
      }
      if ( v9 != 14 )
      {
        if ( (_BYTE)v70 )
          goto LABEL_70;
        if ( v12 && *(_QWORD *)(v12 + 80) )
        {
          Statusa = TxfSetupTransactionContextFromCcb(a1, (__int64)v63, 1, 0, (__int64)CompletionRoutine);
          if ( Statusa )
          {
            if ( NtfsStatusDebugFlags
              && (((Statusa - 294) & 0xFFFFFFFA) != 0 || Statusa == 295)
              && Statusa < 0xFFFFFFED
              && Statusa != -1073741608
              && Statusa != -1073741802
              && Statusa + 2147483643 > 1
              && Statusa != 259 )
            {
              NtfsStatusTraceAndDebugInternal(a1, Statusa, 985833LL);
            }
            ExRaiseStatus(Statusa);
          }
        }
        else
        {
          v23 = *((_QWORD *)v63 + 5);
          if ( v23 && v23 != *(_QWORD *)(v11 + 272) + 16LL )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3222863875LL, 985838LL);
            ExRaiseStatus(-1072103421);
          }
          if ( *(_QWORD *)(v11 + 512) )
            TxfSetupTransactionContextFromFcb(a1, v62, v11, a1 + 392);
        }
      }
      if ( !(_BYTE)v70 )
      {
        if ( (v24 = (unsigned int)(v9 - 10), (unsigned int)v24 <= 0x37)
          && (v25 = 0x80000060000601LL, _bittest64(&v25, v24))
          || v9 == 13 && **((_BYTE **)a2 + 3)
          || v9 == 64 && (**((_DWORD **)a2 + 3) & 1) != 0 )
        {
          if ( (v26 = *(_DWORD *)(v11 + 240), v26 == 128) && *(_WORD *)v11 == 1797
            || v26 == 160
            && *(_WORD *)(v11 + 248) == 8
            && **(_QWORD **)(v11 + 256) == 0x30003300490024LL
            && (unsigned __int16)(*(_WORD *)v11 - 1795) <= 1u )
          {
            if ( (*(_DWORD *)(v62 + 4) & 4) == 0 )
            {
              v27 = 0;
              if ( *((_BYTE *)IoGetTopLevelIrp() + 1)
                && !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)IoGetTopLevelIrp() + 3) + 32LL) + 24LL) )
              {
                v27 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)IoGetTopLevelIrp() + 3) + 32LL)
                                                         + 104LL)
                                             + 184LL)
                                 + 16LL) & 0x100) != 0;
              }
              v28 = (PVOID *)(v11 + 88);
              v29 = FsRtlCheckOplockEx(
                      (POPLOCK)(v11 + 88),
                      a2,
                      v27,
                      (PVOID)a1,
                      (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsSetInformationOplockComplete,
                      (POPLOCK_FS_PREPOST_IRP)NtfsSetInformationOplockPrePostIrp);
              v30 = v29;
              Status = v29;
              if ( v29 < 0 )
              {
LABEL_217:
                if ( v71 )
                {
                  if ( a1 && *(_DWORD *)(a1 + 20) )
                  {
                    v54 = 0LL;
                    v55 = (_QWORD *)(a1 + 40);
                    while ( *v55 && *v55 != v62 )
                    {
                      v54 = (unsigned int)(v54 + 1);
                      ++v55;
                      if ( (unsigned int)v54 >= 2 )
                        goto LABEL_218;
                    }
                    *(_QWORD *)(a1 + 8 * v54 + 40) = v62;
                  }
                  else
                  {
                    if ( *(_WORD *)v62 == 1794 )
                      v53 = v62;
                    else
                      v53 = *(_QWORD *)(v62 + 168);
                    ExReleaseResourceLite(*(PERESOURCE *)(v53 + 112));
                    if ( a1 )
                    {
                      if ( *(_QWORD *)(a1 + 40) == v62 )
                        *(_QWORD *)(a1 + 40) = 0LL;
                      if ( *(_QWORD *)(a1 + 48) == v62 )
                        *(_QWORD *)(a1 + 48) = 0LL;
                    }
                  }
                }
LABEL_218:
                if ( v58 )
                  NtfsReleaseVcb(a1, v66);
                if ( v30 == 871 || v30 == 259 )
                  goto LABEL_230;
                if ( v30 >= 0 && (*(_DWORD *)(a1 + 8) & 4) != 0 )
                {
                  v70 = *(_QWORD *)(a1 + 360);
                  *(_QWORD *)(a1 + 360) = 0LL;
                  *(_DWORD *)(a1 + 8) &= ~4u;
                  *(_DWORD *)(a1 + 4) |= 0x400u;
                  if ( NtfsStatusDebugFlags && Status != 294 && Status && Status - 298 > 1 && Status < 0xFFFFFFED )
                    NtfsStatusTraceAndDebugInternal(a1, Status, 986124LL);
                  NtfsExtendedCompleteRequestInternal(a1, 0LL, Status, 0LL, 1);
                  v48 = (unsigned __int64)a2;
                  NtfsWalkDownTreeOnDisk(a1, v63, a2, 20LL, NtfsInheritStorageReserveId, &v70);
                }
                else
                {
                  v48 = (unsigned __int64)a2;
                }
                if ( NtfsStatusDebugFlags )
                {
                  v49 = (Status & 0x80000000) != 0;
                  if ( !Status )
                  {
LABEL_227:
                    v50 = !v49;
                    LOBYTE(v2) = v48 != 0;
                    NtfsExtendedCompleteRequestInternal(a1, v48, Status, v2, v50);
LABEL_230:
                    v51 = Status;
                    if ( !NtfsStatusDebugFlags
                      || !Status
                      || Status == 294
                      || Status - 298 <= 1
                      || Status >= 0xFFFFFFED
                      || Status == -1073741608
                      || Status == -1073741802
                      || Status + 2147483643 <= 1
                      || Status == 259 )
                    {
                      return v51;
                    }
                    v56 = 986137LL;
LABEL_264:
                    NtfsStatusTraceAndDebugInternal(0LL, v51, v56);
                    return v51;
                  }
                  if ( Status != 294
                    && Status - 298 > 1
                    && Status < 0xFFFFFFED
                    && Status != -1073741802
                    && Status + 2147483643 > 1
                    && Status != -1073741608 )
                  {
                    NtfsStatusTraceAndDebugInternal(a1, Status, 986134LL);
                  }
                }
                v49 = (Status & 0x80000000) != 0;
                goto LABEL_227;
              }
              if ( v29 != 259 )
              {
                v61 = v29;
                if ( NtfsStatusDebugFlags && v29 && v29 != 294 && (unsigned int)(v29 - 298) > 1 )
                  NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v29, 985924LL);
                v64 = Status;
                v11 = v68;
                if ( v65 == 2 )
                {
                  if ( (*(_DWORD *)(*(_QWORD *)(v68 + 176) + 4LL) & 0x4000005) == 1
                    && *(_WORD *)v68 == 1797
                    && FsRtlOplockIsFastIoPossible(v28) )
                  {
                    if ( *(_DWORD *)(v68 + 436)
                      || (v31 = *(_QWORD *)(v68 + 552)) != 0 && *(_BYTE *)(v31 + 16)
                      || (v32 = *(_QWORD *)(v68 + 176),
                          (*(_DWORD *)(v32 + 4) & 0x2000000) != 0 || (*v21 & 0x4000000) != 0)
                      || *(_QWORD *)(v68 + 512)
                      || *(_QWORD *)(v32 + 40) )
                    {
                      v33 = 2;
                    }
                    else
                    {
                      v33 = 1;
                    }
                  }
                  else
                  {
                    v33 = 0;
                  }
                  *(_BYTE *)(v68 + 5) = v33;
                }
                v4 = v66;
                v12 = v67;
                goto LABEL_70;
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 871LL, 985914LL);
              v30 = 871;
LABEL_158:
              Status = v30;
              goto LABEL_217;
            }
          }
        }
      }
LABEL_70:
      switch ( v9 )
      {
        case 20:
          valid = NtfsSetEndOfFileInfo(a1, v12, v58);
          break;
        case 19:
          valid = NtfsSetAllocationInfo(a1, v63, (__int64)a2, v11, v12, 0LL);
          break;
        case 64:
LABEL_93:
          valid = NtfsSetDispositionInfo(a1, (_DWORD)v63, (_DWORD)a2, v11, v12);
          break;
        default:
          switch ( v9 )
          {
            case 4:
              valid = NtfsSetBasicInfo(a1, (_DWORD)v63, (_DWORD)a2, v11, v12);
              goto LABEL_74;
            case 10:
            case 65:
              valid = NtfsSetRenameInfo(a1, v11, v12);
              goto LABEL_74;
            case 11:
            case 72:
              valid = NtfsSetLinkInfo(a1, a2, v4, v11, v12);
              goto LABEL_74;
            case 13:
              goto LABEL_93;
            case 14:
              *((_QWORD *)v63 + 13) = **((_QWORD **)a2 + 3);
              v30 = 0;
              Status = 0;
              v35 = v61;
              goto LABEL_76;
            case 39:
              valid = NtfsSetValidDataLengthInfo(a1, a2, v11, v12);
              goto LABEL_74;
            case 40:
              valid = NtfsSetShortNameInfo(a1, (__int64)v63, a2, v4, v11, v12);
              goto LABEL_74;
            case 44:
              valid = NtfsSetSfioReservation(a1, a2, v63, v4, v11);
              goto LABEL_74;
            case 67:
              valid = NtfsSetDesiredStorageClassInfo(a1, (__int64)a2, v62);
              goto LABEL_74;
            case 71:
              valid = NtfsSetCaseSensitiveInfo(a1, v12);
              goto LABEL_74;
            case 74:
              valid = NtfsSetStorageReserveIdInfo(a1, (__int64)a2, v62, v12);
              goto LABEL_74;
            default:
              v30 = -1073741811;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 986039LL);
              Status = -1073741811;
              v35 = v64;
              goto LABEL_75;
          }
      }
LABEL_74:
      v30 = valid;
      Status = valid;
      v35 = v61;
LABEL_75:
      if ( !v30 )
      {
LABEL_76:
        if ( v35 )
        {
          v30 = v64;
          if ( NtfsStatusDebugFlags
            && (((v64 - 294) & 0xFFFFFFFA) != 0 || v64 == 295)
            && v64 < 0xFFFFFFED
            && v64 != -1073741608
            && v64 != -1073741802
            && v64 + 2147483643 > 1
            && v64 != 259 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v64, 986052LL);
          }
          Status = v64;
        }
      }
      if ( v30 != 259 )
      {
        v36 = *(_QWORD *)(a1 + 136);
        if ( a1 != v36 && *(_BYTE *)(a1 + 24) == 3 )
          v36 = a1;
        v37 = *(_DWORD *)(v36 + 16);
        if ( v37 < 0 )
          NtfsRaiseStatusInternal(a1, v37, 0, 0, 0LL);
        if ( v30 < 0 && *(_DWORD *)(v36 + 20) )
          NtfsRaiseStatusInternal(a1, v30, 0, 0, 0LL);
        if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
        {
          NtfsWriteUsnJournalChanges(a1);
          NtfsCommitCurrentTransaction(a1);
          v42 = *(_DWORD *)(v36 + 16);
          if ( v42 < 0 )
            NtfsRaiseStatusInternal(a1, v42, 0, 0, 0LL);
        }
      }
      goto LABEL_217;
    }
    if ( (*(_DWORD *)(v5 + 4) & 0x100) != 0 )
      goto LABEL_25;
    v38 = *(_DWORD *)(a1 + 8) & 1;
    *(_DWORD *)(a1 + 8) &= ~1u;
    if ( (_BYTE)v70 )
    {
      v41 = *(_DWORD *)(v5 + 184);
      if ( (v41 & 8) == 0
        && (*(_QWORD *)(v11 + 32) == *(_QWORD *)(v5 + 168) || (*(_DWORD *)(v11 + 184) & 0x10) == 0)
        && (!*(_BYTE *)(v11 + 444)
         || *(_DWORD *)(v11 + 192)
         || *(_QWORD *)(v11 + 448) < *(_QWORD *)(v11 + 40)
         || (v41 & 0x40000000) == 0
         && ((*(_DWORD *)(v11 + 184) & 0x10) == 0 || *(_QWORD *)(v11 + 456) == *(_QWORD *)(v5 + 160))) )
      {
        goto LABEL_89;
      }
      if ( !NtfsAcquireSharedVcb(a1, v4, 0) )
      {
        *(_DWORD *)(a1 + 8) |= v38;
        v30 = -1073741740;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 985555LL);
        goto LABEL_158;
      }
    }
    else
    {
      while ( 1 )
      {
        v39 = *(_DWORD *)(a1 + 288);
        if ( !v39 )
          break;
        v46 = v39 - 1;
        *(_DWORD *)(a1 + 288) = v46;
        v47 = *(void **)(a1 + 16 * (v46 + 19LL));
        if ( v47 )
        {
          CcUnpinData(v47);
          *(_QWORD *)(16 * (*(unsigned int *)(a1 + 288) + 19LL) + a1) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v4 + 2168), (*(_DWORD *)(a1 + 8) & 1) != 0) )
      {
        if ( *(_QWORD *)(v11 + 16) && ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 168) + 112LL)) )
          goto LABEL_89;
        *(_DWORD *)(a1 + 8) |= v38;
        NtfsAcquireSharedVcb(a1, v4, 1);
      }
    }
    v58 = 1;
LABEL_89:
    *(_DWORD *)(a1 + 8) |= v38;
    v6 = v70;
    goto LABEL_25;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225760LL, 985405LL);
  LOBYTE(v2) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741536, v2, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 985406LL);
  return 3221225760LL;
}
