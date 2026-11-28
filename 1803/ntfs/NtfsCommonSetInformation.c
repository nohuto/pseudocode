/*
 * XREFs of NtfsCommonSetInformation @ 0x1C00BEB00
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FDE0 (NtfsFspDispatch.c)
 *     NtfsFsdSetInformation @ 0x1C00BE930 (NtfsFsdSetInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C00156A4 (NtfsAcquirePagingResourceShared.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001B460 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetDesiredStorageClassInfo @ 0x1C0040928 (NtfsSetDesiredStorageClassInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00A6F34 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C00AB80C (NtfsSetLinkInfo.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C00B1508 (NtfsSetValidDataLengthInfo.c)
 *     NtfsSetDispositionInfo @ 0x1C00BACB4 (NtfsSetDispositionInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00BD950 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00BFB64 (NtfsSetEndOfFileInfo.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00EA2A4 (NtfsWriteUsnJournalChanges.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00FE380 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0104440 (NtfsCommitCurrentTransaction.c)
 *     NtfsSetBasicInfo @ 0x1C0113C98 (NtfsSetBasicInfo.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C013ACDC (TxfSetupTransactionContextFromFcb.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C01B8D4C (NtfsSetCaseSensitiveInfo.c)
 *     NtfsSetSfioReservation @ 0x1C01B8F94 (NtfsSetSfioReservation.c)
 *     NtfsSetShortNameInfo @ 0x1C01B9328 (NtfsSetShortNameInfo.c)
 */

__int64 __fastcall NtfsCommonSetInformation(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r12
  int v6; // r13d
  __int64 v7; // rcx
  int v8; // edx
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // r15
  __int64 v12; // rsi
  __int64 v13; // r14
  int v14; // eax
  __int64 v15; // r8
  int v16; // eax
  __int64 v17; // r8
  __int64 result; // rax
  int v19; // r15d
  int v20; // ecx
  int v21; // edi
  int v22; // eax
  unsigned int v23; // eax
  void *v24; // rcx
  __int64 v25; // r8
  int v26; // eax
  unsigned int v27; // eax
  void *v28; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  int v30; // ecx
  struct _SECURITY_SUBJECT_CONTEXT *v31; // rax
  __int64 v32; // rax
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  int v35; // eax
  int v36; // ecx
  int v37; // ecx
  __int64 v38; // rcx
  unsigned __int64 v39; // rax
  __int64 v40; // rdx
  int v41; // eax
  ULONG v42; // esi
  PVOID *v43; // r15
  NTSTATUS v44; // eax
  __int64 v45; // rax
  __int64 v46; // rcx
  char v47; // al
  int valid; // eax
  __int64 v49; // rsi
  int v50; // edx
  int v51; // edx
  __int64 v52; // rax
  _QWORD *v53; // rcx
  __int64 v54; // rcx
  bool v55; // sf
  char v56; // [rsp+40h] [rbp-98h]
  NTSTATUS Status; // [rsp+44h] [rbp-94h]
  unsigned __int32 Statusa; // [rsp+44h] [rbp-94h]
  char v59; // [rsp+48h] [rbp-90h]
  int v60; // [rsp+4Ch] [rbp-8Ch]
  __int64 v61; // [rsp+50h] [rbp-88h]
  __int64 v62; // [rsp+58h] [rbp-80h]
  __int64 v63; // [rsp+60h] [rbp-78h]
  int v64; // [rsp+68h] [rbp-70h]
  NTSTATUS v65; // [rsp+6Ch] [rbp-6Ch]
  unsigned __int32 v66; // [rsp+70h] [rbp-68h]
  __int64 v67; // [rsp+78h] [rbp-60h]
  __int64 v68; // [rsp+88h] [rbp-50h]
  __int64 v69; // [rsp+90h] [rbp-48h]
  char v71; // [rsp+F0h] [rbp+18h]
  char v72; // [rsp+F8h] [rbp+20h]
  _DWORD *v73; // [rsp+F8h] [rbp+20h]

  v4 = a2;
  v6 = 0;
  v65 = 0;
  v66 = 0;
  v56 = 0;
  v59 = 0;
  LOBYTE(a4) = 0;
  v71 = 0;
  v72 = 0;
  v7 = *(_QWORD *)(a2 + 184);
  v8 = *(_DWORD *)(v7 + 16);
  v60 = v8;
  v9 = *(_QWORD *)(v7 + 48);
  v61 = v9;
  v10 = *(_QWORD *)(v9 + 24);
  v69 = v10;
  if ( v10 )
  {
    v11 = *(_QWORD *)(v10 + 176);
    v67 = v11;
    v63 = v11;
    v12 = *(_QWORD *)(v9 + 32);
    v68 = v12;
    v13 = *(_QWORD *)(v10 + 168);
    v62 = v13;
    v14 = *(_DWORD *)(v11 + 4);
    if ( (v14 & 1) == 0 && (!v12 || *(_BYTE *)(v12 + 88) != 4 || (v14 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v12 )
      v15 = *(unsigned __int8 *)(v12 + 88);
    else
      v15 = 5LL;
  }
  else
  {
    v12 = 0LL;
    v68 = 0LL;
    v15 = 1LL;
    v13 = v62;
    v11 = v63;
    v67 = v63;
  }
  v64 = v15;
  if ( (unsigned int)v15 <= 6 && (v16 = 82, _bittest(&v16, v15)) || (_DWORD)v15 != 2 && v8 == 39 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 984640LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v17 = 984641LL;
LABEL_257:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v17);
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v11 + 4) & 0x2000000) != 0 && v8 != 44 && v8 != 14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 984648LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v4, -1073741662, a4, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 984649LL);
    return 3221225634LL;
  }
  if ( v12 && (*(_DWORD *)(v12 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 984656LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v17 = 984657LL;
    goto LABEL_257;
  }
  if ( *(_BYTE *)(v4 + 68) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225760LL, 984668LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v4, -1073741536, a4, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 984669LL);
    return 3221225760LL;
  }
  if ( v8 >= 19 )
  {
    if ( v8 <= 20 )
    {
      if ( (_DWORD)v15 == 3 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 984685LL);
        LOBYTE(a4) = 1;
        NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, a4, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v17 = 984686LL;
        goto LABEL_257;
      }
    }
    else if ( v8 == 40 )
    {
      if ( *(_WORD *)v10 == 1796 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 984699LL);
        LOBYTE(a4) = 1;
        NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, a4, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v17 = 984700LL;
        goto LABEL_257;
      }
    }
    else if ( v8 == 44 && (_DWORD)v15 != 2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 984713LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v17 = 984714LL;
      goto LABEL_257;
    }
  }
  if ( v8 == 20 )
  {
    a4 = *(unsigned __int8 *)(v7 + 33);
    v71 = *(_BYTE *)(v7 + 33);
  }
  if ( v12 && (*(_DWORD *)(v12 + 8) & 0x10) != 0 && v8 != 14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863873LL, 984748LL);
    NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 984748LL);
  }
  switch ( v8 )
  {
    case 4:
    case 13:
    case 19:
    case 64:
      if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
      {
        LOBYTE(v15) = 1;
        NtfsAcquireExclusiveVcb(a1, v11, v15);
        v56 = 1;
        goto LABEL_109;
      }
      while ( 1 )
      {
        v26 = *(_DWORD *)(a1 + 256);
        if ( !v26 )
          break;
        v27 = v26 - 1;
        *(_DWORD *)(a1 + 256) = v27;
        v28 = *(void **)(a1 + 16 * (v27 + 17LL));
        if ( v28 )
        {
          CcUnpinData(v28);
          *(_QWORD *)(16 * (*(unsigned int *)(a1 + 256) + 17LL) + a1) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v11 + 2152), *(_BYTE *)(a1 + 8) & 1) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1901661LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901661LL);
      }
      goto LABEL_106;
    case 10:
    case 11:
    case 65:
      if ( (*(_DWORD *)(a1 + 8) & 0x20) == 0 )
      {
        PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x4646744Eu);
        *(_QWORD *)(a1 + 168) = PoolWithTag;
        *(_DWORD *)(a1 + 8) |= 0x20u;
        SeCaptureSubjectContext(PoolWithTag);
      }
      goto LABEL_101;
    case 20:
      if ( (*(_DWORD *)(v13 + 4) & 0x100) != 0 )
        goto LABEL_109;
      v19 = *(_DWORD *)(a1 + 8) & 1;
      *(_DWORD *)(a1 + 8) &= ~1u;
      if ( !(_BYTE)a4 )
      {
        while ( 1 )
        {
          v22 = *(_DWORD *)(a1 + 256);
          if ( !v22 )
            break;
          v23 = v22 - 1;
          *(_DWORD *)(a1 + 256) = v23;
          v24 = *(void **)(a1 + 16 * (v23 + 17LL));
          if ( v24 )
          {
            CcUnpinData(v24);
            *(_QWORD *)(16 * (*(unsigned int *)(a1 + 256) + 17LL) + a1) = 0LL;
          }
        }
        if ( !ExAcquireResourceSharedLite((PERESOURCE)(v67 + 2152), *(_BYTE *)(a1 + 8) & 1) )
        {
          if ( *(_QWORD *)(v10 + 16)
            && ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 168) + 104LL)) )
          {
            goto LABEL_89;
          }
          *(_DWORD *)(a1 + 8) |= v19;
          LOBYTE(v25) = 1;
          NtfsAcquireSharedVcb(a1, v67, v25);
        }
LABEL_88:
        v56 = 1;
LABEL_89:
        *(_DWORD *)(a1 + 8) |= v19;
        v11 = v67;
LABEL_109:
        if ( v71 || v60 == 4 )
          v72 = 1;
        v32 = *(_QWORD *)(v10 + 16);
        if ( v72 )
        {
          if ( v32 )
          {
            NtfsAcquirePagingResourceShared(a1, v10, 1u);
            v59 = 1;
            FsRtlAcquireEofLock(v10 + 104, v10 + 144);
            if ( a1 )
              *(_QWORD *)(a1 + 56) = v10;
          }
          NtfsAcquireExclusiveFcb(a1, v13, v10, 0);
        }
        else if ( v32 )
        {
          v33 = (unsigned int)(v60 - 10);
          if ( (unsigned int)v33 <= 0x37 )
          {
            v34 = 0xC0000060000603LL;
            if ( _bittest64(&v34, v33) )
              *(_DWORD *)(a1 + 4) |= 0x10000u;
          }
        }
        if ( !v72 )
        {
          NtfsAcquireFcbWithPaging(a1, v13, v10, 0);
          if ( (*(_DWORD *)(v10 + 496) & 0x40) != 0 || (*(_DWORD *)(v13 + 4) & 1) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 985002LL);
            NtfsRaiseStatusInternal(a1, -1073741533, 0, 0, 985002LL);
          }
        }
        v73 = (_DWORD *)(v10 + 496);
        v35 = *(_DWORD *)(v10 + 496);
        if ( (v35 & 0x10000) != 0 || (v36 = *(_DWORD *)(v11 + 4), (v36 & 0x1000000) != 0) || (v36 & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 985035LL);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 985035LL);
        }
        v37 = v60;
        if ( (v35 & 0x4000000) != 0 && v60 != 44 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 985047LL);
          NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 985047LL);
        }
        if ( (v35 & 0x1000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225480LL, 985055LL);
          NtfsRaiseStatusInternal(a1, -1073741816, 0, 0, 985055LL);
        }
        if ( v60 != 14 )
        {
          if ( v71 )
            goto LABEL_192;
          if ( v12 && *(_QWORD *)(v12 + 80) )
          {
            Statusa = TxfSetupTransactionContextFromCcb(a1, v61, 1, 0);
            if ( Statusa )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, Statusa, 985084LL);
              ExRaiseStatus(Statusa);
            }
          }
          else
          {
            v38 = *(_QWORD *)(v61 + 40);
            if ( v38 && v38 != *(_QWORD *)(v10 + 272) + 16LL )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3222863875LL, 985089LL);
              ExRaiseStatus(-1072103421);
            }
            if ( *(_QWORD *)(v10 + 512) )
              TxfSetupTransactionContextFromFcb(a1, v13, v10, a1 + 360);
          }
          v37 = v60;
        }
        if ( !v71 )
        {
          if ( (v39 = (unsigned int)(v37 - 10), (unsigned int)v39 <= 0x37)
            && (v40 = 0x80000060000601LL, _bittest64(&v40, v39))
            || (v37 == 13 || v37 == 64) && **(_BYTE **)(v4 + 24) )
          {
            if ( (v41 = *(_DWORD *)(v10 + 240), v41 == 128) && *(_WORD *)v10 == 1797
              || v41 == 160
              && *(_WORD *)(v10 + 248) == 8
              && **(_QWORD **)(v10 + 256) == *(_QWORD *)L"$I30"
              && (unsigned __int16)(*(_WORD *)v10 - 1795) <= 1u )
            {
              if ( (*(_DWORD *)(v13 + 4) & 4) == 0 )
              {
                v42 = 0;
                if ( *((_BYTE *)IoGetTopLevelIrp() + 1)
                  && !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)IoGetTopLevelIrp() + 3) + 32LL) + 28LL) )
                {
                  v42 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)IoGetTopLevelIrp() + 3) + 32LL)
                                                           + 72LL)
                                               + 184LL)
                                   + 16LL) & 0x100) != 0;
                }
                v43 = (PVOID *)(v10 + 88);
                v44 = FsRtlCheckOplockEx(
                        (POPLOCK)(v10 + 88),
                        (PIRP)a2,
                        v42,
                        (PVOID)a1,
                        (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsSetInformationOplockComplete,
                        (POPLOCK_FS_PREPOST_IRP)NtfsSetInformationOplockPrePostIrp);
                v21 = v44;
                Status = v44;
                if ( v44 < 0 )
                {
                  v11 = v67;
LABEL_225:
                  v4 = a2;
                  goto LABEL_226;
                }
                if ( v44 == 259 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 871LL, 985164LL);
                  v21 = 871;
                  Status = 871;
                  v13 = v62;
                  v11 = v63;
                  goto LABEL_225;
                }
                v65 = v44;
                if ( NtfsStatusDebugFlags && v44 )
                  NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v44, 985174LL);
                v66 = Status;
                v10 = v69;
                if ( v64 == 2 )
                {
                  if ( (*(_DWORD *)(*(_QWORD *)(v69 + 176) + 4LL) & 0x4000005) == 1
                    && *(_WORD *)v69 == 1797
                    && FsRtlOplockIsFastIoPossible(v43) )
                  {
                    if ( *(_DWORD *)(v69 + 436)
                      || (v45 = *(_QWORD *)(v69 + 552)) != 0 && *(_BYTE *)(v45 + 16)
                      || (v46 = *(_QWORD *)(v69 + 176), (*(_DWORD *)(v46 + 4) & 0x2000000) != 0)
                      || (*v73 & 0x4000000) != 0
                      || *(_QWORD *)(v69 + 512)
                      || *(_QWORD *)(v46 + 40) )
                    {
                      v47 = 2;
                    }
                    else
                    {
                      v47 = 1;
                    }
                  }
                  else
                  {
                    v47 = 0;
                  }
                  *(_BYTE *)(v69 + 5) = v47;
                }
                v12 = v68;
                v13 = v62;
                v11 = v63;
              }
            }
          }
        }
LABEL_192:
        switch ( v60 )
        {
          case 4:
            valid = NtfsSetBasicInfo(a1, v61, a2, v10, v12);
            goto LABEL_206;
          case 10:
          case 65:
            valid = NtfsSetRenameInfo(a1, v61, (_IRP *)a2, (_QWORD *)v11, v10, v12);
            goto LABEL_206;
          case 11:
            valid = NtfsSetLinkInfo(a1, (_IRP *)a2, v11, v10, v12);
            goto LABEL_206;
          case 13:
          case 64:
            valid = NtfsSetDispositionInfo(a1, (_BYTE *)v61, a2, v10, v12);
            goto LABEL_206;
          case 14:
            *(_QWORD *)(v61 + 104) = **(_QWORD **)(a2 + 24);
            v21 = 0;
            Status = 0;
            goto LABEL_207;
          case 19:
            valid = NtfsSetAllocationInfo(a1, v61, a2, v10, v12);
            goto LABEL_206;
          case 20:
            valid = NtfsSetEndOfFileInfo(a1, v61, a2, v10, v12, v56);
            goto LABEL_206;
          case 39:
            valid = NtfsSetValidDataLengthInfo(a1, a2, v10, v12);
            goto LABEL_206;
          case 40:
            valid = NtfsSetShortNameInfo((PVOID)a1, v10, v12);
            goto LABEL_206;
          case 44:
            valid = NtfsSetSfioReservation(a1, a2, v61, v11, v10);
            goto LABEL_206;
          case 67:
            valid = NtfsSetDesiredStorageClassInfo(a1, a2, v13);
            goto LABEL_206;
          case 71:
            valid = NtfsSetCaseSensitiveInfo(a1, 0xC0000000, a2, v10, v12);
LABEL_206:
            v21 = valid;
            Status = valid;
            if ( !valid )
            {
LABEL_207:
              if ( v65 )
              {
                v21 = v66;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, v66, 985296LL);
                Status = v66;
                v13 = v62;
                v11 = v63;
              }
            }
            if ( v21 != 259 )
              goto LABEL_216;
            goto LABEL_225;
          default:
            v21 = -1073741811;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 985283LL);
            Status = -1073741811;
            v13 = v62;
            v11 = v63;
LABEL_216:
            v49 = *(_QWORD *)(a1 + 104);
            if ( a1 != v49 && *(_BYTE *)(a1 + 28) == 3 )
              v49 = a1;
            v50 = *(_DWORD *)(v49 + 20);
            if ( v50 < 0 )
              NtfsRaiseStatusInternal(a1, v50, 0, 0, 0LL);
            if ( v21 < 0 && *(_DWORD *)(v49 + 24) )
              NtfsRaiseStatusInternal(a1, v21, 0, 0, 0LL);
            if ( *(_DWORD *)(a1 + 216) || *(_DWORD *)(a1 + 220) )
            {
              NtfsWriteUsnJournalChanges(a1);
              NtfsCommitCurrentTransaction(a1);
              v51 = *(_DWORD *)(v49 + 20);
              if ( v51 < 0 )
                NtfsRaiseStatusInternal(a1, v51, 0, 0, 0LL);
            }
            return result;
        }
        goto LABEL_225;
      }
      v20 = *(_DWORD *)(v13 + 168);
      if ( (v20 & 8) == 0
        && (*(_QWORD *)(v10 + 32) == *(_QWORD *)(v13 + 152) || (*(_DWORD *)(v10 + 184) & 0x10) == 0)
        && (!*(_BYTE *)(v10 + 444)
         || *(_DWORD *)(v10 + 192)
         || *(_QWORD *)(v10 + 448) < *(_QWORD *)(v10 + 40)
         || (v20 & 0x40000000) == 0
         && ((*(_DWORD *)(v10 + 184) & 0x10) == 0 || *(_QWORD *)(v10 + 456) == *(_QWORD *)(v13 + 144))) )
      {
        goto LABEL_89;
      }
      if ( (unsigned __int8)NtfsAcquireSharedVcb(a1, v67, 0LL) )
        goto LABEL_88;
      *(_DWORD *)(a1 + 8) |= v19;
      v21 = -1073741740;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 984818LL);
      Status = -1073741740;
      v13 = v62;
      v11 = v63;
LABEL_226:
      if ( v59 )
      {
        if ( a1 && *(_DWORD *)(a1 + 24) )
        {
          v52 = 0LL;
          v53 = (_QWORD *)(a1 + 40);
          while ( *v53 && *v53 != v13 )
          {
            v52 = (unsigned int)(v52 + 1);
            ++v53;
            if ( (unsigned int)v52 >= 2 )
              goto LABEL_242;
          }
          *(_QWORD *)(a1 + 8 * v52 + 40) = v13;
        }
        else
        {
          v54 = v13;
          if ( *(_WORD *)v13 != 1794 )
            v54 = *(_QWORD *)(v13 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v54 + 104));
          if ( a1 )
          {
            if ( *(_QWORD *)(a1 + 40) == v13 )
              *(_QWORD *)(a1 + 40) = 0LL;
            if ( *(_QWORD *)(a1 + 48) == v13 )
              *(_QWORD *)(a1 + 48) = 0LL;
          }
        }
      }
LABEL_242:
      if ( v56 )
        ExReleaseResourceLite((PERESOURCE)(v11 + 2152));
      if ( v21 == 259 || v21 == 871 )
        goto LABEL_251;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_249;
      v55 = Status < 0;
      if ( Status )
      {
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 985343LL);
LABEL_249:
        v55 = Status < 0;
      }
      LOBYTE(v6) = !v55;
      LOBYTE(a4) = v4 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v4, Status, a4, v6);
LABEL_251:
      if ( NtfsStatusDebugFlags && Status )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Status, 985346LL);
      return (unsigned int)Status;
    case 40:
LABEL_101:
      v30 = *(_DWORD *)(a1 + 8);
      if ( (*(_DWORD *)(v13 + 160) & 0x10000000) != 0 )
      {
        v30 |= 0x100u;
        *(_DWORD *)(a1 + 8) = v30;
      }
      LOBYTE(v15) = 1;
      if ( (v30 & 0x100) != 0 )
      {
        NtfsAcquireExclusiveVcb(a1, v11, v15);
        v56 = 1;
      }
      else
      {
        NtfsAcquireSharedVcb(a1, v11, v15);
LABEL_106:
        v56 = 1;
      }
      goto LABEL_109;
    case 71:
      if ( (*(_DWORD *)(a1 + 8) & 0x20) == 0 )
      {
        v31 = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x4646744Eu);
        *(_QWORD *)(a1 + 168) = v31;
        *(_DWORD *)(a1 + 8) |= 0x20u;
        SeCaptureSubjectContext(v31);
      }
      goto LABEL_109;
    default:
      goto LABEL_109;
  }
}
