/*
 * XREFs of NtfsCommonSetInformation @ 0x1C01245F0
 * Callers:
 *     NtfsFspDispatch @ 0x1C0024D00 (NtfsFspDispatch.c)
 *     NtfsFsdSetInformation @ 0x1C01242F0 (NtfsFsdSetInformation.c)
 *     NtfsCommonSetInformationCallout @ 0x1C020E980 (NtfsCommonSetInformationCallout.c)
 * Callees:
 *     NtfsAcquireFcbWithPaging @ 0x1C0003A00 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0003C70 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C00059A0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0017618 (NtfsAcquirePagingResourceShared.c)
 *     NtfsSetDesiredStorageClassInfo @ 0x1C0048800 (NtfsSetDesiredStorageClassInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C00D0468 (NtfsSetShortNameInfo.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E20A0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00EDC80 (NtfsCommitCurrentTransaction.c)
 *     NtfsSetLinkInfo @ 0x1C00F4C3C (NtfsSetLinkInfo.c)
 *     NtfsSetStorageReserveIdInfo @ 0x1C00F67A8 (NtfsSetStorageReserveIdInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00FEB84 (NtfsSetRenameInfo.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C01045D0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsAcquireSharedVcb @ 0x1C0117410 (NtfsAcquireSharedVcb.c)
 *     NtfsSetAllocationInfo @ 0x1C012320C (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0125890 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetDispositionInfo @ 0x1C014CF48 (NtfsSetDispositionInfo.c)
 *     NtfsSetBasicInfo @ 0x1C0150834 (NtfsSetBasicInfo.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0151308 (NtfsAcquireExclusiveVcb.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C015CE4C (NtfsSetValidDataLengthInfo.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C0177004 (TxfSetupTransactionContextFromFcb.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C020FA24 (NtfsSetCaseSensitiveInfo.c)
 *     NtfsSetSfioReservation @ 0x1C020FCE4 (NtfsSetSfioReservation.c)
 *     NtfsWalkDownTreeOnDisk @ 0x1C0210C0C (NtfsWalkDownTreeOnDisk.c)
 */

__int64 __fastcall NtfsCommonSetInformation(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v4; // r14
  __int64 v5; // r13
  __int64 v6; // rcx
  int v7; // r12d
  _FILE_OBJECT *v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rsi
  int v11; // eax
  __int64 v12; // r9
  int v13; // eax
  __int64 result; // rax
  int v15; // r14d
  int v16; // ecx
  int v17; // edi
  int v18; // eax
  unsigned int v19; // eax
  void *v20; // rcx
  int v21; // eax
  unsigned int v22; // eax
  void *v23; // rcx
  int v24; // eax
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *v28; // rax
  bool v29; // r15
  __int64 v30; // rax
  unsigned __int64 v31; // rax
  __int64 v32; // rcx
  _DWORD *v33; // r12
  int v34; // eax
  int v35; // ecx
  int v36; // ecx
  __int64 v37; // rcx
  unsigned __int64 v38; // rax
  __int64 v39; // rdx
  _IRP *v40; // rdx
  int v41; // eax
  BOOL v42; // esi
  PVOID *v43; // r14
  ULONG v44; // r8d
  unsigned __int64 v45; // rsi
  NTSTATUS v46; // eax
  __int64 v47; // rax
  __int64 v48; // rcx
  char v49; // al
  unsigned __int32 valid; // eax
  __int64 v51; // rsi
  int v52; // edx
  int v53; // edx
  __int64 v54; // rax
  _QWORD *v55; // rcx
  __int64 v56; // rcx
  bool v57; // sf
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-A8h]
  char v59; // [rsp+40h] [rbp-88h]
  unsigned __int32 Status; // [rsp+44h] [rbp-84h]
  unsigned __int32 Statusa; // [rsp+44h] [rbp-84h]
  int v62; // [rsp+48h] [rbp-80h]
  _FILE_OBJECT *v63; // [rsp+50h] [rbp-78h]
  __int64 v64; // [rsp+58h] [rbp-70h]
  __int64 v65; // [rsp+60h] [rbp-68h]
  int v66; // [rsp+68h] [rbp-60h]
  NTSTATUS v67; // [rsp+6Ch] [rbp-5Ch]
  unsigned int v68; // [rsp+70h] [rbp-58h]
  __int64 v69; // [rsp+78h] [rbp-50h]
  __int64 v70; // [rsp+80h] [rbp-48h]
  PIRP Irp; // [rsp+D8h] [rbp+10h]
  __int64 v72; // [rsp+E0h] [rbp+18h] BYREF
  char v73; // [rsp+E8h] [rbp+20h]

  Irp = (PIRP)a2;
  v67 = 0;
  v68 = 0;
  v4 = 0LL;
  v65 = 0LL;
  v5 = 0LL;
  v64 = 0LL;
  v59 = 0;
  v73 = 0;
  LOBYTE(a3) = 0;
  LOBYTE(v72) = 0;
  v6 = *(_QWORD *)(a2 + 184);
  v7 = *(_DWORD *)(v6 + 16);
  v62 = v7;
  v8 = *(_FILE_OBJECT **)(v6 + 48);
  v63 = v8;
  v9 = *((_QWORD *)v8 + 3);
  v70 = v9;
  if ( v9 )
  {
    v4 = *(_QWORD *)(v9 + 176);
    v65 = v4;
    v10 = *((_QWORD *)v8 + 4);
    v69 = v10;
    v5 = *(_QWORD *)(v9 + 168);
    v64 = v5;
    v11 = *(_DWORD *)(v4 + 4);
    if ( (v11 & 1) == 0 && (!v10 || *(_BYTE *)(v10 + 88) != 4 || (v11 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v10 )
      v12 = *(unsigned __int8 *)(v10 + 88);
    else
      v12 = 5LL;
  }
  else
  {
    v10 = 0LL;
    v69 = 0LL;
    v12 = 1LL;
  }
  v66 = v12;
  if ( (unsigned int)v12 <= 6 && (v13 = 82, _bittest(&v13, v12)) || (_DWORD)v12 != 2 && v7 == 39 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 985376LL);
      a2 = (unsigned __int64)Irp;
    }
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 985377LL);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v4 + 4) & 0x2000000) != 0 && v7 != 44 && v7 != 14 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 985384LL);
      a2 = (unsigned __int64)Irp;
    }
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v12, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 985385LL);
    return 3221225634LL;
  }
  if ( v10 && (*(_DWORD *)(v10 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 985392LL);
      a2 = (unsigned __int64)Irp;
    }
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 985393LL);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( *(_BYTE *)(a2 + 68) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 3221225760LL, 985404LL);
      a2 = (unsigned __int64)Irp;
    }
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741536, v12, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 985405LL);
    return 3221225760LL;
  }
  if ( v7 >= 19 )
  {
    if ( v7 <= 20 )
    {
      if ( (_DWORD)v12 == 3 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 985421LL);
          a2 = (unsigned __int64)Irp;
        }
        LOBYTE(v12) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 985422LL);
        return 3221225485LL;
      }
    }
    else if ( v7 == 40 )
    {
      if ( *(_WORD *)v9 == 1796 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 985435LL);
          a2 = (unsigned __int64)Irp;
        }
        LOBYTE(v12) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 985436LL);
          return 3221225485LL;
        }
        return 3221225485LL;
      }
    }
    else if ( v7 == 44 && (_DWORD)v12 != 2 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 985449LL);
        a2 = (unsigned __int64)Irp;
      }
      LOBYTE(v12) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 985450LL);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
  }
  if ( v7 == 20 )
  {
    a3 = *(unsigned __int8 *)(v6 + 33);
    LOBYTE(v72) = *(_BYTE *)(v6 + 33);
  }
  if ( v10 && (*(_DWORD *)(v10 + 8) & 0x10) != 0 && v7 != 14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863873LL, 985484LL);
    NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 985484LL);
  }
  switch ( v7 )
  {
    case 4:
    case 13:
    case 19:
    case 64:
      if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
        goto LABEL_103;
      while ( 1 )
      {
        v21 = *(_DWORD *)(a1 + 288);
        if ( !v21 )
          break;
        v22 = v21 - 1;
        *(_DWORD *)(a1 + 288) = v22;
        v23 = *(void **)(a1 + 16 * (v22 + 19LL));
        if ( v23 )
        {
          CcUnpinData(v23);
          *(_QWORD *)(16 * (*(unsigned int *)(a1 + 288) + 19LL) + a1) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v4 + 2168), *(_BYTE *)(a1 + 12) & 1) )
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901681LL);
      goto LABEL_105;
    case 10:
    case 11:
    case 40:
    case 65:
    case 72:
      v24 = *(_DWORD *)(a1 + 12);
      if ( (v24 & 0x20) == 0 )
      {
        PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                            (POOL_TYPE)(PoolType | 0x10),
                                                            0x20uLL,
                                                            0x4646744Eu);
        *(_QWORD *)(a1 + 200) = PoolWithTag;
        *(_DWORD *)(a1 + 12) |= 0x20u;
        SeCaptureSubjectContext(PoolWithTag);
        v24 = *(_DWORD *)(a1 + 12);
      }
      LOBYTE(a3) = 1;
      v26 = v4;
      v27 = a1;
      if ( (v24 & 0x100) != 0 )
        goto LABEL_104;
      NtfsAcquireSharedVcb(a1, v4, 1);
      goto LABEL_105;
    case 20:
      if ( (*(_DWORD *)(v5 + 4) & 0x100) != 0 )
        goto LABEL_106;
      v15 = *(_DWORD *)(a1 + 12) & 1;
      *(_DWORD *)(a1 + 12) &= ~1u;
      if ( !(_BYTE)a3 )
      {
        while ( 1 )
        {
          v18 = *(_DWORD *)(a1 + 288);
          if ( !v18 )
            break;
          v19 = v18 - 1;
          *(_DWORD *)(a1 + 288) = v19;
          v20 = *(void **)(a1 + 16 * (v19 + 19LL));
          if ( v20 )
          {
            CcUnpinData(v20);
            *(_QWORD *)(16 * (*(unsigned int *)(a1 + 288) + 19LL) + a1) = 0LL;
          }
        }
        if ( !ExAcquireResourceSharedLite((PERESOURCE)(v65 + 2168), *(_BYTE *)(a1 + 12) & 1) )
        {
          if ( *(_QWORD *)(v9 + 16) && ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 168) + 112LL)) )
            goto LABEL_88;
          *(_DWORD *)(a1 + 12) |= v15;
          NtfsAcquireSharedVcb(a1, v65, 1);
        }
LABEL_87:
        v59 = 1;
        goto LABEL_88;
      }
      v16 = *(_DWORD *)(v5 + 184);
      if ( (v16 & 8) != 0
        || *(_QWORD *)(v9 + 32) != *(_QWORD *)(v5 + 168) && (*(_DWORD *)(v9 + 184) & 0x10) != 0
        || *(_BYTE *)(v9 + 444)
        && !*(_DWORD *)(v9 + 192)
        && *(_QWORD *)(v9 + 448) >= *(_QWORD *)(v9 + 40)
        && ((v16 & 0x40000000) != 0
         || (*(_DWORD *)(v9 + 184) & 0x10) != 0 && *(_QWORD *)(v9 + 456) != *(_QWORD *)(v5 + 160)) )
      {
        if ( !NtfsAcquireSharedVcb(a1, v65, 0) )
        {
          *(_DWORD *)(a1 + 12) |= v15;
          v17 = -1073741740;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 985554LL);
          Status = -1073741740;
          v5 = v64;
          goto LABEL_238;
        }
        goto LABEL_87;
      }
LABEL_88:
      *(_DWORD *)(a1 + 12) |= v15;
      v4 = v65;
LABEL_106:
      v29 = (_BYTE)v72 || v7 == 4;
      v30 = *(_QWORD *)(v9 + 16);
      if ( v29 )
      {
        if ( v30 )
        {
          NtfsAcquirePagingResourceShared(a1, v9, 1u);
          v73 = 1;
          FsRtlAcquireEofLock(v9 + 104, v9 + 144);
          if ( a1 )
            *(_QWORD *)(a1 + 56) = v9;
        }
        NtfsAcquireExclusiveFcb(a1, v5, v9, 0);
      }
      else if ( v30 )
      {
        v31 = (unsigned int)(v7 - 10);
        if ( (unsigned int)v31 <= 0x3E )
        {
          v32 = 0x40C0000060000603LL;
          if ( _bittest64(&v32, v31) )
            *(_DWORD *)(a1 + 4) |= 0x10000u;
        }
      }
      if ( !v29 )
      {
        NtfsAcquireFcbWithPaging(a1, v5, v9, 0);
        if ( (*(_DWORD *)(v9 + 496) & 0x40) != 0 || (*(_DWORD *)(v5 + 4) & 1) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 985747LL);
          NtfsRaiseStatusInternal(a1, -1073741533, 0, 0, 985747LL);
        }
      }
      v33 = (_DWORD *)(v9 + 496);
      v34 = *(_DWORD *)(v9 + 496);
      if ( (v34 & 0x10000) != 0 || (v35 = *(_DWORD *)(v4 + 4), (v35 & 0x1000000) != 0) || (v35 & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 985780LL);
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 985780LL);
      }
      v36 = v62;
      if ( (v34 & 0x4000000) != 0 && v62 != 44 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 985792LL);
        NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 985792LL);
      }
      if ( (v34 & 0x1000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225480LL, 985800LL);
        NtfsRaiseStatusInternal(a1, -1073741816, 0, 0, 985800LL);
      }
      if ( v62 != 14 )
      {
        if ( (_BYTE)v72 )
        {
LABEL_197:
          v40 = Irp;
          goto LABEL_198;
        }
        if ( v10 && *(_QWORD *)(v10 + 80) )
        {
          Statusa = TxfSetupTransactionContextFromCcb(a1, (__int64)v63, 1, 0, (__int64)CompletionRoutine);
          if ( Statusa )
          {
            if ( NtfsStatusDebugFlags
              && (((Statusa - 294) & 0xFFFFFFFA) != 0 || Statusa == 295)
              && Statusa < 0xFFFFFFED
              && Statusa != -1073741802
              && Statusa + 2147483643 > 1
              && Statusa != 259
              && Statusa != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, Statusa, 985829LL);
            }
            ExRaiseStatus(Statusa);
          }
        }
        else
        {
          v37 = *((_QWORD *)v63 + 5);
          if ( v37 && v37 != *(_QWORD *)(v9 + 272) + 16LL )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3222863875LL, 985834LL);
            ExRaiseStatus(-1072103421);
          }
          if ( *(_QWORD *)(v9 + 512) )
            TxfSetupTransactionContextFromFcb(a1, v5, v9, a1 + 392);
        }
        v36 = v62;
      }
      if ( (_BYTE)v72 )
        goto LABEL_197;
      v38 = (unsigned int)(v36 - 10);
      if ( (unsigned int)v38 <= 0x37 && (v39 = 0x80000060000601LL, _bittest64(&v39, v38)) )
      {
        v40 = Irp;
      }
      else
      {
        v40 = Irp;
        if ( (v36 != 13 || !**((_BYTE **)Irp + 3)) && (v36 != 64 || (**((_DWORD **)Irp + 3) & 1) == 0) )
          goto LABEL_198;
      }
      v41 = *(_DWORD *)(v9 + 240);
      if ( (v41 != 128 || *(_WORD *)v9 != 1797)
        && (v41 != 160
         || *(_WORD *)(v9 + 248) != 8
         || **(_QWORD **)(v9 + 256) != 0x30003300490024LL
         || (unsigned __int16)(*(_WORD *)v9 - 1795) > 1u)
        || (*(_DWORD *)(v5 + 4) & 4) != 0 )
      {
LABEL_198:
        switch ( v62 )
        {
          case 4:
            valid = NtfsSetBasicInfo(a1, (_DWORD)v63, (_DWORD)v40, v9, v10);
            goto LABEL_212;
          case 10:
          case 65:
            valid = NtfsSetRenameInfo(a1, (__int64)v63, v40, (_QWORD *)v4, v9, v10);
            goto LABEL_212;
          case 11:
          case 72:
            valid = NtfsSetLinkInfo(a1, v40, v4, v9, v10);
            goto LABEL_212;
          case 13:
          case 64:
            valid = NtfsSetDispositionInfo(a1, v10);
            goto LABEL_212;
          case 14:
            *((_QWORD *)v63 + 13) = **((_QWORD **)v40 + 3);
            v17 = 0;
            Status = 0;
            goto LABEL_213;
          case 19:
            valid = NtfsSetAllocationInfo(a1, v63, (__int64)v40, v9, v10, 0);
            goto LABEL_212;
          case 20:
            valid = NtfsSetEndOfFileInfo(a1, v10, v59);
            goto LABEL_212;
          case 39:
            valid = NtfsSetValidDataLengthInfo(a1, v40, v9, v10);
            goto LABEL_212;
          case 40:
            valid = NtfsSetShortNameInfo(a1, (__int64)v63, v40, v4, v9, v10);
            goto LABEL_212;
          case 44:
            valid = NtfsSetSfioReservation(a1, v40, v63, v4, v9);
            goto LABEL_212;
          case 67:
            valid = NtfsSetDesiredStorageClassInfo(a1, (__int64)v40, v5);
            goto LABEL_212;
          case 71:
            valid = NtfsSetCaseSensitiveInfo(a1, v10);
            goto LABEL_212;
          case 74:
            valid = NtfsSetStorageReserveIdInfo(a1, (__int64)v40, v5, v10);
LABEL_212:
            Status = valid;
            v17 = valid;
            if ( !valid )
            {
LABEL_213:
              if ( v67 )
              {
                v17 = v68;
                if ( NtfsStatusDebugFlags
                  && (((v68 - 294) & 0xFFFFFFFA) != 0 || v68 == 295)
                  && v68 < 0xFFFFFFED
                  && v68 != -1073741802
                  && v68 + 2147483643 > 1
                  && v68 != 259
                  && v68 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v68, 986048LL);
                }
                Status = v68;
                v5 = v64;
              }
            }
            if ( v17 != 259 )
              goto LABEL_229;
            break;
          default:
            v17 = -1073741811;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 986035LL);
            Status = -1073741811;
            v5 = v64;
LABEL_229:
            v51 = *(_QWORD *)(a1 + 136);
            if ( a1 != v51 && *(_BYTE *)(a1 + 28) == 3 )
              v51 = a1;
            v52 = *(_DWORD *)(v51 + 20);
            if ( v52 < 0 )
              NtfsRaiseStatusInternal(a1, v52, 0, 0, 0LL);
            if ( v17 < 0 && *(_DWORD *)(v51 + 24) )
              NtfsRaiseStatusInternal(a1, v17, 0, 0, 0LL);
            if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
            {
              NtfsWriteUsnJournalChanges(a1);
              NtfsCommitCurrentTransaction(a1);
              v53 = *(_DWORD *)(v51 + 20);
              if ( v53 < 0 )
                NtfsRaiseStatusInternal(a1, v53, 0, 0, 0LL);
            }
            return result;
        }
LABEL_238:
        v45 = (unsigned __int64)Irp;
        goto LABEL_239;
      }
      v42 = 0;
      if ( *((_BYTE *)IoGetTopLevelIrp() + 1)
        && !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)IoGetTopLevelIrp() + 3) + 32LL) + 28LL) )
      {
        v42 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)IoGetTopLevelIrp() + 3) + 32LL) + 104LL)
                                     + 184LL)
                         + 16LL) & 0x100) != 0;
      }
      v43 = (PVOID *)(v9 + 88);
      v44 = v42;
      v45 = (unsigned __int64)Irp;
      v46 = FsRtlCheckOplockEx(
              (POPLOCK)(v9 + 88),
              Irp,
              v44,
              (PVOID)a1,
              (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsSetInformationOplockComplete,
              (POPLOCK_FS_PREPOST_IRP)NtfsSetInformationOplockPrePostIrp);
      v17 = v46;
      Status = v46;
      if ( v46 >= 0 )
      {
        if ( v46 == 259 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 871LL, 985910LL);
          v17 = 871;
          Status = 871;
          v5 = v64;
          goto LABEL_239;
        }
        v67 = v46;
        if ( NtfsStatusDebugFlags && v46 && v46 != 294 && (unsigned int)(v46 - 298) > 1 )
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v46, 985920LL);
        v68 = Status;
        v9 = v70;
        if ( v66 == 2 )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(v70 + 176) + 4LL) & 0x4000005) == 1
            && *(_WORD *)v70 == 1797
            && FsRtlOplockIsFastIoPossible(v43) )
          {
            if ( *(_DWORD *)(v70 + 436)
              || (v47 = *(_QWORD *)(v70 + 552)) != 0 && *(_BYTE *)(v47 + 16)
              || (v48 = *(_QWORD *)(v70 + 176), (*(_DWORD *)(v48 + 4) & 0x2000000) != 0)
              || (*v33 & 0x4000000) != 0
              || *(_QWORD *)(v70 + 512)
              || *(_QWORD *)(v48 + 40) )
            {
              v49 = 2;
            }
            else
            {
              v49 = 1;
            }
          }
          else
          {
            v49 = 0;
          }
          *(_BYTE *)(v70 + 5) = v49;
        }
        v5 = v64;
        v10 = v69;
        v4 = v65;
        goto LABEL_197;
      }
LABEL_239:
      if ( v73 )
      {
        if ( a1 && *(_DWORD *)(a1 + 24) )
        {
          v54 = 0LL;
          v55 = (_QWORD *)(a1 + 40);
          while ( *v55 && *v55 != v5 )
          {
            v54 = (unsigned int)(v54 + 1);
            ++v55;
            if ( (unsigned int)v54 >= 2 )
              goto LABEL_255;
          }
          *(_QWORD *)(a1 + 8 * v54 + 40) = v5;
        }
        else
        {
          v56 = v5;
          if ( *(_WORD *)v5 != 1794 )
            v56 = *(_QWORD *)(v5 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v56 + 112));
          if ( a1 )
          {
            if ( *(_QWORD *)(a1 + 40) == v5 )
              *(_QWORD *)(a1 + 40) = 0LL;
            if ( *(_QWORD *)(a1 + 48) == v5 )
              *(_QWORD *)(a1 + 48) = 0LL;
          }
        }
      }
LABEL_255:
      if ( v59 )
        NtfsReleaseVcb(a1, v65);
      if ( v17 == 259 || v17 == 871 )
        goto LABEL_279;
      if ( v17 >= 0 && (*(_DWORD *)(a1 + 12) & 4) != 0 )
      {
        v72 = *(_QWORD *)(a1 + 360);
        *(_QWORD *)(a1 + 360) = 0LL;
        *(_DWORD *)(a1 + 12) &= ~4u;
        *(_DWORD *)(a1 + 4) |= 0x400u;
        if ( NtfsStatusDebugFlags && Status && Status != 294 && Status - 298 > 1 && Status < 0xFFFFFFED )
          NtfsStatusTraceAndDebugInternal(a1, Status, 986120LL);
        NtfsExtendedCompleteRequestInternal(a1, 0LL, Status, 0LL, 1);
        NtfsWalkDownTreeOnDisk(a1, v63, v45, 20LL, NtfsInheritStorageReserveId, &v72);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_277;
      v57 = (Status & 0x80000000) != 0;
      if ( Status )
      {
        if ( Status != 294
          && Status - 298 > 1
          && Status < 0xFFFFFFED
          && Status != -1073741802
          && Status + 2147483643 > 1
          && Status != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, Status, 986130LL);
        }
LABEL_277:
        v57 = (Status & 0x80000000) != 0;
      }
      LOBYTE(v12) = v45 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v45, Status, v12, !v57);
LABEL_279:
      if ( NtfsStatusDebugFlags
        && Status
        && Status != 294
        && Status - 298 > 1
        && Status < 0xFFFFFFED
        && Status != -1073741802
        && Status + 2147483643 > 1
        && Status != 259
        && Status != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, Status, 986133LL);
      }
      return Status;
    case 71:
      if ( (*(_DWORD *)(a1 + 12) & 0x20) == 0 )
      {
        v28 = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                    (POOL_TYPE)(PoolType | 0x10),
                                                    0x20uLL,
                                                    0x4646744Eu);
        *(_QWORD *)(a1 + 200) = v28;
        *(_DWORD *)(a1 + 12) |= 0x20u;
        SeCaptureSubjectContext(v28);
        a2 = (unsigned __int64)Irp;
      }
      if ( (**(_DWORD **)(a2 + 24) & 1) == 0 )
        goto LABEL_106;
LABEL_103:
      LOBYTE(a3) = 1;
      v26 = v4;
      v27 = a1;
LABEL_104:
      NtfsAcquireExclusiveVcb(v27, v26, a3);
LABEL_105:
      v59 = 1;
      goto LABEL_106;
    default:
      goto LABEL_106;
  }
}
