/*
 * XREFs of TxfOpenFileProcessing @ 0x1C00F8E70
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00A613C (NtfsRemoveSupersededTarget.c)
 *     NtfsOpenNewAttr @ 0x1C00DC16C (NtfsOpenNewAttr.c)
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     NtfsOverwriteAttr @ 0x1C00E5F54 (NtfsOverwriteAttr.c)
 *     NtfsRemoveDataAttributes @ 0x1C00E7F0C (NtfsRemoveDataAttributes.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F4BB0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00F7700 (NtfsOpenAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsGetNextChildScb @ 0x1C0005648 (NtfsGetNextChildScb.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C000B9C4 (NtfsNormalizeAndCleanupTransaction.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D3CC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsPurgeCacheSection @ 0x1C002328C (NtfsPurgeCacheSection.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C0023ED4 (TxfLogCurrentAttrSizesUndo.c)
 *     TxfLogFcbInfoRecord @ 0x1C00240A4 (TxfLogFcbInfoRecord.c)
 *     TxfCurrentWritableVersion @ 0x1C0024300 (TxfCurrentWritableVersion.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0026C44 (NtfsUpgradeFileSecurity.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C0027170 (TxfFlushStreamForOpenProcessing.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFlushUserStream @ 0x1C00CAFA8 (NtfsFlushUserStream.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00E5DD8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C00E8FF4 (NtfsFreeFcbUsnRecord.c)
 *     TxfCreateTxfFcb @ 0x1C00FC5B0 (TxfCreateTxfFcb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01225E4 (TxfPrepareFileForTxfLogging.c)
 *     TxfDereferenceTxfVscb @ 0x1C012DA84 (TxfDereferenceTxfVscb.c)
 *     TxfSavepointProcessing @ 0x1C012F588 (TxfSavepointProcessing.c)
 *     TxfCreateTxfFo @ 0x1C0132C5C (TxfCreateTxfFo.c)
 *     TxfCreateTxfVscb @ 0x1C0134AA4 (TxfCreateTxfVscb.c)
 *     TxfSetUpNtfsPtrs @ 0x1C0136510 (TxfSetUpNtfsPtrs.c)
 *     TxfReferenceTransactionForCreate @ 0x1C0137F38 (TxfReferenceTransactionForCreate.c)
 *     TxfTransAddTxfFcbToPendingList @ 0x1C013A4D0 (TxfTransAddTxfFcbToPendingList.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C013B280 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfParkRequest @ 0x1C0158B4C (TxfParkRequest.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0158BB0 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C020EAAC (TxfPublishCommittedChangesToDefaultReaderSection.c)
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
  __int64 v24; // rcx
  char v25; // al
  int v26; // ecx
  int v27; // eax
  int v28; // ecx
  _DWORD *v29; // rax
  _DWORD *v30; // rdx
  signed __int32 v31; // ecx
  unsigned __int16 v32; // r10
  __int64 v33; // rax
  __int64 v34; // r8
  __int64 TxfFo; // rax
  void *v36; // rcx
  __int64 v37; // rdx
  _DWORD *v38; // rcx
  _QWORD *v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  char v42; // al
  __int64 v43; // rdx
  _QWORD *NextChildScb; // rax
  __int16 v45; // r10
  __int16 v46; // r11
  _DWORD *v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rdx
  unsigned __int16 v50; // ax
  USHORT v51; // cx
  __int64 v52; // rdi
  __int64 v53; // r15
  __int64 v54; // r14
  int v55; // ecx
  __int64 v56; // rdx
  __int64 v57; // rdi
  __int64 v58; // rax
  int v59; // eax
  unsigned __int16 v60; // r10
  unsigned __int16 v61; // r11
  __int64 v62; // rcx
  __int64 v63; // rax
  _QWORD *v64; // rax
  PVOID v65; // rax
  __int64 v66; // rcx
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
  v11 = *(_DWORD *)(a1 + 396);
  v12 = (a5 & 0x10D0116) != 0 || (v11 & 6) != 0;
  v86 = v12;
  v71 = 0LL;
  v13 = v8 + 288;
  v74 = v8 + 288;
  v14 = *(_QWORD *)(v8 + 288);
  v72 = (_QWORD *)v14;
  Status = 0;
  v73 = 0;
  v76 = 0LL;
  v80 = 0LL;
  v75 = *(_DWORD *)(a1 + 24);
  if ( v10 )
    v15 = *(_QWORD *)(v10 + 160);
  else
    v15 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL);
  v16 = *(_DWORD *)(v14 + 136);
  if ( (v16 & 0x4000) != 0 && (v11 & 0x100000) == 0 && ((v16 & 0x80000) == 0 || (*(_DWORD *)(v8 + 4) & 0x40000) != 0) )
    TxfParkRequest(a1, *(_QWORD *)(v14 + 24) + 1280LL, 0LL);
  if ( v10 )
  {
    v17 = *(_QWORD *)(a1 + 360);
    if ( !v17 || v12 && !*(_QWORD *)(v17 + 240) )
    {
      v18 = *(_QWORD *)v13;
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)v13 + 132LL), 4, 4) == 2
        || (v36 = *(void **)(v10 + 168)) == 0LL )
      {
        v8 = v87;
      }
      else
      {
        v8 = v87;
        v37 = *(_QWORD *)(v87 + 88);
        if ( (*(_DWORD *)(v37 + 4) & 0x2000000) == 0 )
        {
          if ( (*(_DWORD *)(v37 + 24) & 0x100000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 2624205LL);
            NtfsRaiseStatusInternal(a1, -1073741637, v87 + 8, v87, 2624205LL);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3222863877LL, 2624209LL);
          NtfsRaiseStatusInternal(a1, -1072103419, v87 + 8, v87, 2624209LL);
        }
        ObDereferenceObjectDeferDelete(v36);
        *(_QWORD *)(v10 + 168) = 0LL;
        v13 = v74;
        v14 = (__int64)v72;
        v12 = v86;
      }
      if ( *(_QWORD *)(v10 + 168) )
      {
        TxfReferenceTransactionForCreate(a1, v18, v12, v10);
        v13 = v74;
        v14 = (__int64)v72;
        v12 = v86;
      }
    }
  }
  v19 = *(_QWORD *)(a1 + 360);
  v77 = v19;
  if ( !v19 )
  {
LABEL_11:
    v20 = *(_QWORD *)(v8 + 304);
    v71 = v20;
    if ( !(_BYTE)v89 && v20 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v20 + 128), 1u);
      LOBYTE(v89) = 1;
    }
    if ( !*(_BYTE *)v15 )
    {
      if ( v20
        && (*(_DWORD *)(v20 + 4) & 0x4200000) != 0
        && (a3 && *(_DWORD *)(a3 + 240) == 128 || (*(_DWORD *)(v8 + 160) & 0x10000000) == 0)
        && (v19 == *(_QWORD *)(v20 + 24) || !v19) )
      {
        v24 = *(_QWORD *)(*(_QWORD *)(v15 + 8) + 8LL);
        if ( (*(_DWORD *)(v24 + 24) & 0x2000000) != 0 )
        {
          *(_DWORD *)(v24 + 20) &= ~0x20u;
          v25 = a5 & 0xDF;
          a5 &= ~0x20u;
        }
        else
        {
          v25 = a5;
        }
        if ( (v25 & 0x20) != 0 )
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
              if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v8 + 104)) )
              {
                *(_DWORD *)(a1 + 4) |= 0x10000u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2625633LL);
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625633LL);
              }
              if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 128LL)) )
              {
                ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 304LL) + 128LL));
                ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 304LL) + 128LL), 1u);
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
          if ( v86 && !a6 && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
          {
            v78 = *(_QWORD *)(a3 + 512);
            v23 = (PVOID *)(v22 + 14);
            if ( v22[14] )
            {
              if ( (_BYTE)v89 )
              {
                ExReleaseResourceLite(*(PERESOURCE *)(v22[8] + 128LL));
                LOBYTE(v89) = 0;
              }
              if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v8 + 104)) )
              {
                *(_DWORD *)(a1 + 396) |= 0x10000u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2625686LL);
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
                NtfsPurgeCacheSection(v66, a3, 0LL, 0, 0);
                _InterlockedDecrement((volatile signed __int32 *)(a3 + 196));
                v76 = 0LL;
                v20 = v71;
                v22 = (_QWORD *)v78;
              }
              NtfsDeleteInternalAttributeStream(a1, a3, 1, 0);
            }
            if ( !(_BYTE)v89 )
            {
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v22[8] + 128LL), 1u);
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
                  ExFreeToNPagedLookasideList(&NtfsScbNonpagedLookasideList, v67);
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
            ExReleaseResourceLite(*(PERESOURCE *)(v22[8] + 128LL));
            LOBYTE(v89) = 0;
          }
        }
      }
    }
    goto LABEL_274;
  }
  v26 = *(_DWORD *)(v8 + 8);
  if ( v26 != 5 && *(_DWORD *)(*(_QWORD *)v13 + 88LL) != v26
    || v14 == *(_QWORD *)(*(_QWORD *)(v14 + 16) + 5944LL)
    || !v12
    || a6 )
  {
    if ( a3 )
    {
      if ( !*(_QWORD *)(a3 + 512) )
        TxfSetUpNtfsPtrs(a3, 0LL, 0LL);
    }
    else if ( !*(_QWORD *)(v8 + 304) )
    {
      *(_QWORD *)(v8 + 304) = TxfCreateTxfFcb(*(_QWORD *)(v8 + 88), v14, (int)v8 + 8, *(_DWORD *)(v8 + 4) & 0x400, 0, 0);
    }
    v20 = *(_QWORD *)(v8 + 304);
    v71 = v20;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v20 + 128), 1u);
    LOBYTE(v89) = 1;
    if ( !a6 || v19 == *(_QWORD *)(v20 + 24) )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v20 + 128));
      LOBYTE(v89) = 0;
      Status = NtfsUpgradeFileSecurity(a1, v8);
      if ( Status )
        goto LABEL_274;
      if ( v75 != *(_DWORD *)(a1 + 24) )
        NtfsCheckpointCurrentTransaction(a1);
      v20 = *(_QWORD *)(v8 + 304);
      v71 = v20;
      v82 = (_DWORD *)v20;
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v20 + 128), 1u);
      LOBYTE(v89) = 1;
      if ( (v86 || (v58 = *(_QWORD *)(v20 + 24)) != 0 && v58 == v19) && (*(_DWORD *)(a1 + 396) & 2) == 0 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v20 + 128));
        LOBYTE(v89) = 0;
        TxfPrepareFileForTxfLogging(a1, v10, 1, 0, v75 != 0);
      }
      else
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v20 + 128));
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
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 2624611LL);
          ExRaiseStatus(Status);
        }
        *(_DWORD *)(v10 + 176) |= 1u;
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v20 + 128), 1u);
      LOBYTE(v89) = 1;
      if ( v86 )
      {
        if ( *(_DWORD *)(v8 + 260) )
        {
          if ( v8 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 88) + 32LL) + 168LL) )
          {
            v62 = *(_QWORD *)(*(_QWORD *)(v20 + 40) + 96LL);
            if ( !v62 || v8 != *(_QWORD *)(v62 + 168) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2624650LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2624650LL);
            }
          }
        }
        v27 = *(_DWORD *)(v20 + 4);
        if ( (v27 & 1) != 0 )
        {
          if ( (a5 & 6) != 0 )
            *(_DWORD *)(v20 + 4) = v27 | 0x4000000;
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
          if ( !*(_BYTE *)v15 && (a3 && *(_DWORD *)(a3 + 240) == 128 || (*(_DWORD *)(v8 + 160) & 0x10000000) == 0) )
          {
            v41 = *(_QWORD *)(*(_QWORD *)(v15 + 8) + 8LL);
            if ( (*(_DWORD *)(v41 + 24) & 0x2000000) != 0 )
            {
              *(_DWORD *)(v41 + 20) &= ~0x20u;
              v42 = a5 & 0xDF;
              a5 &= ~0x20u;
            }
            else
            {
              v42 = a5;
            }
            if ( (v42 & 0x20) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3222863940LL, 2624682LL);
              Status = -1072103356;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3222863940LL, 2624682LL);
              ExRaiseStatus(-1072103356);
            }
          }
          v43 = 0LL;
          while ( 1 )
          {
            NextChildScb = NtfsGetNextChildScb(v8, v43, 0);
            v43 = (__int64)NextChildScb;
            v72 = NextChildScb;
            v85 = NextChildScb;
            if ( !NextChildScb )
              break;
            v59 = *((_DWORD *)NextChildScb + 60);
            if ( v59 == 128 && *(_WORD *)v43 == v45
              || v59 == 160
              && *(_WORD *)(v43 + 248) == 8
              && **(_QWORD **)(v43 + 256) == *(_QWORD *)L"$I30"
              && (unsigned __int16)(*(_WORD *)v43 - v46) <= 1u )
            {
              if ( FsRtlCurrentOplock((POPLOCK)(v43 + 88)) )
              {
                v63 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 104), 0, 5, 0, 1);
                v81 = v63;
                *(_DWORD *)(v63 + 16) |= 0x80000u;
                *(_QWORD *)(v63 + 40) = *(_QWORD *)(v8 + 8);
                *(_BYTE *)(v63 + 48) = 0;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2624717LL);
                ExRaiseStatus(-1073741608);
              }
              v43 = (__int64)v72;
            }
          }
          v74 = TxfSearchAddTxfFcbCleanupList(a1, v20, 1, 0, 0);
          v81 = v74;
          *(_DWORD *)(v74 + 16) |= 0x800u;
          v47 = (_DWORD *)(v20 + 4);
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
            *v47 |= 0x4000000u;
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v20 + 40) + 16LL) + 5872LL));
          ++*(_WORD *)(v20 + 16);
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v20 + 40) + 16LL) + 5872LL));
          TxfTransAddTxfFcbToPendingList(v19, v20);
          if ( *(_QWORD *)(v8 + 272) )
            NtfsFreeFcbUsnRecord(a1, &v87);
          *(_DWORD *)v72 &= ~0x10000u;
          if ( (*(_DWORD *)(a1 + 396) & 2) == 0 )
          {
            *(_DWORD *)(v74 + 16) &= ~0x800u;
            *(_DWORD *)(*(_QWORD *)(v8 + 304) + 140LL) |= 0x400000u;
            if ( a7 )
            {
              if ( v88 )
              {
                v48 = *(_QWORD *)(v88 + 24);
                if ( v48 )
                {
                  v49 = *(_QWORD *)(v88 + 192);
                  if ( (*(_BYTE *)(v49 + 65) & 3) != 2 )
                  {
                    *(_DWORD *)&DestinationString.Length = 0;
                    DestinationString.Buffer = 0LL;
                    v50 = *(_WORD *)(v48 + 624);
                    v51 = v50 + 2 * *(unsigned __int8 *)(v49 + 64);
                    if ( v50 > 2u )
                      v51 += 2;
                    DestinationString.MaximumLength = v51;
                    DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag(PagedPool, v51, 0x30667854u);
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
      LOBYTE(v28) = *(_DWORD *)(v20 + 4);
      if ( (v28 & 1) != 0 && *(_QWORD *)(v20 + 24) == v19 && (*(_DWORD *)(a1 + 396) & 2) == 0 )
      {
        Status = TxfSavepointProcessing(a1, v19, v8, 0, 0LL, 0LL, 1, 1, 1);
        if ( Status )
          goto LABEL_274;
        v28 = *(_DWORD *)(v20 + 4);
        if ( (v28 & 0x8000) == 0 )
        {
          TxfLogFcbInfoRecord(a1, v19, v8, 1, 0, 0LL);
          v28 = v82[1];
        }
      }
      if ( (v28 & 8) == 0 )
      {
        v82 = ExAllocateFromNPagedLookasideList(&TxfFcbInfoLookasideList);
        memset(v82, 0, 0x50uLL);
        v38 = v82;
        *((_OWORD *)v82 + 1) = *(_OWORD *)(v8 + 112);
        *((_OWORD *)v38 + 2) = *(_OWORD *)(v8 + 128);
        *((_OWORD *)v38 + 3) = *(_OWORD *)(v8 + 144);
        *((_QWORD *)v38 + 8) = *(_QWORD *)(v8 + 160);
        v38[18] = *(_DWORD *)(v8 + 256);
        v39 = (_QWORD *)(v20 + 80);
        v40 = *(_QWORD *)(v20 + 80);
        if ( *(_QWORD *)(v40 + 8) != v20 + 80 )
          __fastfail(3u);
        *(_QWORD *)v38 = v40;
        *((_QWORD *)v38 + 1) = v39;
        *(_QWORD *)(v40 + 8) = v38;
        *v39 = v38;
        *(_DWORD *)(v20 + 4) |= 8u;
        *((_WORD *)v38 + 39) |= 1u;
      }
      if ( a3 )
      {
        v72 = *(_QWORD **)(a3 + 512);
        v78 = (__int64)v72;
        v29 = (_DWORD *)TxfCurrentWritableVersion((__int64)v72, 1, 1);
        v30 = v29;
        v74 = (__int64)v29;
        v83 = v29;
        if ( v29 )
        {
          v73 = v29[2];
          v80 = v29;
        }
        if ( (*(_DWORD *)(a1 + 396) & 4) == 0
          && *(_DWORD *)(a3 + 240) == 128
          && (((v72[3] & 1) == 0) & !_bittest(&v73, 0xFu)) != 0 )
        {
          TxfFlushStreamForOpenProcessing(a1, a3, &v73, (__int64 *)va, &v76);
          *(_DWORD *)(*(_QWORD *)(a3 + 512) + 24LL) |= 0x80000000;
          v30 = (_DWORD *)v74;
        }
        if ( !v30 )
        {
          TxfCreateTxfVscb(a1, a3, 1LL, 0LL);
          v30 = (_DWORD *)TxfCurrentWritableVersion((__int64)v72, 1, 1);
          v74 = (__int64)v30;
          v83 = v30;
          v80 = v30;
        }
        v31 = v73 | v30[2];
        v30[2] = v31;
        if ( (*(_DWORD *)(v20 + 4) & 1) != 0 && *(_QWORD *)(v20 + 24) == v19 )
        {
          if ( (v31 & 2) != 0 )
          {
            Status = TxfSavepointProcessing(a1, v19, v8, a3, v88, 0LL, (unsigned __int8)v89, 1, 1);
            if ( Status )
              goto LABEL_274;
            if ( *(_DWORD *)(a1 + 24) != v75 )
              NtfsCheckpointCurrentTransaction(a1);
          }
          else
          {
            v81 = TxfSearchAddTxfFcbCleanupList(a1, v20, 1, 0, 0);
            v52 = v74;
            _InterlockedIncrement((volatile signed __int32 *)(v74 + 4));
            _InterlockedOr((volatile signed __int32 *)(v52 + 8), 2u);
            v53 = v81;
            *(_QWORD *)(v81 + 24) = v83;
            *(_DWORD *)(v53 + 16) |= 0x400u;
            v54 = v78;
            v55 = *(_DWORD *)(v78 + 24) | 0x20;
            *(_DWORD *)(v78 + 24) = v55;
            if ( (*(_DWORD *)(a1 + 396) & 4) != 0 || *(_DWORD *)(a3 + 240) != 128 || (v55 & 1) != 0 )
            {
              v8 = v87;
              v20 = v71;
              v19 = v77;
            }
            else
            {
              if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 168) + 104LL)) )
              {
                *(_DWORD *)(a1 + 396) |= 0x10000u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2625203LL);
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625203LL);
              }
              v56 = v77;
              if ( *(_QWORD *)(v77 + 320) != v77 + 320 )
              {
                _InterlockedOr((volatile signed __int32 *)(v52 + 8), 0x100u);
                v56 = v77;
              }
              if ( (*(_DWORD *)(v54 + 24) & 8) == 0 )
                TxfLogCurrentAttrSizesUndo(a1, v56, a3, 1);
              ExReleaseResourceLite(*(PERESOURCE *)(v71 + 128));
              LOBYTE(v89) = 0;
              NtfsDeleteInternalAttributeStream(a1, a3, 1, 0);
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v71 + 128), 1u);
              LOBYTE(v89) = 1;
              _InterlockedIncrement((volatile signed __int32 *)(a3 + 196));
              v76 = a3;
              v57 = v78;
              if ( !*(_QWORD *)(v78 + 112)
                && (*(_DWORD *)(a3 + 192) && (unsigned int)(*(_DWORD *)(a3 + 196) - 1) > *(_DWORD *)(v78 + 32)
                 || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL), 0LL))
                && *(_DWORD *)(*(_QWORD *)(a3 + 272) + 64LL) )
              {
                v64 = ExAllocateFromNPagedLookasideList(&TxfDefaultReaderSectionLookasideList);
                *(_QWORD *)(v57 + 112) = v64;
                *v64 = *(_QWORD *)(a3 + 272);
                *(_QWORD *)(*(_QWORD *)(v57 + 112) + 8LL) = a3;
                v65 = ExAllocateFromNPagedLookasideList(&NtfsScbNonpagedLookasideList);
                *(_QWORD *)(a3 + 272) = v65;
                memset(v65, 0, 0x48uLL);
                **(_WORD **)(a3 + 272) = 1799;
                *(_WORD *)(*(_QWORD *)(a3 + 272) + 2LL) = 72;
                *(_QWORD *)(*(_QWORD *)(a3 + 272) + 40LL) = *(_QWORD *)(a3 + 176);
                *(_DWORD *)(*(_QWORD *)(a3 + 272) + 68LL) = 0;
              }
              NtfsCheckpointCurrentTransaction(a1);
              _InterlockedDecrement((volatile signed __int32 *)(a3 + 196));
              v76 = 0LL;
              *(_DWORD *)(v53 + 16) &= ~0x400u;
              v8 = v87;
              v20 = v71;
              v19 = v77;
            }
          }
        }
      }
      if ( v91 )
      {
        if ( !(_BYTE)v89 )
        {
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v20 + 128), 1u);
          LOBYTE(v89) = 1;
        }
        v32 = *(_WORD *)(v10 + 70);
        if ( v86 )
        {
          if ( v32 <= 0xFFFDu )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3222863909LL, 2625431LL);
            NtfsRaiseStatusInternal(a1, -1072103387, 0, 0, 2625431LL);
          }
          *(_WORD *)(v10 + 70) = -1;
          v32 = -1;
        }
        else if ( v32 == 0xFFFE )
        {
          if ( v19 == *(_QWORD *)(v20 + 24) )
          {
            *(_WORD *)(v10 + 70) = -1;
            v32 = -1;
          }
          else
          {
            *(_WORD *)(v10 + 70) = 0;
            v32 = 0;
          }
        }
        v33 = *(_QWORD *)(a3 + 512);
        v72 = (_QWORD *)v33;
        v78 = v33;
        v34 = *(_QWORD *)(v33 + 56);
        v84 = v34;
        if ( v32 != 0xFFFF )
        {
          while ( 1 )
          {
            if ( !v34 )
              goto LABEL_248;
            v60 = *(_WORD *)(v10 + 70);
            if ( *(_WORD *)(v34 + 304) <= v60 )
              break;
            v60 = *(_WORD *)(v10 + 70);
            if ( (*(_DWORD *)(v34 + 8) & 1) != 0 )
              break;
            v34 = *(_QWORD *)(v34 + 32);
            v84 = v34;
          }
          if ( *(_WORD *)(v34 + 304) != v60 )
          {
LABEL_248:
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3222863906LL, 2625493LL);
            NtfsRaiseStatusInternal(a1, -1072103390, 0, 0, 2625493LL);
          }
          v61 = v60;
          if ( !v60 )
          {
            v61 = 0;
            if ( (*(_DWORD *)(*(_QWORD *)(v34 + 16) + 24LL) & 1) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3222863906LL, 2625503LL);
              NtfsRaiseStatusInternal(a1, -1072103390, 0, 0, 2625503LL);
            }
          }
          v32 = v61;
          if ( v61 )
          {
            v32 = v61;
            if ( (*(_DWORD *)(v34 + 8) & 0x2000) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3222863907LL, 2625512LL);
              NtfsRaiseStatusInternal(a1, -1072103389, 0, 0, 2625512LL);
            }
          }
          v33 = (__int64)v72;
        }
        if ( v32 && *(_QWORD *)(*(_QWORD *)(v33 + 64) + 24LL) != *(_QWORD *)(a1 + 360) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3222863908LL, 2625523LL);
          NtfsRaiseStatusInternal(a1, -1072103388, 0, 0, 2625523LL);
        }
        if ( !v10 )
          v32 = -1;
        TxfFo = TxfCreateTxfFo(a1, v32, v34, v86);
        *v91 = TxfFo;
        ExReleaseResourceLite(*(PERESOURCE *)(v20 + 128));
        LOBYTE(v89) = 0;
        if ( v86 && a7 )
          *(_DWORD *)(a7 + 80) &= ~0x10u;
      }
    }
    else
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v20 + 128));
      LOBYTE(v89) = 0;
    }
    goto LABEL_11;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863935LL, 2624411LL);
  Status = -1072103361;
  v20 = v71;
LABEL_274:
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
    ExReleaseResourceLite(*(PERESOURCE *)(v20 + 128));
  }
  return (unsigned int)Status;
}
