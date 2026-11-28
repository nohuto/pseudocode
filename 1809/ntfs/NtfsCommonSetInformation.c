/*
 * XREFs of NtfsCommonSetInformation @ 0x1C00DB750
 * Callers:
 *     NtfsFspDispatch @ 0x1C0023040 (NtfsFspDispatch.c)
 *     NtfsFsdSetInformation @ 0x1C00DB510 (NtfsFsdSetInformation.c)
 *     NtfsCommonSetInformationCallout @ 0x1C01D4640 (NtfsCommonSetInformationCallout.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0017280 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetDesiredStorageClassInfo @ 0x1C00446B4 (NtfsSetDesiredStorageClassInfo.c)
 *     NtfsAcquirePagingShared @ 0x1C00AE998 (NtfsAcquirePagingShared.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CDE90 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D3EA0 (NtfsCommitCurrentTransaction.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00DC890 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00E06D4 (NtfsSetAllocationInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00EAF98 (NtfsSetRenameInfo.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C0106600 (NtfsSetValidDataLengthInfo.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C010CC30 (NtfsWriteUsnJournalChanges.c)
 *     NtfsSetDispositionInfo @ 0x1C0121EB4 (NtfsSetDispositionInfo.c)
 *     NtfsSetBasicInfo @ 0x1C0125444 (NtfsSetBasicInfo.c)
 *     NtfsSetLinkInfo @ 0x1C0129594 (NtfsSetLinkInfo.c)
 *     NtfsSetStorageReserveIdInfo @ 0x1C012ACEC (NtfsSetStorageReserveIdInfo.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C014BACC (TxfSetupTransactionContextFromFcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C01D598C (NtfsSetCaseSensitiveInfo.c)
 *     NtfsSetPositionInfo @ 0x1C01D5C10 (NtfsSetPositionInfo.c)
 *     NtfsSetSfioReservation @ 0x1C01D5C54 (NtfsSetSfioReservation.c)
 *     NtfsSetShortNameInfo @ 0x1C01D6058 (NtfsSetShortNameInfo.c)
 *     NtfsWalkDownTreeOnDisk @ 0x1C01D8110 (NtfsWalkDownTreeOnDisk.c)
 */

__int64 __fastcall NtfsCommonSetInformation(_DWORD *Context, _IRP *Irp, __int64 a3, __int64 a4)
{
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
  __int64 result; // rax
  int v17; // r15d
  int v18; // ecx
  int v19; // edi
  int v20; // eax
  int v21; // eax
  void *v22; // rcx
  int v23; // eax
  int v24; // eax
  void *v25; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  int v27; // ecx
  __int64 v28; // rdx
  bool v29; // cf
  _DWORD *v30; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *v31; // rax
  __int64 v32; // rax
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  int v35; // eax
  int v36; // ecx
  __int64 v37; // rcx
  unsigned __int64 v38; // rax
  __int64 v39; // rcx
  int v40; // eax
  ULONG v41; // esi
  PVOID *v42; // r15
  NTSTATUS v43; // eax
  __int64 v44; // rax
  __int64 v45; // rcx
  char v46; // al
  int valid; // eax
  _DWORD *v48; // rsi
  int v49; // edx
  int v50; // edx
  __int64 v51; // rax
  _QWORD *v52; // rcx
  __int64 v53; // rcx
  bool v54; // sf
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-A8h]
  char PostIrpRoutine; // [rsp+28h] [rbp-A0h]
  char v57; // [rsp+40h] [rbp-88h]
  NTSTATUS Status; // [rsp+44h] [rbp-84h]
  unsigned __int32 Statusa; // [rsp+44h] [rbp-84h]
  __int64 v60; // [rsp+48h] [rbp-80h]
  __int64 v61; // [rsp+50h] [rbp-78h]
  __int64 v62; // [rsp+58h] [rbp-70h]
  int v63; // [rsp+60h] [rbp-68h]
  int v64; // [rsp+64h] [rbp-64h]
  NTSTATUS v65; // [rsp+68h] [rbp-60h]
  unsigned __int32 v66; // [rsp+6Ch] [rbp-5Ch]
  __int64 v67; // [rsp+70h] [rbp-58h]
  __int64 v68; // [rsp+80h] [rbp-48h]
  __int64 v69; // [rsp+88h] [rbp-40h]
  char v70; // [rsp+D8h] [rbp+10h]
  char v71; // [rsp+E0h] [rbp+18h]
  _DWORD *v72; // [rsp+E0h] [rbp+18h]
  char v73; // [rsp+E8h] [rbp+20h]

  v65 = 0;
  v66 = 0;
  v57 = 0;
  v73 = 0;
  LOBYTE(a4) = 0;
  v70 = 0;
  v71 = 0;
  v6 = *((_QWORD *)Irp + 23);
  v7 = *(_DWORD *)(v6 + 16);
  v64 = v7;
  v8 = *(_QWORD *)(v6 + 48);
  v60 = v8;
  v9 = *(_QWORD *)(v8 + 24);
  v69 = v9;
  if ( v9 )
  {
    v10 = *(_QWORD *)(v9 + 176);
    v67 = v10;
    v62 = v10;
    v11 = *(_QWORD *)(v8 + 32);
    v68 = v11;
    v12 = *(_QWORD *)(v9 + 168);
    v61 = v12;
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
    v68 = 0LL;
    v14 = 1LL;
    v12 = v61;
    v10 = v62;
    v67 = v62;
  }
  v63 = v14;
  if ( (unsigned int)v14 <= 6 && (v15 = 82, _bittest(&v15, v14)) || (_DWORD)v14 != 2 && v7 == 39 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 985003LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 985004LL);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v10 + 4) & 0x2000000) != 0 && v7 != 44 && v7 != 14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225634LL, 985011LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741662, a4, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 985012LL);
    return 3221225634LL;
  }
  if ( v11 && (*(_DWORD *)(v11 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 985019LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 985020LL);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( *((_BYTE *)Irp + 68) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225760LL, 985031LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741536, a4, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 985032LL);
    return 3221225760LL;
  }
  if ( v7 >= 19 )
  {
    if ( v7 <= 20 )
    {
      if ( (_DWORD)v14 == 3 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 985048LL);
        LOBYTE(a4) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, a4, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 985049LL);
        return 3221225485LL;
      }
    }
    else if ( v7 == 40 )
    {
      if ( *(_WORD *)v9 == 1796 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 985062LL);
        LOBYTE(a4) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, a4, 0);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 985063LL);
          return 3221225485LL;
        }
        return 3221225485LL;
      }
    }
    else if ( v7 == 44 && (_DWORD)v14 != 2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 985076LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, a4, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 985077LL);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
  }
  if ( v7 == 20 )
  {
    a4 = *(unsigned __int8 *)(v6 + 33);
    v70 = *(_BYTE *)(v6 + 33);
  }
  if ( v11 && (*(_DWORD *)(v11 + 8) & 0x10) != 0 && v7 != 14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3222863873LL, 985111LL);
    NtfsRaiseStatusInternal((__int64)Context, -1072103423, 0, 0, 985111LL);
  }
  switch ( v7 )
  {
    case 4:
    case 13:
    case 19:
    case 64:
      if ( (Context[2] & 0x100) != 0 )
        goto LABEL_105;
      while ( 1 )
      {
        v23 = Context[64];
        if ( !v23 )
          break;
        v24 = v23 - 1;
        Context[64] = v24;
        v25 = *(void **)&Context[4 * v24 + 68];
        if ( v25 )
        {
          CcUnpinData(v25);
          *(_QWORD *)&Context[4 * Context[64] + 68] = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v10 + 2152), Context[2] & 1) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 1901661LL);
        NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1901661LL);
      }
      goto LABEL_107;
    case 10:
    case 11:
    case 65:
    case 72:
      if ( (Context[2] & 0x20) == 0 )
      {
        PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x4646744Eu);
        *((_QWORD *)Context + 21) = PoolWithTag;
        Context[2] |= 0x20u;
        SeCaptureSubjectContext(PoolWithTag);
      }
      goto LABEL_98;
    case 20:
      if ( (*(_DWORD *)(v12 + 4) & 0x100) != 0 )
        goto LABEL_108;
      v17 = Context[2] & 1;
      Context[2] &= ~1u;
      if ( !(_BYTE)a4 )
      {
        while ( 1 )
        {
          v20 = Context[64];
          if ( !v20 )
            break;
          v21 = v20 - 1;
          Context[64] = v21;
          v22 = *(void **)&Context[4 * v21 + 68];
          if ( v22 )
          {
            CcUnpinData(v22);
            *(_QWORD *)&Context[4 * Context[64] + 68] = 0LL;
          }
        }
        if ( !ExAcquireResourceSharedLite((PERESOURCE)(v67 + 2152), Context[2] & 1) )
        {
          if ( *(_QWORD *)(v9 + 16) && ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 168) + 112LL)) )
            goto LABEL_88;
          Context[2] |= v17;
          NtfsAcquireSharedVcb((__int64)Context, v67, 1);
        }
LABEL_87:
        v57 = 1;
LABEL_88:
        Context[2] |= v17;
        v10 = v67;
LABEL_108:
        if ( v70 || v64 == 4 )
          v71 = 1;
        v32 = *(_QWORD *)(v9 + 16);
        if ( v71 )
        {
          if ( v32 )
          {
            NtfsAcquirePagingShared((__int64)Context, v9, 1u, 0LL);
            v73 = 1;
            FsRtlAcquireEofLock(v9 + 104, v9 + 144);
            if ( Context )
              *((_QWORD *)Context + 7) = v9;
          }
          NtfsAcquireExclusiveFcb((__int64)Context, v12, v9, 0);
        }
        else if ( v32 )
        {
          v33 = (unsigned int)(v64 - 10);
          if ( (unsigned int)v33 <= 0x3E )
          {
            v34 = 0x40C0000060000603LL;
            if ( _bittest64(&v34, v33) )
              Context[1] |= 0x10000u;
          }
        }
        if ( !v71 )
        {
          NtfsAcquireFcbWithPaging((__int64)Context, v12, v9, 0);
          if ( (*(_DWORD *)(v9 + 496) & 0x40) != 0 || (*(_DWORD *)(v12 + 4) & 1) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225763LL, 985387LL);
            NtfsRaiseStatusInternal((__int64)Context, -1073741533, 0, 0, 985387LL);
          }
        }
        v72 = (_DWORD *)(v9 + 496);
        v35 = *(_DWORD *)(v9 + 496);
        if ( (v35 & 0x10000) != 0 || (v36 = *(_DWORD *)(v10 + 4), (v36 & 0x1000000) != 0) || (v36 & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226094LL, 985420LL);
          NtfsRaiseStatusInternal((__int64)Context, -1073741202, 0, 0, 985420LL);
        }
        if ( (v35 & 0x4000000) != 0 && v64 != 44 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225865LL, 985432LL);
          NtfsRaiseStatusInternal((__int64)Context, -1073741431, 0, 0, 985432LL);
        }
        if ( (v35 & 0x1000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225480LL, 985440LL);
          NtfsRaiseStatusInternal((__int64)Context, -1073741816, 0, 0, 985440LL);
        }
        if ( v64 != 14 )
        {
          if ( v70 )
          {
LABEL_185:
            switch ( v64 )
            {
              case 4:
                valid = NtfsSetBasicInfo((_DWORD)Context, v60, (_DWORD)Irp, v9, v11);
                goto LABEL_200;
              case 10:
              case 65:
                valid = NtfsSetRenameInfo((int)Context, v9, v11);
                goto LABEL_200;
              case 11:
              case 72:
                valid = NtfsSetLinkInfo((int)Context, v11);
                goto LABEL_200;
              case 13:
              case 64:
                valid = NtfsSetDispositionInfo((int)Context, v11);
                goto LABEL_200;
              case 14:
                valid = NtfsSetPositionInfo(v60, Irp);
                goto LABEL_200;
              case 19:
                valid = NtfsSetAllocationInfo((int)Context, v11, PostIrpRoutine);
                goto LABEL_200;
              case 20:
                valid = NtfsSetEndOfFileInfo((int)Context, v11, v57);
                goto LABEL_200;
              case 39:
                valid = NtfsSetValidDataLengthInfo(Context, Irp, v9, v11);
                goto LABEL_200;
              case 40:
                valid = NtfsSetShortNameInfo(Context, v9, v11);
                goto LABEL_200;
              case 44:
                valid = NtfsSetSfioReservation(Context, Irp, v60, v10, v9, v11);
                goto LABEL_200;
              case 67:
                valid = NtfsSetDesiredStorageClassInfo((__int64)Context, (__int64)Irp, v12);
                goto LABEL_200;
              case 71:
                valid = NtfsSetCaseSensitiveInfo((int)Context, v11);
                goto LABEL_200;
              case 74:
                valid = NtfsSetStorageReserveIdInfo(Context, Irp, v12, v11);
LABEL_200:
                v19 = valid;
                Status = valid;
                if ( !valid && v65 )
                {
                  v19 = v66;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, v66, 985689LL);
                  Status = v66;
                  v12 = v61;
                  v10 = v62;
                }
                if ( v19 != 259 )
                  goto LABEL_210;
                goto LABEL_219;
              default:
                v19 = -1073741811;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 985676LL);
                Status = -1073741811;
                v12 = v61;
                v10 = v62;
LABEL_210:
                v48 = (_DWORD *)*((_QWORD *)Context + 13);
                if ( Context != v48 && *((_BYTE *)Context + 24) == 3 )
                  v48 = Context;
                v49 = v48[4];
                if ( v49 < 0 )
                  NtfsRaiseStatusInternal((__int64)Context, v49, 0, 0, 0LL);
                if ( v19 < 0 && v48[5] )
                  NtfsRaiseStatusInternal((__int64)Context, v19, 0, 0, 0LL);
                if ( Context[54] || Context[55] )
                {
                  NtfsWriteUsnJournalChanges(Context);
                  NtfsCommitCurrentTransaction((__int64)Context);
                  v50 = v48[4];
                  if ( v50 < 0 )
                    NtfsRaiseStatusInternal((__int64)Context, v50, 0, 0, 0LL);
                }
                return result;
            }
            goto LABEL_219;
          }
          if ( v11 && *(_QWORD *)(v11 + 80) )
          {
            Statusa = TxfSetupTransactionContextFromCcb((__int64)Context, v60, 1, 0, (__int64)CompletionRoutine);
            if ( Statusa )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)Context, Statusa, 985469LL);
              ExRaiseStatus(Statusa);
            }
          }
          else
          {
            v37 = *(_QWORD *)(v60 + 40);
            if ( v37 && v37 != *(_QWORD *)(v9 + 272) + 16LL )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)Context, 3222863875LL, 985474LL);
              ExRaiseStatus(-1072103421);
            }
            if ( *(_QWORD *)(v9 + 512) )
              TxfSetupTransactionContextFromFcb(Context, v12, v9, Context + 90);
          }
        }
        if ( !v70 )
        {
          if ( (v38 = (unsigned int)(v64 - 10), (unsigned int)v38 <= 0x37)
            && (v39 = 0x80000060000601LL, _bittest64(&v39, v38))
            || v64 == 13 && **((_BYTE **)Irp + 3)
            || v64 == 64 && (**((_DWORD **)Irp + 3) & 1) != 0 )
          {
            if ( (v40 = *(_DWORD *)(v9 + 240), v40 == 128) && *(_WORD *)v9 == 1797
              || v40 == 160
              && *(_WORD *)(v9 + 248) == 8
              && **(_QWORD **)(v9 + 256) == *(_QWORD *)L"$I30"
              && (unsigned __int16)(*(_WORD *)v9 - 1795) <= 1u )
            {
              if ( (*(_DWORD *)(v12 + 4) & 4) == 0 )
              {
                v41 = 0;
                if ( *((_BYTE *)IoGetTopLevelIrp() + 1)
                  && !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)IoGetTopLevelIrp() + 3) + 32LL) + 24LL) )
                {
                  v41 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)IoGetTopLevelIrp() + 3) + 32LL)
                                                           + 72LL)
                                               + 184LL)
                                   + 16LL) & 0x100) != 0;
                }
                v42 = (PVOID *)(v9 + 88);
                v43 = FsRtlCheckOplockEx(
                        (POPLOCK)(v9 + 88),
                        Irp,
                        v41,
                        Context,
                        (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsSetInformationOplockComplete,
                        (POPLOCK_FS_PREPOST_IRP)NtfsSetInformationOplockPrePostIrp);
                v19 = v43;
                Status = v43;
                if ( v43 < 0 )
                {
                  v10 = v67;
                  goto LABEL_219;
                }
                if ( v43 == 259 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 871LL, 985550LL);
                  v19 = 871;
                  Status = 871;
                  v12 = v61;
                  v10 = v62;
                  goto LABEL_219;
                }
                v65 = v43;
                if ( NtfsStatusDebugFlags && v43 )
                  NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v43, 985560LL);
                v66 = Status;
                v9 = v69;
                if ( v63 == 2 )
                {
                  if ( (*(_DWORD *)(*(_QWORD *)(v69 + 176) + 4LL) & 0x4000005) == 1
                    && *(_WORD *)v69 == 1797
                    && FsRtlOplockIsFastIoPossible(v42) )
                  {
                    if ( *(_DWORD *)(v69 + 436)
                      || (v44 = *(_QWORD *)(v69 + 552)) != 0 && *(_BYTE *)(v44 + 16)
                      || (v45 = *(_QWORD *)(v69 + 176), (*(_DWORD *)(v45 + 4) & 0x2000000) != 0)
                      || (*v72 & 0x4000000) != 0
                      || *(_QWORD *)(v69 + 512)
                      || *(_QWORD *)(v45 + 40) )
                    {
                      v46 = 2;
                    }
                    else
                    {
                      v46 = 1;
                    }
                  }
                  else
                  {
                    v46 = 0;
                  }
                  *(_BYTE *)(v69 + 5) = v46;
                }
                v11 = v68;
                v12 = v61;
                v10 = v62;
              }
            }
          }
        }
        goto LABEL_185;
      }
      v18 = *(_DWORD *)(v12 + 184);
      if ( (v18 & 8) == 0
        && (*(_QWORD *)(v9 + 32) == *(_QWORD *)(v12 + 168) || (*(_DWORD *)(v9 + 184) & 0x10) == 0)
        && (!*(_BYTE *)(v9 + 444)
         || *(_DWORD *)(v9 + 192)
         || *(_QWORD *)(v9 + 448) < *(_QWORD *)(v9 + 40)
         || (v18 & 0x40000000) == 0
         && ((*(_DWORD *)(v9 + 184) & 0x10) == 0 || *(_QWORD *)(v9 + 456) == *(_QWORD *)(v12 + 160))) )
      {
        goto LABEL_88;
      }
      if ( NtfsAcquireSharedVcb((__int64)Context, v67, 0) )
        goto LABEL_87;
      Context[2] |= v17;
      v19 = -1073741740;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 985181LL);
      Status = -1073741740;
      v12 = v61;
      v10 = v62;
LABEL_219:
      if ( v73 )
      {
        if ( Context && Context[5] )
        {
          v51 = 0LL;
          v52 = Context + 10;
          while ( *v52 && *v52 != v12 )
          {
            v51 = (unsigned int)(v51 + 1);
            ++v52;
            if ( (unsigned int)v51 >= 2 )
              goto LABEL_235;
          }
          *(_QWORD *)&Context[2 * v51 + 10] = v12;
        }
        else
        {
          v53 = v12;
          if ( *(_WORD *)v12 != 1794 )
            v53 = *(_QWORD *)(v12 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v53 + 112));
          if ( Context )
          {
            if ( *((_QWORD *)Context + 5) == v12 )
              *((_QWORD *)Context + 5) = 0LL;
            if ( *((_QWORD *)Context + 6) == v12 )
              *((_QWORD *)Context + 6) = 0LL;
          }
        }
      }
LABEL_235:
      if ( v57 )
        ExReleaseResourceLite((PERESOURCE)(v10 + 2152));
      if ( v19 == 259 || v19 == 871 )
        goto LABEL_250;
      if ( v19 >= 0 && (Context[2] & 4) != 0 )
      {
        *((_QWORD *)Context + 41) = 0LL;
        Context[2] &= ~4u;
        Context[1] |= 0x400u;
        if ( NtfsStatusDebugFlags && Status )
          NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)Status, 985761LL);
        NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, Status, 0LL, 1);
        NtfsWalkDownTreeOnDisk(Context, v60, Irp);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_248;
      v54 = Status < 0;
      if ( Status )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)Status, 985771LL);
LABEL_248:
        v54 = Status < 0;
      }
      LOBYTE(a4) = Irp != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, Status, a4, !v54);
LABEL_250:
      if ( NtfsStatusDebugFlags && Status )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Status, 985774LL);
      return (unsigned int)Status;
    case 40:
LABEL_98:
      v27 = Context[2];
      if ( (*(_DWORD *)(v12 + 176) & 0x10000000) != 0 )
      {
        v27 |= 0x100u;
        Context[2] = v27;
      }
      LOBYTE(v14) = 1;
      v28 = v10;
      v29 = (v27 & 0x100) != 0;
      v30 = Context;
      if ( v29 )
        goto LABEL_106;
      NtfsAcquireSharedVcb((__int64)Context, v10, 1);
      goto LABEL_107;
    case 71:
      if ( (Context[2] & 0x20) == 0 )
      {
        v31 = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x4646744Eu);
        *((_QWORD *)Context + 21) = v31;
        Context[2] |= 0x20u;
        SeCaptureSubjectContext(v31);
      }
      if ( (**((_DWORD **)Irp + 3) & 1) == 0 )
        goto LABEL_108;
LABEL_105:
      LOBYTE(v14) = 1;
      v28 = v10;
      v30 = Context;
LABEL_106:
      NtfsAcquireExclusiveVcb(v30, v28, v14);
LABEL_107:
      v57 = 1;
      goto LABEL_108;
    default:
      goto LABEL_108;
  }
}
