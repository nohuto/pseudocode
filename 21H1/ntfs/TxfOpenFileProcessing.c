/*
 * XREFs of TxfOpenFileProcessing @ 0x1C012A870
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00D2D78 (NtfsRemoveSupersededTarget.c)
 *     NtfsCreateNewFile @ 0x1C0119DC0 (NtfsCreateNewFile.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0125D20 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C0128A90 (NtfsOpenAttribute.c)
 *     NtfsOpenNewAttr @ 0x1C012C0AC (NtfsOpenNewAttr.c)
 *     NtfsOverwriteAttr @ 0x1C012C990 (NtfsOverwriteAttr.c)
 *     NtfsRemoveDataAttributes @ 0x1C0152024 (NtfsRemoveDataAttributes.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001CE0 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0008B64 (ExFreeToNPagedLookasideList.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C000A220 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetNextChildScb @ 0x1C001BCF0 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C002A7B0 (TxfLogCurrentAttrSizesUndo.c)
 *     TxfLogFcbInfoRecord @ 0x1C002A978 (TxfLogFcbInfoRecord.c)
 *     TxfCurrentWritableVersion @ 0x1C002ABDC (TxfCurrentWritableVersion.c)
 *     NtfsUpgradeFileSecurity @ 0x1C002D3E0 (NtfsUpgradeFileSecurity.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C002D968 (TxfFlushStreamForOpenProcessing.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsFlushUserStream @ 0x1C00FF288 (NtfsFlushUserStream.c)
 *     NtfsWriteFileSizes @ 0x1C0112BB0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     TxfCreateTxfFcb @ 0x1C01234A0 (TxfCreateTxfFcb.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C0133908 (NtfsFreeFcbUsnRecord.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C014B9F0 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsPurgeCacheSection @ 0x1C015B968 (NtfsPurgeCacheSection.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0162CCC (TxfPrepareFileForTxfLogging.c)
 *     TxfDereferenceTxfVscb @ 0x1C01707A0 (TxfDereferenceTxfVscb.c)
 *     TxfSavepointProcessing @ 0x1C01729CC (TxfSavepointProcessing.c)
 *     TxfCreateTxfFo @ 0x1C017733C (TxfCreateTxfFo.c)
 *     TxfCreateTxfVscb @ 0x1C017752C (TxfCreateTxfVscb.c)
 *     TxfSetUpNtfsPtrs @ 0x1C0177874 (TxfSetUpNtfsPtrs.c)
 *     TxfReferenceTransactionForCreate @ 0x1C0179FA0 (TxfReferenceTransactionForCreate.c)
 *     TxfTransAddTxfFcbToPendingList @ 0x1C017AB44 (TxfTransAddTxfFcbToPendingList.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C017B894 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfParkRequest @ 0x1C019EBF4 (TxfParkRequest.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C019EC50 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C026F19C (TxfPublishCommittedChangesToDefaultReaderSection.c)
 */

__int64 TxfOpenFileProcessing(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, __int64 a7, ...)
{
  __int64 v8; // r15
  __int64 v10; // rsi
  int v11; // edx
  bool v12; // r11
  __int64 v13; // r9
  __int64 v14; // r10
  __int64 v15; // r12
  int v16; // r8d
  __int64 v17; // rax
  __int64 v18; // rdi
  __int64 v19; // r14
  __int64 v20; // rdi
  __int64 v21; // rax
  _QWORD *v22; // rsi
  PVOID *v23; // r14
  __int64 v24; // r8
  __int64 v25; // rcx
  char v26; // al
  void *v27; // rcx
  __int64 v28; // rdx
  int v29; // ecx
  int v30; // eax
  int v31; // ecx
  _DWORD *v32; // rax
  _DWORD *v33; // rdx
  signed __int32 v34; // ecx
  unsigned __int16 v35; // r10
  __int64 v36; // rax
  __int64 v37; // r8
  __int64 TxfFo; // rax
  _DWORD *v39; // rcx
  _QWORD *v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  char v43; // al
  __int64 v44; // rdx
  _QWORD *NextChildScb; // rax
  __int16 v46; // r10
  __int16 v47; // r11
  int v48; // eax
  _DWORD *v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rdx
  unsigned __int16 v52; // ax
  USHORT v53; // cx
  __int64 v54; // rdi
  __int64 v55; // r15
  __int64 v56; // r14
  int v57; // ecx
  __int64 v58; // rdx
  __int64 v59; // r8
  __int64 v60; // rdi
  __int64 v61; // rax
  unsigned __int16 v62; // r11
  __int64 v63; // rcx
  __int64 v64; // rax
  _QWORD *v65; // rax
  PVOID v66; // rax
  _DWORD *v67; // rdx
  __int64 v68; // rax
  NTSTATUS Status; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v71; // [rsp+58h] [rbp-C0h]
  _QWORD *v72; // [rsp+60h] [rbp-B8h]
  signed __int32 v73; // [rsp+68h] [rbp-B0h] BYREF
  __int64 v74; // [rsp+70h] [rbp-A8h]
  int v75; // [rsp+7Ch] [rbp-9Ch]
  __int64 v76; // [rsp+80h] [rbp-98h] BYREF
  __int64 v77; // [rsp+88h] [rbp-90h]
  __int64 v78; // [rsp+90h] [rbp-88h]
  _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-80h] BYREF
  PVOID v80; // [rsp+A8h] [rbp-70h]
  __int64 v81; // [rsp+B0h] [rbp-68h]
  _DWORD *v82; // [rsp+B8h] [rbp-60h]
  _DWORD *v83; // [rsp+C0h] [rbp-58h]
  __int64 v84; // [rsp+C8h] [rbp-50h]
  _QWORD *v85; // [rsp+D8h] [rbp-40h]
  bool v86; // [rsp+120h] [rbp+8h]
  __int64 v87; // [rsp+128h] [rbp+10h] BYREF
  __int64 v88; // [rsp+138h] [rbp+20h]
  __int64 v89; // [rsp+158h] [rbp+40h] BYREF
  va_list va; // [rsp+158h] [rbp+40h]
  __int64 *v91; // [rsp+160h] [rbp+48h]
  va_list va1; // [rsp+168h] [rbp+50h] BYREF

  va_start(va1, a7);
  va_start(va, a7);
  v89 = va_arg(va1, _QWORD);
  v91 = va_arg(va1, __int64 *);
  v88 = a4;
  v87 = a2;
  v8 = a2;
  v10 = v89;
  LOBYTE(v89) = 0;
  v11 = *(_DWORD *)(a1 + 428);
  v12 = (a5 & 0x10D0116) != 0 || (v11 & 6) != 0;
  v86 = v12;
  v71 = 0LL;
  v13 = v8 + 312;
  v74 = v8 + 312;
  v14 = *(_QWORD *)(v8 + 312);
  v72 = (_QWORD *)v14;
  Status = 0;
  v73 = 0;
  v76 = 0LL;
  v80 = 0LL;
  v75 = *(_DWORD *)(a1 + 20);
  if ( v10 )
    v15 = *(_QWORD *)(v10 + 176);
  else
    v15 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL);
  v16 = *(_DWORD *)(v14 + 136);
  if ( (v16 & 0x4000) != 0 && (v11 & 0x100000) == 0 && ((v16 & 0x80000) == 0 || (*(_DWORD *)(v8 + 4) & 0x40000) != 0) )
    TxfParkRequest(a1, *(_QWORD *)(v14 + 24) + 1280LL, 0LL);
  if ( v10 )
  {
    v17 = *(_QWORD *)(a1 + 392);
    if ( !v17 || v12 && !*(_QWORD *)(v17 + 240) )
    {
      v18 = *(_QWORD *)v13;
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)v13 + 132LL), 4, 4) == 2
        || (v27 = *(void **)(v10 + 184)) == 0LL )
      {
        v8 = v87;
      }
      else
      {
        v8 = v87;
        v28 = *(_QWORD *)(v87 + 96);
        if ( (*(_DWORD *)(v28 + 4) & 0x2000000) == 0 )
        {
          if ( (*(_DWORD *)(v28 + 24) & 0x100000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 2624205LL);
            NtfsRaiseStatusInternal(a1, -1073741637, v87 + 8, v87, 2624205LL);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3222863877LL, 2624209LL);
          NtfsRaiseStatusInternal(a1, -1072103419, v87 + 8, v87, 2624209LL);
        }
        ObDereferenceObjectDeferDelete(v27);
        *(_QWORD *)(v10 + 184) = 0LL;
        v13 = v74;
        v14 = (__int64)v72;
        v12 = v86;
      }
      if ( *(_QWORD *)(v10 + 184) )
      {
        TxfReferenceTransactionForCreate(a1, v18, v12, v10);
        v13 = v74;
        v14 = (__int64)v72;
        v12 = v86;
      }
    }
  }
  v19 = *(_QWORD *)(a1 + 392);
  v77 = v19;
  if ( !v19 )
  {
LABEL_11:
    v20 = *(_QWORD *)(v8 + 320);
    v71 = v20;
    if ( !(_BYTE)v89 && v20 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v20 + 136), 1u);
      LOBYTE(v89) = 1;
    }
    if ( !*(_BYTE *)v15 )
    {
      if ( v20
        && (*(_DWORD *)(v20 + 4) & 0x4200000) != 0
        && (a3 && *(_DWORD *)(a3 + 240) == 128 || (*(_DWORD *)(v8 + 176) & 0x10000000) == 0)
        && (v19 == *(_QWORD *)(v20 + 24) || !v19) )
      {
        v25 = *(_QWORD *)(*(_QWORD *)(v15 + 8) + 8LL);
        if ( (*(_DWORD *)(v25 + 24) & 0x2000000) != 0 )
        {
          *(_DWORD *)(v25 + 20) &= ~0x20u;
          v26 = a5 & 0xDF;
          a5 &= ~0x20u;
        }
        else
        {
          v26 = a5;
        }
        if ( (v26 & 0x20) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3222863940LL, 2625616LL);
          Status = -1072103356;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3222863940LL, 2625616LL);
          ExRaiseStatus(-1072103356);
        }
      }
      if ( !*(_BYTE *)v15 )
      {
        if ( a3 )
        {
          v21 = *(_QWORD *)(a3 + 512);
          if ( v21 )
          {
            if ( (*(_DWORD *)(v21 + 24) & 0x1000) != 0 )
            {
              if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v8 + 112)) )
              {
                *(_DWORD *)(a1 + 4) |= 0x10000u;
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625633LL);
              }
              if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL)) )
              {
                ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 320LL) + 136LL));
                ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 320LL) + 136LL), 1u);
              }
              LOBYTE(v89) = 0;
              TxfPublishCommittedChangesToDefaultReaderSection(a1, a3);
            }
          }
        }
      }
    }
    if ( !v19 )
    {
      if ( a3 )
      {
        v22 = *(_QWORD **)(a3 + 512);
        if ( v22 )
        {
          if ( v86 && !a6 && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
          {
            v78 = *(_QWORD *)(a3 + 512);
            v23 = (PVOID *)(v22 + 14);
            if ( v22[14] )
            {
              if ( (_BYTE)v89 )
              {
                ExReleaseResourceLite(*(PERESOURCE *)(v22[8] + 136LL));
                LOBYTE(v89) = 0;
              }
              if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v8 + 112)) )
              {
                *(_DWORD *)(a1 + 428) |= 0x10000u;
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625686LL);
              }
              if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
              {
                _InterlockedIncrement((volatile signed __int32 *)(a3 + 196));
                v76 = a3;
                Status = NtfsFlushUserStream(a1, a3, 0LL, 0, 0);
                NtfsNormalizeAndCleanupTransaction(a1, &Status);
                if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 )
                  NtfsWriteFileSizes(a1, a3, 0LL, 1, 1, 1);
                NtfsPurgeCacheSection(a1, a3, 0LL, 0LL, 0);
                _InterlockedDecrement((volatile signed __int32 *)(a3 + 196));
                v76 = 0LL;
                v20 = v71;
                v22 = (_QWORD *)v78;
              }
              LOBYTE(v24) = 1;
              NtfsDeleteInternalAttributeStream(a1, a3, v24, 0LL);
            }
            if ( !(_BYTE)v89 )
            {
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v22[8] + 136LL), 1u);
              LOBYTE(v89) = 1;
            }
            if ( *v23 )
            {
              v67 = *(_DWORD **)(a3 + 272);
              if ( !v67[16] )
              {
                if ( (v67[17] & 1) != 0 )
                  *(_WORD *)v67 = 0;
                else
                  ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbNonpagedLookasideList, v67);
              }
              *(_QWORD *)(a3 + 272) = *(_QWORD *)*v23;
              ExFreeToNPagedLookasideList(&TxfDefaultReaderSectionLookasideList, *v23);
              *v23 = 0LL;
            }
            v68 = v22[7];
            if ( v68 )
            {
              _InterlockedOr((volatile signed __int32 *)(v68 + 8), 1u);
              v20 = v71;
              v22 = (_QWORD *)v78;
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v22[8] + 136LL));
            LOBYTE(v89) = 0;
          }
        }
      }
    }
    goto LABEL_269;
  }
  v29 = *(_DWORD *)(v8 + 8);
  if ( v29 != 5 && *(_DWORD *)(*(_QWORD *)v13 + 88LL) != v29
    || v14 == *(_QWORD *)(*(_QWORD *)(v14 + 16) + 6296LL)
    || !v12
    || a6 )
  {
    if ( a3 )
    {
      if ( !*(_QWORD *)(a3 + 512) )
        TxfSetUpNtfsPtrs(a3, 0LL, 0LL);
    }
    else if ( !*(_QWORD *)(v8 + 320) )
    {
      *(_QWORD *)(v8 + 320) = TxfCreateTxfFcb(
                                *(_QWORD *)(v8 + 96),
                                (volatile signed __int32 *)v14,
                                (_QWORD *)(v8 + 8),
                                *(_WORD *)(v8 + 4) & 0x400,
                                0,
                                0);
    }
    v20 = *(_QWORD *)(v8 + 320);
    v71 = v20;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v20 + 136), 1u);
    LOBYTE(v89) = 1;
    if ( !a6 || v19 == *(_QWORD *)(v20 + 24) )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v20 + 136));
      LOBYTE(v89) = 0;
      Status = NtfsUpgradeFileSecurity(a1, v8);
      if ( Status )
        goto LABEL_269;
      if ( v75 != *(_DWORD *)(a1 + 20) )
        NtfsCheckpointCurrentTransaction(a1);
      v20 = *(_QWORD *)(v8 + 320);
      v71 = v20;
      v82 = (_DWORD *)v20;
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v20 + 136), 1u);
      LOBYTE(v89) = 1;
      if ( (v86 || (v61 = *(_QWORD *)(v20 + 24)) != 0 && v61 == v19) && (*(_DWORD *)(a1 + 428) & 2) == 0 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v20 + 136));
        LOBYTE(v89) = 0;
        TxfPrepareFileForTxfLogging(a1, *(_QWORD *)(a1 + 392), v8, v88, v10, 1, 0, v75 != 0);
      }
      else
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v20 + 136));
        LOBYTE(v89) = 0;
      }
      if ( v10
        && v86
        && v91
        && (*(_DWORD *)(v15 + 16) & 0x1000) != 0
        && v88
        && a3
        && (!*(_WORD *)(a3 + 248) || *(_DWORD *)(a3 + 240) != 128) )
      {
        Status = TxfPrepareFileForPotentialTxLinkDelete(a1, v88);
        if ( Status < 0 )
        {
          if ( NtfsStatusDebugFlags
            && ((Status - 294) & 0xFFFFFFFA) != 0
            && (unsigned int)Status < 0xFFFFFFED
            && Status != -1073741608
            && Status != -1073741802
            && (unsigned int)(Status + 2147483643) > 1 )
          {
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 2624611LL);
          }
          ExRaiseStatus(Status);
        }
        *(_DWORD *)(v10 + 192) |= 1u;
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v20 + 136), 1u);
      LOBYTE(v89) = 1;
      if ( v86 )
      {
        if ( *(_DWORD *)(v8 + 276) )
        {
          if ( v8 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 96) + 32LL) + 168LL) )
          {
            v63 = *(_QWORD *)(*(_QWORD *)(v20 + 40) + 96LL);
            if ( !v63 || v8 != *(_QWORD *)(v63 + 168) )
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2624650LL);
          }
        }
        v30 = *(_DWORD *)(v20 + 4);
        if ( (v30 & 1) != 0 )
        {
          if ( (a5 & 6) != 0 )
            *(_DWORD *)(v20 + 4) = v30 | 0x4000000;
          if ( (*(_DWORD *)(v8 + 4) & 0x1800000) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v19 + 16), 4u);
            v8 = v87;
            v20 = v71;
            v19 = v77;
          }
        }
        else
        {
          if ( !*(_BYTE *)v15 && (a3 && *(_DWORD *)(a3 + 240) == 128 || (*(_DWORD *)(v8 + 176) & 0x10000000) == 0) )
          {
            v42 = *(_QWORD *)(*(_QWORD *)(v15 + 8) + 8LL);
            if ( (*(_DWORD *)(v42 + 24) & 0x2000000) != 0 )
            {
              *(_DWORD *)(v42 + 20) &= ~0x20u;
              v43 = a5 & 0xDF;
              a5 &= ~0x20u;
            }
            else
            {
              v43 = a5;
            }
            if ( (v43 & 0x20) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3222863940LL, 2624682LL);
              Status = -1072103356;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3222863940LL, 2624682LL);
              ExRaiseStatus(-1072103356);
            }
          }
          v44 = 0LL;
          while ( 1 )
          {
            NextChildScb = NtfsGetNextChildScb(v8, v44, 0);
            v44 = (__int64)NextChildScb;
            v72 = NextChildScb;
            v85 = NextChildScb;
            if ( !NextChildScb )
              break;
            v48 = *((_DWORD *)NextChildScb + 60);
            if ( v48 == 128 && *(_WORD *)v44 == v46
              || v48 == 160
              && *(_WORD *)(v44 + 248) == 8
              && **(_QWORD **)(v44 + 256) == 0x30003300490024LL
              && (unsigned __int16)(*(_WORD *)v44 - v47) <= 1u )
            {
              if ( FsRtlCurrentOplock((POPLOCK)(v44 + 88)) )
              {
                v64 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0, 5, 0, 1);
                v81 = v64;
                *(_DWORD *)(v64 + 16) |= 0x80000u;
                *(_QWORD *)(v64 + 40) = *(_QWORD *)(v8 + 8);
                *(_BYTE *)(v64 + 48) = 0;
                ExRaiseStatus(-1073741608);
              }
              v44 = (__int64)v72;
            }
          }
          v74 = TxfSearchAddTxfFcbCleanupList(a1, v20, 1, 0, 0);
          v81 = v74;
          *(_DWORD *)(v74 + 16) |= 0x800u;
          v49 = (_DWORD *)(v20 + 4);
          v72 = (_QWORD *)(v20 + 4);
          *(_DWORD *)(v20 + 4) |= 1u;
          *(_QWORD *)(v20 + 24) = v19;
          if ( (*(_DWORD *)(v8 + 4) & 0x1800000) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v19 + 16), 4u);
            v8 = v87;
            v20 = v71;
            v19 = v77;
          }
          if ( (a5 & 6) != 0 )
            *v49 |= 0x4000000u;
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v20 + 40) + 16LL) + 6224LL));
          ++*(_WORD *)(v20 + 16);
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v20 + 40) + 16LL) + 6224LL));
          TxfTransAddTxfFcbToPendingList(v19, v20);
          if ( *(_QWORD *)(v8 + 288) )
            NtfsFreeFcbUsnRecord(a1, &v87);
          *(_DWORD *)v72 &= ~0x10000u;
          if ( (*(_DWORD *)(a1 + 428) & 2) == 0 )
          {
            *(_DWORD *)(v74 + 16) &= ~0x800u;
            *(_DWORD *)(*(_QWORD *)(v8 + 320) + 148LL) |= 0x400000u;
            if ( a7 )
            {
              if ( v88 )
              {
                v50 = *(_QWORD *)(v88 + 24);
                if ( v50 )
                {
                  v51 = *(_QWORD *)(v88 + 192);
                  if ( (*(_BYTE *)(v51 + 65) & 3) != 2 )
                  {
                    *(_QWORD *)&DestinationString.Length = 0LL;
                    DestinationString.Buffer = 0LL;
                    v52 = *(_WORD *)(v50 + 624);
                    v53 = v52 + 2 * *(unsigned __int8 *)(v51 + 64);
                    if ( v52 > 2u )
                      v53 += 2;
                    DestinationString.MaximumLength = v53;
                    DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag(PoolType, v53, 0x30667854u);
                    if ( DestinationString.Buffer )
                    {
                      RtlCopyUnicodeString(&DestinationString, (PCUNICODE_STRING)(*(_QWORD *)(v88 + 24) + 624LL));
                      if ( *(_WORD *)(*(_QWORD *)(v88 + 24) + 624LL) > 2u )
                        RtlAppendUnicodeToString(&DestinationString, L"\\");
                      memmove(
                        (char *)DestinationString.Buffer + DestinationString.Length,
                        (const void *)(*(_QWORD *)(v88 + 192) + 66LL),
                        2LL * *(unsigned __int8 *)(*(_QWORD *)(v88 + 192) + 64LL));
                      DestinationString.Length += 2 * *(unsigned __int8 *)(*(_QWORD *)(v88 + 192) + 64LL);
                      ExFreePoolWithTag(DestinationString.Buffer, 0);
                    }
                  }
                }
              }
            }
          }
        }
      }
      LOBYTE(v31) = *(_DWORD *)(v20 + 4);
      if ( (v31 & 1) != 0 && *(_QWORD *)(v20 + 24) == v19 && (*(_DWORD *)(a1 + 428) & 2) == 0 )
      {
        Status = TxfSavepointProcessing(a1, v19, v8, 0, 0LL, 0LL, 1, 1, 1);
        if ( Status )
          goto LABEL_269;
        v31 = *(_DWORD *)(v20 + 4);
        if ( (v31 & 0x8000) == 0 )
        {
          TxfLogFcbInfoRecord(a1, v19, v8, 1, 0, 0LL);
          v31 = v82[1];
        }
      }
      if ( (v31 & 8) == 0 )
      {
        v82 = ExAllocateFromNPagedLookasideList(&TxfFcbInfoLookasideList);
        memset(v82, 0, 0x50uLL);
        v39 = v82;
        *((_OWORD *)v82 + 1) = *(_OWORD *)(v8 + 128);
        *((_OWORD *)v39 + 2) = *(_OWORD *)(v8 + 144);
        *((_OWORD *)v39 + 3) = *(_OWORD *)(v8 + 160);
        *((_QWORD *)v39 + 8) = *(_QWORD *)(v8 + 176);
        v39[18] = *(_DWORD *)(v8 + 272);
        v40 = (_QWORD *)(v20 + 88);
        v41 = *(_QWORD *)(v20 + 88);
        if ( *(_QWORD *)(v41 + 8) != v20 + 88 )
          __fastfail(3u);
        *(_QWORD *)v39 = v41;
        *((_QWORD *)v39 + 1) = v40;
        *(_QWORD *)(v41 + 8) = v39;
        *v40 = v39;
        *(_DWORD *)(v20 + 4) |= 8u;
        *((_WORD *)v39 + 39) |= 1u;
      }
      if ( a3 )
      {
        v72 = *(_QWORD **)(a3 + 512);
        v78 = (__int64)v72;
        v32 = (_DWORD *)TxfCurrentWritableVersion((__int64)v72, 1, 1);
        v33 = v32;
        v74 = (__int64)v32;
        v83 = v32;
        if ( v32 )
        {
          v73 = v32[2];
          v80 = v32;
        }
        if ( (*(_DWORD *)(a1 + 428) & 4) == 0
          && *(_DWORD *)(a3 + 240) == 128
          && (((v72[3] & 1) == 0) & !_bittest(&v73, 0xFu)) != 0 )
        {
          TxfFlushStreamForOpenProcessing(a1, a3, &v73, (__int64 *)va, &v76);
          *(_DWORD *)(*(_QWORD *)(a3 + 512) + 24LL) |= 0x80000000;
          v33 = (_DWORD *)v74;
        }
        if ( !v33 )
        {
          TxfCreateTxfVscb(a1, a3, 1LL, 0LL);
          v33 = (_DWORD *)TxfCurrentWritableVersion((__int64)v72, 1, 1);
          v74 = (__int64)v33;
          v83 = v33;
          v80 = v33;
        }
        v34 = v73 | v33[2];
        v33[2] = v34;
        if ( (*(_DWORD *)(v20 + 4) & 1) != 0 && *(_QWORD *)(v20 + 24) == v19 )
        {
          if ( (v34 & 2) != 0 )
          {
            Status = TxfSavepointProcessing(a1, v19, v8, a3, v88, 0LL, (unsigned __int8)v89, 1, 1);
            if ( Status )
              goto LABEL_269;
            if ( *(_DWORD *)(a1 + 20) != v75 )
              NtfsCheckpointCurrentTransaction(a1);
          }
          else
          {
            v81 = TxfSearchAddTxfFcbCleanupList(a1, v20, 1, 0, 0);
            v54 = v74;
            _InterlockedIncrement((volatile signed __int32 *)(v74 + 4));
            _InterlockedOr((volatile signed __int32 *)(v54 + 8), 2u);
            v55 = v81;
            *(_QWORD *)(v81 + 24) = v83;
            *(_DWORD *)(v55 + 16) |= 0x400u;
            v56 = v78;
            v57 = *(_DWORD *)(v78 + 24) | 0x20;
            *(_DWORD *)(v78 + 24) = v57;
            if ( (*(_DWORD *)(a1 + 428) & 4) != 0 || *(_DWORD *)(a3 + 240) != 128 || (v57 & 1) != 0 )
            {
              v8 = v87;
              v20 = v71;
              v19 = v77;
            }
            else
            {
              if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 168) + 112LL)) )
              {
                *(_DWORD *)(a1 + 428) |= 0x10000u;
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625203LL);
              }
              v58 = v77;
              if ( *(_QWORD *)(v77 + 320) != v77 + 320 )
              {
                _InterlockedOr((volatile signed __int32 *)(v54 + 8), 0x100u);
                v58 = v77;
              }
              if ( (*(_DWORD *)(v56 + 24) & 8) == 0 )
                TxfLogCurrentAttrSizesUndo(a1, v58, a3, 1);
              ExReleaseResourceLite(*(PERESOURCE *)(v71 + 136));
              LOBYTE(v89) = 0;
              LOBYTE(v59) = 1;
              NtfsDeleteInternalAttributeStream(a1, a3, v59, 0LL);
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v71 + 136), 1u);
              LOBYTE(v89) = 1;
              _InterlockedIncrement((volatile signed __int32 *)(a3 + 196));
              v76 = a3;
              v60 = v78;
              if ( !*(_QWORD *)(v78 + 112)
                && (*(_DWORD *)(a3 + 192) && (unsigned int)(*(_DWORD *)(a3 + 196) - 1) > *(_DWORD *)(v78 + 32)
                 || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL), 0LL))
                && *(_DWORD *)(*(_QWORD *)(a3 + 272) + 64LL) )
              {
                v65 = ExAllocateFromNPagedLookasideList(&TxfDefaultReaderSectionLookasideList);
                *(_QWORD *)(v60 + 112) = v65;
                *v65 = *(_QWORD *)(a3 + 272);
                *(_QWORD *)(*(_QWORD *)(v60 + 112) + 8LL) = a3;
                v66 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbNonpagedLookasideList);
                *(_QWORD *)(a3 + 272) = v66;
                memset(v66, 0, 0x48uLL);
                **(_WORD **)(a3 + 272) = 1799;
                *(_WORD *)(*(_QWORD *)(a3 + 272) + 2LL) = 72;
                *(_QWORD *)(*(_QWORD *)(a3 + 272) + 40LL) = *(_QWORD *)(a3 + 176);
                *(_DWORD *)(*(_QWORD *)(a3 + 272) + 68LL) = 0;
              }
              NtfsCheckpointCurrentTransaction(a1);
              _InterlockedDecrement((volatile signed __int32 *)(a3 + 196));
              v76 = 0LL;
              *(_DWORD *)(v55 + 16) &= ~0x400u;
              v8 = v87;
              v20 = v71;
              v19 = v77;
            }
          }
        }
      }
      if ( v91 )
      {
        v84 = 0LL;
        if ( !(_BYTE)v89 )
        {
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v20 + 136), 1u);
          LOBYTE(v89) = 1;
        }
        v35 = *(_WORD *)(v10 + 70);
        if ( v86 )
        {
          if ( v35 <= 0xFFFDu )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3222863909LL, 2625431LL);
            NtfsRaiseStatusInternal(a1, -1072103387, 0, 0, 2625431LL);
          }
          *(_WORD *)(v10 + 70) = -1;
          v35 = -1;
        }
        else if ( v35 == 0xFFFE )
        {
          if ( v19 == *(_QWORD *)(v20 + 24) )
          {
            *(_WORD *)(v10 + 70) = -1;
            v35 = -1;
          }
          else
          {
            *(_WORD *)(v10 + 70) = 0;
            v35 = 0;
          }
        }
        v36 = *(_QWORD *)(a3 + 512);
        v72 = (_QWORD *)v36;
        v78 = v36;
        v37 = *(_QWORD *)(v36 + 56);
        v84 = v37;
        if ( v35 != 0xFFFF )
        {
          while ( 1 )
          {
            if ( !v37 )
              goto LABEL_241;
            v62 = *(_WORD *)(v10 + 70);
            if ( *(_WORD *)(v37 + 304) <= v62 || (*(_DWORD *)(v37 + 8) & 1) != 0 )
              break;
            v37 = *(_QWORD *)(v37 + 32);
            v84 = v37;
          }
          if ( *(_WORD *)(v37 + 304) != v62 )
          {
LABEL_241:
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3222863906LL, 2625493LL);
            NtfsRaiseStatusInternal(a1, -1072103390, 0, 0, 2625493LL);
          }
          if ( !v62 && (*(_DWORD *)(*(_QWORD *)(v37 + 16) + 24LL) & 1) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3222863906LL, 2625503LL);
            NtfsRaiseStatusInternal(a1, -1072103390, 0, 0, 2625503LL);
          }
          v35 = *(_WORD *)(v10 + 70);
          if ( v62 && (*(_DWORD *)(v37 + 8) & 0x2000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3222863907LL, 2625512LL);
            NtfsRaiseStatusInternal(a1, -1072103389, 0, 0, 2625512LL);
          }
          v36 = (__int64)v72;
        }
        if ( v35 && *(_QWORD *)(*(_QWORD *)(v36 + 64) + 24LL) != *(_QWORD *)(a1 + 392) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3222863908LL, 2625523LL);
          NtfsRaiseStatusInternal(a1, -1072103388, 0, 0, 2625523LL);
        }
        if ( !v10 )
          v35 = -1;
        TxfFo = TxfCreateTxfFo(a1, v35, v37, v86);
        *v91 = TxfFo;
        ExReleaseResourceLite(*(PERESOURCE *)(v20 + 136));
        LOBYTE(v89) = 0;
        if ( v86 && a7 )
          *(_DWORD *)(a7 + 80) &= ~0x10u;
      }
    }
    else
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v20 + 136));
      LOBYTE(v89) = 0;
    }
    goto LABEL_11;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863935LL, 2624411LL);
  Status = -1072103361;
  v20 = v71;
LABEL_269:
  if ( v76 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v76 + 196));
    v20 = v71;
  }
  if ( v80 )
  {
    TxfDereferenceTxfVscb(v80);
  }
  else if ( (_BYTE)v89 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v20 + 136));
  }
  return (unsigned int)Status;
}
