/*
 * XREFs of NtfsCommonSetInformation @ 0x1C00F43A0
 * Callers:
 *     NtfsFspDispatch @ 0x1C0012390 (NtfsFspDispatch.c)
 *     NtfsFsdSetInformation @ 0x1C00F4100 (NtfsFsdSetInformation.c)
 *     NtfsCommonSetInformationCallout @ 0x1C01E7030 (NtfsCommonSetInformationCallout.c)
 * Callees:
 *     NtfsAcquirePagingResourceShared @ 0x1C001E580 (NtfsAcquirePagingResourceShared.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001EB60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetDesiredStorageClassInfo @ 0x1C0045FDC (NtfsSetDesiredStorageClassInfo.c)
 *     NtfsSetLinkInfo @ 0x1C00B1750 (NtfsSetLinkInfo.c)
 *     NtfsSetStorageReserveIdInfo @ 0x1C00B3274 (NtfsSetStorageReserveIdInfo.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00C1BE4 (NtfsWriteUsnJournalChanges.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00DA490 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsSetDispositionInfo @ 0x1C00F29E8 (NtfsSetDispositionInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F5510 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00F8F24 (NtfsSetAllocationInfo.c)
 *     NtfsSetRenameInfo @ 0x1C0103E94 (NtfsSetRenameInfo.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0129F20 (NtfsCommitCurrentTransaction.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C0142C70 (NtfsSetValidDataLengthInfo.c)
 *     NtfsSetBasicInfo @ 0x1C0143668 (NtfsSetBasicInfo.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C014A554 (NtfsAcquireExclusiveVcb.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C014DB9C (TxfSetupTransactionContextFromFcb.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C01E80C4 (NtfsSetCaseSensitiveInfo.c)
 *     NtfsSetSfioReservation @ 0x1C01E8390 (NtfsSetSfioReservation.c)
 *     NtfsSetShortNameInfo @ 0x1C01E8764 (NtfsSetShortNameInfo.c)
 *     NtfsWalkDownTreeOnDisk @ 0x1C01EA8D8 (NtfsWalkDownTreeOnDisk.c)
 */

__int64 __fastcall NtfsCommonSetInformation(_DWORD *Context, __int64 a2)
{
  __int64 v2; // r12
  int v4; // r13d
  char v5; // r9
  __int64 v6; // rcx
  int v7; // edx
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // r15
  __int64 v11; // rsi
  __int64 v12; // r14
  int v13; // eax
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // r8
  __int64 result; // rax
  int v18; // r15d
  int v19; // ecx
  int v20; // edi
  int v21; // eax
  int v22; // eax
  void *v23; // rcx
  __int64 v24; // r8
  int v25; // eax
  int v26; // eax
  void *v27; // rcx
  int v28; // ecx
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  __int64 v30; // rdx
  bool v31; // cf
  _DWORD *v32; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *v33; // rax
  unsigned __int64 v34; // rax
  __int64 v35; // rcx
  int v36; // eax
  int v37; // ecx
  int v38; // ecx
  __int64 v39; // rcx
  unsigned __int64 v40; // rax
  __int64 v41; // rdx
  int v42; // eax
  ULONG v43; // esi
  PVOID *v44; // r15
  NTSTATUS v45; // eax
  __int64 v46; // rax
  __int64 v47; // rcx
  char v48; // al
  NTSTATUS valid; // eax
  _DWORD *v50; // rsi
  int v51; // edx
  int v52; // edx
  __int64 v53; // rax
  _QWORD *v54; // rcx
  __int64 v55; // rcx
  bool v56; // sf
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-B8h]
  char PostIrpRoutine; // [rsp+28h] [rbp-B0h]
  char v59; // [rsp+40h] [rbp-98h]
  NTSTATUS Status; // [rsp+44h] [rbp-94h]
  unsigned __int32 Statusa; // [rsp+44h] [rbp-94h]
  char v62; // [rsp+48h] [rbp-90h]
  int v63; // [rsp+4Ch] [rbp-8Ch]
  __int64 v64; // [rsp+50h] [rbp-88h]
  __int64 v65; // [rsp+58h] [rbp-80h]
  __int64 v66; // [rsp+60h] [rbp-78h]
  int v67; // [rsp+68h] [rbp-70h]
  NTSTATUS v68; // [rsp+6Ch] [rbp-6Ch]
  unsigned __int32 v69; // [rsp+70h] [rbp-68h]
  __int64 v70; // [rsp+78h] [rbp-60h]
  __int64 v71; // [rsp+88h] [rbp-50h]
  __int64 v72; // [rsp+90h] [rbp-48h]
  _DWORD *v73; // [rsp+98h] [rbp-40h]
  char v75; // [rsp+F0h] [rbp+18h]
  char v76; // [rsp+F8h] [rbp+20h]

  v2 = a2;
  v4 = 0;
  v68 = 0;
  v69 = 0;
  v59 = 0;
  v76 = 0;
  v5 = 0;
  v75 = 0;
  v62 = 0;
  v6 = *(_QWORD *)(a2 + 184);
  v7 = *(_DWORD *)(v6 + 16);
  v63 = v7;
  v8 = *(_QWORD *)(v6 + 48);
  v64 = v8;
  v9 = *(_QWORD *)(v8 + 24);
  v72 = v9;
  if ( v9 )
  {
    v10 = *(_QWORD *)(v9 + 176);
    v70 = v10;
    v66 = v10;
    v11 = *(_QWORD *)(v8 + 32);
    v71 = v11;
    v12 = *(_QWORD *)(v9 + 168);
    v65 = v12;
    v13 = *(_DWORD *)(v10 + 4);
    if ( (v13 & 1) == 0 && (!v11 || *(_BYTE *)(v11 + 88) != 4 || (v13 & 2) == 0) )
      NtfsRaiseStatusInternal((__int64)Context, -1073741202, 0, 0, 0LL);
    if ( v11 )
      v14 = *(unsigned __int8 *)(v11 + 88);
    else
      v14 = 5LL;
  }
  else
  {
    v11 = 0LL;
    v71 = 0LL;
    v14 = 1LL;
    v12 = v65;
    v10 = v66;
    v70 = v66;
  }
  v67 = v14;
  if ( (unsigned int)v14 <= 6 && (v15 = 82, _bittest(&v15, v14)) || (_DWORD)v14 != 2 && v7 == 39 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 985215LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (_IRP *)v2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v16 = 985216LL;
LABEL_18:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v16);
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v10 + 4) & 0x2000000) != 0 && v7 != 44 && v7 != 14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225634LL, 985223LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (_IRP *)v2, -1073741662, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 985224LL);
    return 3221225634LL;
  }
  if ( v11 && (*(_DWORD *)(v11 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 985231LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (_IRP *)v2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v16 = 985232LL;
    goto LABEL_18;
  }
  if ( *(_BYTE *)(v2 + 68) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225760LL, 985243LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (_IRP *)v2, -1073741536, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 985244LL);
    return 3221225760LL;
  }
  if ( v7 >= 19 )
  {
    if ( v7 <= 20 )
    {
      if ( (_DWORD)v14 == 3 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 985260LL);
        NtfsExtendedCompleteRequestInternal((__int64)Context, (_IRP *)v2, -1073741811, 1u, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v16 = 985261LL;
        goto LABEL_18;
      }
    }
    else if ( v7 == 40 )
    {
      if ( *(_WORD *)v9 == 1796 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 985274LL);
        NtfsExtendedCompleteRequestInternal((__int64)Context, (_IRP *)v2, -1073741811, 1u, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v16 = 985275LL;
        goto LABEL_18;
      }
    }
    else if ( v7 == 44 && (_DWORD)v14 != 2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 985288LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (_IRP *)v2, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v16 = 985289LL;
      goto LABEL_18;
    }
  }
  if ( v7 == 20 )
  {
    v5 = *(_BYTE *)(v6 + 33);
    v75 = v5;
  }
  if ( v11 && (*(_DWORD *)(v11 + 8) & 0x10) != 0 && v7 != 14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3222863873LL, 985323LL);
    NtfsRaiseStatusInternal((__int64)Context, -1072103423, 0, 0, 985323LL);
  }
  switch ( v7 )
  {
    case 4:
    case 13:
    case 19:
    case 64:
      if ( (Context[3] & 0x100) != 0 )
        goto LABEL_106;
      while ( 1 )
      {
        v25 = Context[72];
        if ( !v25 )
          break;
        v26 = v25 - 1;
        Context[72] = v26;
        v27 = *(void **)&Context[4 * v26 + 76];
        if ( v27 )
        {
          CcUnpinData(v27);
          *(_QWORD *)&Context[4 * Context[72] + 76] = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v10 + 2160), Context[3] & 1) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 1901660LL);
        NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1901660LL);
      }
      goto LABEL_108;
    case 10:
    case 11:
    case 40:
    case 65:
    case 72:
      v28 = Context[3];
      if ( (v28 & 0x20) == 0 )
      {
        PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x4646744Eu);
        *((_QWORD *)Context + 25) = PoolWithTag;
        Context[3] |= 0x20u;
        SeCaptureSubjectContext(PoolWithTag);
        v28 = Context[3];
      }
      if ( (*(_DWORD *)(v12 + 176) & 0x10000000) != 0 )
      {
        v28 |= 0x100u;
        Context[3] = v28;
      }
      LOBYTE(v14) = 1;
      v30 = v10;
      v31 = (v28 & 0x100) != 0;
      v32 = Context;
      if ( v31 )
        goto LABEL_107;
      NtfsAcquireSharedVcb(Context, v10, v14);
      goto LABEL_108;
    case 20:
      if ( (*(_DWORD *)(v12 + 4) & 0x100) != 0 )
        goto LABEL_109;
      v18 = Context[3] & 1;
      Context[3] &= ~1u;
      if ( !v5 )
      {
        while ( 1 )
        {
          v21 = Context[72];
          if ( !v21 )
            break;
          v22 = v21 - 1;
          Context[72] = v22;
          v23 = *(void **)&Context[4 * v22 + 76];
          if ( v23 )
          {
            CcUnpinData(v23);
            *(_QWORD *)&Context[4 * Context[72] + 76] = 0LL;
          }
        }
        if ( !ExAcquireResourceSharedLite((PERESOURCE)(v70 + 2160), Context[3] & 1) )
        {
          if ( *(_QWORD *)(v9 + 16) && ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 168) + 112LL)) )
            goto LABEL_89;
          Context[3] |= v18;
          LOBYTE(v24) = 1;
          NtfsAcquireSharedVcb(Context, v70, v24);
        }
LABEL_88:
        v59 = 1;
LABEL_89:
        Context[3] |= v18;
        v10 = v70;
LABEL_109:
        if ( v75 || v63 == 4 )
        {
          v62 = 1;
          if ( *(_QWORD *)(v9 + 16) )
          {
            NtfsAcquirePagingResourceShared((__int64)Context, v9, 1u);
            v76 = 1;
            FsRtlAcquireEofLock(v9 + 104, v9 + 144);
            if ( Context )
              *((_QWORD *)Context + 7) = v9;
          }
          NtfsAcquireExclusiveFcb((__int64)Context, v12, v9, 0);
        }
        else if ( *(_QWORD *)(v9 + 16) )
        {
          v34 = (unsigned int)(v63 - 10);
          if ( (unsigned int)v34 <= 0x3E )
          {
            v35 = 0x40C0000060000603LL;
            if ( _bittest64(&v35, v34) )
              Context[1] |= 0x10000u;
          }
        }
        if ( !v62 )
        {
          NtfsAcquireFcbWithPaging((__int64)Context, v12, v9, 0);
          if ( (*(_DWORD *)(v9 + 496) & 0x40) != 0 || (*(_DWORD *)(v12 + 4) & 1) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225763LL, 985591LL);
            NtfsRaiseStatusInternal((__int64)Context, -1073741533, 0, 0, 985591LL);
          }
        }
        v73 = (_DWORD *)(v9 + 496);
        v36 = *(_DWORD *)(v9 + 496);
        if ( (v36 & 0x10000) != 0 || (v37 = *(_DWORD *)(v10 + 4), (v37 & 0x1000000) != 0) || (v37 & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226094LL, 985624LL);
          NtfsRaiseStatusInternal((__int64)Context, -1073741202, 0, 0, 985624LL);
        }
        v38 = v63;
        if ( (v36 & 0x4000000) != 0 && v63 != 44 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225865LL, 985636LL);
          NtfsRaiseStatusInternal((__int64)Context, -1073741431, 0, 0, 985636LL);
        }
        if ( (v36 & 0x1000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225480LL, 985644LL);
          NtfsRaiseStatusInternal((__int64)Context, -1073741816, 0, 0, 985644LL);
        }
        if ( v63 != 14 )
        {
          if ( v75 )
            goto LABEL_185;
          if ( v11 && *(_QWORD *)(v11 + 80) )
          {
            Statusa = TxfSetupTransactionContextFromCcb((__int64)Context, v64, 1, 0, (__int64)CompletionRoutine);
            if ( Statusa )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)Context, Statusa, 985673LL);
              ExRaiseStatus(Statusa);
            }
          }
          else
          {
            v39 = *(_QWORD *)(v64 + 40);
            if ( v39 && v39 != *(_QWORD *)(v9 + 272) + 16LL )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)Context, 3222863875LL, 985678LL);
              ExRaiseStatus(-1072103421);
            }
            if ( *(_QWORD *)(v9 + 512) )
              TxfSetupTransactionContextFromFcb(Context, v12, v9, Context + 98);
          }
          v38 = v63;
        }
        if ( !v75 )
        {
          if ( (v40 = (unsigned int)(v38 - 10), (unsigned int)v40 <= 0x37)
            && (v41 = 0x80000060000601LL, _bittest64(&v41, v40))
            || v38 == 13 && **(_BYTE **)(v2 + 24)
            || v38 == 64 && (**(_DWORD **)(v2 + 24) & 1) != 0 )
          {
            if ( (v42 = *(_DWORD *)(v9 + 240), v42 == 128) && *(_WORD *)v9 == 1797
              || v42 == 160
              && *(_WORD *)(v9 + 248) == 8
              && **(_QWORD **)(v9 + 256) == *(_QWORD *)L"$I30"
              && (unsigned __int16)(*(_WORD *)v9 - 1795) <= 1u )
            {
              if ( (*(_DWORD *)(v12 + 4) & 4) == 0 )
              {
                v43 = 0;
                if ( *((_BYTE *)IoGetTopLevelIrp() + 1)
                  && !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)IoGetTopLevelIrp() + 3) + 32LL) + 28LL) )
                {
                  v43 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)IoGetTopLevelIrp() + 3) + 32LL)
                                                           + 104LL)
                                               + 184LL)
                                   + 16LL) & 0x100) != 0;
                }
                v44 = (PVOID *)(v9 + 88);
                v45 = FsRtlCheckOplockEx(
                        (POPLOCK)(v9 + 88),
                        (PIRP)a2,
                        v43,
                        Context,
                        (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsSetInformationOplockComplete,
                        (POPLOCK_FS_PREPOST_IRP)NtfsSetInformationOplockPrePostIrp);
                v20 = v45;
                Status = v45;
                if ( v45 < 0 )
                {
                  v10 = v70;
LABEL_219:
                  v2 = a2;
                  goto LABEL_220;
                }
                if ( v45 == 259 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 871LL, 985754LL);
                  v20 = 871;
                  Status = 871;
                  v12 = v65;
                  v10 = v66;
                  goto LABEL_219;
                }
                v68 = v45;
                if ( NtfsStatusDebugFlags && v45 )
                  NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v45, 985764LL);
                v69 = Status;
                v9 = v72;
                if ( v67 == 2 )
                {
                  if ( (*(_DWORD *)(*(_QWORD *)(v72 + 176) + 4LL) & 0x4000005) == 1
                    && *(_WORD *)v72 == 1797
                    && FsRtlOplockIsFastIoPossible(v44) )
                  {
                    if ( *(_DWORD *)(v72 + 436)
                      || (v46 = *(_QWORD *)(v72 + 552)) != 0 && *(_BYTE *)(v46 + 16)
                      || (v47 = *(_QWORD *)(v72 + 176), (*(_DWORD *)(v47 + 4) & 0x2000000) != 0)
                      || (*v73 & 0x4000000) != 0
                      || *(_QWORD *)(v72 + 512)
                      || *(_QWORD *)(v47 + 40) )
                    {
                      v48 = 2;
                    }
                    else
                    {
                      v48 = 1;
                    }
                  }
                  else
                  {
                    v48 = 0;
                  }
                  *(_BYTE *)(v72 + 5) = v48;
                }
                v11 = v71;
                v12 = v65;
                v10 = v66;
              }
            }
          }
        }
LABEL_185:
        switch ( v63 )
        {
          case 4:
            valid = NtfsSetBasicInfo((_DWORD)Context, v64, a2, v9, v11);
            goto LABEL_200;
          case 10:
          case 65:
            valid = NtfsSetRenameInfo((_DWORD)Context, v9, v11);
            goto LABEL_200;
          case 11:
          case 72:
            valid = NtfsSetLinkInfo((__int64)Context, (_IRP *)a2, v10, v9, v11);
            goto LABEL_200;
          case 13:
          case 64:
            valid = NtfsSetDispositionInfo((__int64)Context, (_BYTE *)v64, a2, v9, v11);
            goto LABEL_200;
          case 14:
            *(_QWORD *)(v64 + 104) = **(_QWORD **)(a2 + 24);
            v20 = 0;
            Status = 0;
            goto LABEL_201;
          case 19:
            valid = NtfsSetAllocationInfo((int)Context, v11, PostIrpRoutine);
            goto LABEL_200;
          case 20:
            valid = NtfsSetEndOfFileInfo((int)Context, v11, v59);
            goto LABEL_200;
          case 39:
            valid = NtfsSetValidDataLengthInfo(Context, a2, v9, v11);
            goto LABEL_200;
          case 40:
            valid = NtfsSetShortNameInfo(Context, v9, v11);
            goto LABEL_200;
          case 44:
            valid = NtfsSetSfioReservation(Context, a2, v64, v10, v9);
            goto LABEL_200;
          case 67:
            valid = NtfsSetDesiredStorageClassInfo((__int64)Context, a2, v12);
            goto LABEL_200;
          case 71:
            valid = NtfsSetCaseSensitiveInfo((int)Context, v11);
            goto LABEL_200;
          case 74:
            valid = NtfsSetStorageReserveIdInfo((int)Context, a2, v12, v11);
LABEL_200:
            Status = valid;
            v20 = valid;
            if ( !valid )
            {
LABEL_201:
              if ( v68 )
              {
                v20 = v69;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, v69, 985892LL);
                Status = v69;
                v12 = v65;
                v10 = v66;
              }
            }
            if ( v20 != 259 )
              goto LABEL_210;
            goto LABEL_219;
          default:
            v20 = -1073741811;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 985879LL);
            Status = -1073741811;
            v12 = v65;
            v10 = v66;
LABEL_210:
            v50 = (_DWORD *)*((_QWORD *)Context + 17);
            if ( Context != v50 && *((_BYTE *)Context + 28) == 3 )
              v50 = Context;
            v51 = v50[5];
            if ( v51 < 0 )
              NtfsRaiseStatusInternal((__int64)Context, v51, 0, 0, 0LL);
            if ( v20 < 0 && v50[6] )
              NtfsRaiseStatusInternal((__int64)Context, v20, 0, 0, 0LL);
            if ( Context[62] || Context[63] )
            {
              NtfsWriteUsnJournalChanges((__int64)Context);
              NtfsCommitCurrentTransaction(Context);
              v52 = v50[5];
              if ( v52 < 0 )
                NtfsRaiseStatusInternal((__int64)Context, v52, 0, 0, 0LL);
            }
            return result;
        }
        goto LABEL_219;
      }
      v19 = *(_DWORD *)(v12 + 184);
      if ( (v19 & 8) == 0
        && (*(_QWORD *)(v9 + 32) == *(_QWORD *)(v12 + 168) || (*(_DWORD *)(v9 + 184) & 0x10) == 0)
        && (!*(_BYTE *)(v9 + 444)
         || *(_DWORD *)(v9 + 192)
         || *(_QWORD *)(v9 + 448) < *(_QWORD *)(v9 + 40)
         || (v19 & 0x40000000) == 0
         && ((*(_DWORD *)(v9 + 184) & 0x10) == 0 || *(_QWORD *)(v9 + 456) == *(_QWORD *)(v12 + 160))) )
      {
        goto LABEL_89;
      }
      if ( (unsigned __int8)NtfsAcquireSharedVcb(Context, v70, 0LL) )
        goto LABEL_88;
      Context[3] |= v18;
      v20 = -1073741740;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 985393LL);
      Status = -1073741740;
      v12 = v65;
      v10 = v66;
LABEL_220:
      if ( v76 )
      {
        if ( Context && Context[6] )
        {
          v53 = 0LL;
          v54 = Context + 10;
          while ( *v54 && *v54 != v12 )
          {
            v53 = (unsigned int)(v53 + 1);
            ++v54;
            if ( (unsigned int)v53 >= 2 )
              goto LABEL_236;
          }
          *(_QWORD *)&Context[2 * v53 + 10] = v12;
        }
        else
        {
          v55 = v12;
          if ( *(_WORD *)v12 != 1794 )
            v55 = *(_QWORD *)(v12 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v55 + 112));
          if ( Context )
          {
            if ( *((_QWORD *)Context + 5) == v12 )
              *((_QWORD *)Context + 5) = 0LL;
            if ( *((_QWORD *)Context + 6) == v12 )
              *((_QWORD *)Context + 6) = 0LL;
          }
        }
      }
LABEL_236:
      if ( v59 )
        ExReleaseResourceLite((PERESOURCE)(v10 + 2160));
      if ( v20 == 259 || v20 == 871 )
        goto LABEL_251;
      if ( v20 >= 0 && (Context[3] & 4) != 0 )
      {
        *((_QWORD *)Context + 45) = 0LL;
        Context[3] &= ~4u;
        Context[1] |= 0x400u;
        if ( NtfsStatusDebugFlags && Status )
          NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)Status, 985964LL);
        NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, Status, 0, 1);
        NtfsWalkDownTreeOnDisk(Context, v64, v2);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_249;
      v56 = Status < 0;
      if ( Status )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)Status, 985974LL);
LABEL_249:
        v56 = Status < 0;
      }
      LOBYTE(v4) = !v56;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (_IRP *)v2, Status, v2 != 0, v4);
LABEL_251:
      if ( NtfsStatusDebugFlags && Status )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Status, 985977LL);
      return (unsigned int)Status;
    case 71:
      if ( (Context[3] & 0x20) == 0 )
      {
        v33 = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x4646744Eu);
        *((_QWORD *)Context + 25) = v33;
        Context[3] |= 0x20u;
        SeCaptureSubjectContext(v33);
      }
      if ( (**(_DWORD **)(v2 + 24) & 1) == 0 )
        goto LABEL_109;
LABEL_106:
      LOBYTE(v14) = 1;
      v30 = v10;
      v32 = Context;
LABEL_107:
      NtfsAcquireExclusiveVcb(v32, v30, v14);
LABEL_108:
      v59 = 1;
      goto LABEL_109;
    default:
      goto LABEL_109;
  }
}
