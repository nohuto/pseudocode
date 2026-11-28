/*
 * XREFs of TxfOpenFileProcessing @ 0x1C00F7650
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00D11E8 (NtfsRemoveSupersededTarget.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F3080 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00F5970 (NtfsOpenAttribute.c)
 *     NtfsOpenNewAttr @ 0x1C00F9438 (NtfsOpenNewAttr.c)
 *     NtfsOverwriteAttr @ 0x1C00F9DD8 (NtfsOverwriteAttr.c)
 *     NtfsRemoveDataAttributes @ 0x1C00FBCCC (NtfsRemoveDataAttributes.c)
 *     NtfsCreateNewFile @ 0x1C010C600 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0003604 (NtfsGetNextChildScb.c)
 *     TxfLogFcbInfoRecord @ 0x1C000710C (TxfLogFcbInfoRecord.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C00072A8 (TxfLogCurrentAttrSizesUndo.c)
 *     TxfCurrentWritableVersion @ 0x1C0007488 (TxfCurrentWritableVersion.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00154F8 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00204F8 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsUpgradeFileSecurity @ 0x1C002729C (NtfsUpgradeFileSecurity.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C0027570 (TxfFlushStreamForOpenProcessing.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C00D4B24 (TxfPrepareFileForTxfLogging.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C00D8EA8 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfReferenceTransactionForCreate @ 0x1C00D912C (TxfReferenceTransactionForCreate.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C00DDA2C (NtfsFreeFcbUsnRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00E8340 (NtfsWriteFileSizes.c)
 *     TxfCreateTxfFcb @ 0x1C00F0BC0 (TxfCreateTxfFcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFlushUserStream @ 0x1C012B9D0 (NtfsFlushUserStream.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C013C968 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0143204 (NtfsDeleteInternalAttributeStream.c)
 *     TxfSavepointProcessing @ 0x1C01466C0 (TxfSavepointProcessing.c)
 *     TxfDereferenceTxfVscb @ 0x1C01474A8 (TxfDereferenceTxfVscb.c)
 *     TxfCreateTxfVscb @ 0x1C014A14C (TxfCreateTxfVscb.c)
 *     TxfCreateTxfFo @ 0x1C014A494 (TxfCreateTxfFo.c)
 *     TxfSetUpNtfsPtrs @ 0x1C014A750 (TxfSetUpNtfsPtrs.c)
 *     TxfTransAddTxfFcbToPendingList @ 0x1C014D0B8 (TxfTransAddTxfFcbToPendingList.c)
 *     TxfParkRequest @ 0x1C017DDAC (TxfParkRequest.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C0243938 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 */

__int64 __fastcall TxfOpenFileProcessing(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 *a9)
{
  __int64 v10; // r15
  int v12; // edx
  bool v13; // r11
  char v14; // r10
  __int64 *v15; // r9
  __int64 v16; // rdi
  __int64 v17; // rsi
  __int64 v18; // r12
  int v19; // r8d
  __int64 v20; // rax
  __int64 v21; // rdi
  __int64 v22; // r14
  __int64 v23; // rdi
  __int64 v24; // rax
  _QWORD *v25; // rsi
  PVOID *v26; // r14
  __int64 v27; // r8
  __int64 v28; // rcx
  char v29; // al
  int v30; // ecx
  int v31; // eax
  int v32; // ecx
  _DWORD *v33; // rax
  _DWORD *v34; // rdx
  signed __int32 v35; // ecx
  __int64 v36; // rdx
  __int64 v37; // r10
  __int64 v38; // r8
  __int64 TxfFo; // rax
  void *v40; // rcx
  __int64 v41; // rdx
  _DWORD *v42; // rcx
  _QWORD *v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  char v46; // al
  __int64 v47; // rdx
  _QWORD *NextChildScb; // rax
  __int16 v49; // r10
  __int16 v50; // r11
  int v51; // eax
  _DWORD *v52; // rax
  __int64 v53; // rcx
  __int64 v54; // rdx
  unsigned __int16 v55; // ax
  USHORT v56; // cx
  _DWORD *v57; // rdi
  _DWORD *v58; // r15
  __int64 v59; // r14
  int v60; // ecx
  __int64 v61; // rdx
  __int64 v62; // r8
  __int64 v63; // rdi
  __int64 v64; // rax
  unsigned __int16 v65; // dx
  unsigned __int16 v66; // r9
  __int64 v67; // rcx
  _DWORD *v68; // rax
  _QWORD *v69; // rax
  PVOID v70; // rax
  _DWORD *v71; // rdx
  __int64 v72; // rax
  int v74; // [rsp+20h] [rbp-F8h]
  bool v75; // [rsp+50h] [rbp-C8h]
  NTSTATUS Status; // [rsp+54h] [rbp-C4h] BYREF
  bool v77; // [rsp+58h] [rbp-C0h]
  __int64 v78; // [rsp+60h] [rbp-B8h]
  signed __int32 v79; // [rsp+68h] [rbp-B0h] BYREF
  _QWORD *v80; // [rsp+70h] [rbp-A8h]
  _DWORD *v81; // [rsp+78h] [rbp-A0h]
  int v82; // [rsp+84h] [rbp-94h]
  __int64 v83; // [rsp+88h] [rbp-90h] BYREF
  __int64 v84; // [rsp+90h] [rbp-88h]
  _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-80h] BYREF
  PVOID v86; // [rsp+A8h] [rbp-70h]
  _DWORD *v87; // [rsp+B0h] [rbp-68h]
  _DWORD *v88; // [rsp+B8h] [rbp-60h]
  _DWORD *v89; // [rsp+C0h] [rbp-58h]
  __int64 v90; // [rsp+C8h] [rbp-50h]
  _QWORD *v91; // [rsp+D8h] [rbp-40h]
  unsigned __int8 v92; // [rsp+120h] [rbp+8h] BYREF
  __int64 v93; // [rsp+128h] [rbp+10h] BYREF
  _QWORD *v94; // [rsp+138h] [rbp+20h]

  v94 = a4;
  v93 = a2;
  v10 = a2;
  v92 = 0;
  v12 = *(_DWORD *)(a1 + 428);
  v13 = (a5 & 0x10D0116) == 0 && (v12 & 6) == 0;
  v75 = v13;
  v14 = !v13;
  v77 = !v13;
  v78 = 0LL;
  v15 = (__int64 *)(v10 + 312);
  v81 = (_DWORD *)(v10 + 312);
  v16 = *(_QWORD *)(v10 + 312);
  v80 = (_QWORD *)v16;
  Status = 0;
  v79 = 0;
  v83 = 0LL;
  v86 = 0LL;
  v82 = *(_DWORD *)(a1 + 20);
  v17 = a8;
  if ( a8 )
    v18 = *(_QWORD *)(a8 + 176);
  else
    v18 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL);
  v19 = *(_DWORD *)(v16 + 136);
  if ( (v19 & 0x4000) != 0 && (v12 & 0x100000) == 0 && ((v19 & 0x80000) == 0 || (*(_DWORD *)(v10 + 4) & 0x40000) != 0) )
    TxfParkRequest(a1, *(_QWORD *)(v16 + 24) + 1280LL, 0LL);
  if ( a8 )
  {
    v20 = *(_QWORD *)(a1 + 392);
    if ( !v20 || !v13 && !*(_QWORD *)(v20 + 240) )
    {
      v21 = *v15;
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*v15 + 132), 4, 4) == 2
        || (v40 = *(void **)(v17 + 184)) == 0LL )
      {
        v10 = v93;
      }
      else
      {
        v10 = v93;
        v41 = *(_QWORD *)(v93 + 96);
        if ( (*(_DWORD *)(v41 + 4) & 0x2000000) == 0 )
        {
          if ( (*(_DWORD *)(v41 + 24) & 0x100000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 2624205LL);
            NtfsRaiseStatusInternal(a1, -1073741637, v93 + 8, v93, 2624205LL);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3222863877LL, 2624209LL);
          NtfsRaiseStatusInternal(a1, -1072103419, v93 + 8, v93, 2624209LL);
        }
        ObDereferenceObjectDeferDelete(v40);
        *(_QWORD *)(v17 + 184) = 0LL;
        v15 = (__int64 *)v81;
        v14 = v77;
        v13 = v75;
      }
      if ( *(_QWORD *)(v17 + 184) )
      {
        TxfReferenceTransactionForCreate(a1, v21, v14, v17);
        v15 = (__int64 *)v81;
        v13 = v75;
      }
      v16 = (__int64)v80;
    }
  }
  v22 = *(_QWORD *)(a1 + 392);
  a8 = v22;
  if ( !v22 )
  {
LABEL_12:
    v23 = *(_QWORD *)(v10 + 320);
    v78 = v23;
    if ( !v92 && v23 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v23 + 136), 1u);
      v92 = 1;
    }
    if ( !*(_BYTE *)v18 )
    {
      if ( v23
        && (*(_DWORD *)(v23 + 4) & 0x4200000) != 0
        && (a3 && *(_DWORD *)(a3 + 240) == 128 || (*(_DWORD *)(v10 + 176) & 0x10000000) == 0)
        && (v22 == *(_QWORD *)(v23 + 24) || !v22) )
      {
        v28 = *(_QWORD *)(*(_QWORD *)(v18 + 8) + 8LL);
        if ( (*(_DWORD *)(v28 + 24) & 0x2000000) != 0 )
        {
          *(_DWORD *)(v28 + 20) &= ~0x20u;
          v29 = a5 & 0xDF;
          a5 &= ~0x20u;
        }
        else
        {
          v29 = a5;
        }
        if ( (v29 & 0x20) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3222863940LL, 2625616LL);
          Status = -1072103356;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3222863940LL, 2625616LL);
          ExRaiseStatus(-1072103356);
        }
      }
      if ( !*(_BYTE *)v18 )
      {
        if ( a3 )
        {
          v24 = *(_QWORD *)(a3 + 512);
          if ( v24 )
          {
            if ( (*(_DWORD *)(v24 + 24) & 0x1000) != 0 )
            {
              if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v10 + 112)) )
              {
                *(_DWORD *)(a1 + 4) |= 0x10000u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2625633LL);
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625633LL);
              }
              if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL)) )
              {
                ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 320LL) + 136LL));
                ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 320LL) + 136LL), 1u);
              }
              v92 = 0;
              TxfPublishCommittedChangesToDefaultReaderSection(a1, a3);
            }
          }
        }
      }
    }
    if ( !v22 )
    {
      if ( a3 )
      {
        v25 = *(_QWORD **)(a3 + 512);
        if ( v25 )
        {
          if ( !v75 && !a6 && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
          {
            v84 = *(_QWORD *)(a3 + 512);
            v26 = (PVOID *)(v25 + 14);
            if ( v25[14] )
            {
              if ( v92 )
              {
                ExReleaseResourceLite(*(PERESOURCE *)(v25[8] + 136LL));
                v92 = 0;
              }
              if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v10 + 112)) )
              {
                *(_DWORD *)(a1 + 428) |= 0x10000u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2625686LL);
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625686LL);
              }
              if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
              {
                _InterlockedIncrement((volatile signed __int32 *)(a3 + 196));
                v83 = a3;
                LOBYTE(v74) = 0;
                Status = NtfsFlushUserStream(a1, a3, 0LL, 0LL, v74);
                NtfsNormalizeAndCleanupTransaction(a1, &Status);
                if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 )
                  NtfsWriteFileSizes(a1, a3, 0LL, 1, 1, 1);
                CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL), 0LL, 0, 0);
                _InterlockedDecrement((volatile signed __int32 *)(a3 + 196));
                v83 = 0LL;
                v23 = v78;
                v25 = (_QWORD *)v84;
              }
              LOBYTE(v27) = 1;
              NtfsDeleteInternalAttributeStream(a1, a3, v27, 0LL);
            }
            if ( !v92 )
            {
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v25[8] + 136LL), 1u);
              v92 = 1;
            }
            if ( *v26 )
            {
              v71 = *(_DWORD **)(a3 + 272);
              if ( !v71[16] )
              {
                if ( (v71[17] & 1) != 0 )
                  *(_WORD *)v71 = 0;
                else
                  ExFreeToNPagedLookasideList(&NtfsScbNonpagedLookasideList, v71);
              }
              *(_QWORD *)(a3 + 272) = *(_QWORD *)*v26;
              ExFreeToNPagedLookasideList(&TxfDefaultReaderSectionLookasideList, *v26);
              *v26 = 0LL;
            }
            v72 = v25[7];
            if ( v72 )
            {
              _InterlockedOr((volatile signed __int32 *)(v72 + 8), 1u);
              v23 = v78;
              v25 = (_QWORD *)v84;
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v25[8] + 136LL));
            v92 = 0;
          }
        }
      }
    }
    goto LABEL_272;
  }
  v30 = *(_DWORD *)(v10 + 8);
  if ( v30 != 5 && *(_DWORD *)(*v15 + 88) != v30 || v16 == *(_QWORD *)(*(_QWORD *)(v16 + 16) + 6224LL) || v13 || a6 )
  {
    if ( a3 )
    {
      if ( !*(_QWORD *)(a3 + 512) )
        TxfSetUpNtfsPtrs(a3, 0LL, 0LL);
    }
    else if ( !*(_QWORD *)(v10 + 320) )
    {
      *(_QWORD *)(v10 + 320) = TxfCreateTxfFcb(
                                 *(_QWORD *)(v10 + 96),
                                 (volatile signed __int32 *)v16,
                                 (_QWORD *)(v10 + 8),
                                 *(_WORD *)(v10 + 4) & 0x400,
                                 0,
                                 0);
    }
    v23 = *(_QWORD *)(v10 + 320);
    v78 = v23;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v23 + 136), 1u);
    v92 = 1;
    if ( !a6 || v22 == *(_QWORD *)(v23 + 24) )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v23 + 136));
      v92 = 0;
      Status = NtfsUpgradeFileSecurity(a1, v10);
      if ( Status )
        goto LABEL_272;
      if ( v82 != *(_DWORD *)(a1 + 20) )
        NtfsCheckpointCurrentTransaction(a1);
      v23 = *(_QWORD *)(v10 + 320);
      v78 = v23;
      v88 = (_DWORD *)v23;
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v23 + 136), 1u);
      v92 = 1;
      if ( v75 && ((v64 = *(_QWORD *)(v23 + 24)) == 0 || v64 != v22) || (*(_DWORD *)(a1 + 428) & 2) != 0 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v23 + 136));
        v92 = 0;
      }
      else
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v23 + 136));
        v92 = 0;
        TxfPrepareFileForTxfLogging(a1, *(_QWORD *)(a1 + 392), v10, v94, v17, 1, 0, v82 != 0);
      }
      if ( v17
        && !v75
        && a9
        && (*(_DWORD *)(v18 + 16) & 0x1000) != 0
        && v94
        && a3
        && (!*(_WORD *)(a3 + 248) || *(_DWORD *)(a3 + 240) != 128) )
      {
        Status = TxfPrepareFileForPotentialTxLinkDelete(a1);
        if ( Status < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 2624611LL);
          ExRaiseStatus(Status);
        }
        *(_DWORD *)(v17 + 192) |= 1u;
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v23 + 136), 1u);
      v92 = 1;
      if ( !v75 )
      {
        if ( *(_DWORD *)(v10 + 276) )
        {
          if ( v10 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 96) + 32LL) + 168LL) )
          {
            v67 = *(_QWORD *)(*(_QWORD *)(v23 + 40) + 96LL);
            if ( !v67 || v10 != *(_QWORD *)(v67 + 168) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2624650LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2624650LL);
            }
          }
        }
        v31 = *(_DWORD *)(v23 + 4);
        if ( (v31 & 1) != 0 )
        {
          if ( (a5 & 6) != 0 )
            *(_DWORD *)(v23 + 4) = v31 | 0x4000000;
          if ( (*(_DWORD *)(v10 + 4) & 0x1800000) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v22 + 16), 4u);
            v10 = v93;
            v23 = v78;
            v22 = a8;
          }
        }
        else
        {
          if ( !*(_BYTE *)v18 && (a3 && *(_DWORD *)(a3 + 240) == 128 || (*(_DWORD *)(v10 + 176) & 0x10000000) == 0) )
          {
            v45 = *(_QWORD *)(*(_QWORD *)(v18 + 8) + 8LL);
            if ( (*(_DWORD *)(v45 + 24) & 0x2000000) != 0 )
            {
              *(_DWORD *)(v45 + 20) &= ~0x20u;
              v46 = a5 & 0xDF;
              a5 &= ~0x20u;
            }
            else
            {
              v46 = a5;
            }
            if ( (v46 & 0x20) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3222863940LL, 2624682LL);
              Status = -1072103356;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3222863940LL, 2624682LL);
              ExRaiseStatus(-1072103356);
            }
          }
          v47 = 0LL;
          while ( 1 )
          {
            NextChildScb = NtfsGetNextChildScb(v10, v47, 0);
            v47 = (__int64)NextChildScb;
            v80 = NextChildScb;
            v91 = NextChildScb;
            if ( !NextChildScb )
              break;
            v51 = *((_DWORD *)NextChildScb + 60);
            if ( v51 == 128 && *(_WORD *)v47 == v49
              || v51 == 160
              && *(_WORD *)(v47 + 248) == 8
              && **(_QWORD **)(v47 + 256) == *(_QWORD *)L"$I30"
              && (unsigned __int16)(*(_WORD *)v47 - v50) <= 1u )
            {
              if ( FsRtlCurrentOplock((POPLOCK)(v47 + 88)) )
              {
                v68 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0LL, 5, 0, 1);
                v87 = v68;
                v68[4] |= 0x80000u;
                *((_QWORD *)v68 + 5) = *(_QWORD *)(v10 + 8);
                *((_BYTE *)v68 + 48) = 0;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2624717LL);
                ExRaiseStatus(-1073741608);
              }
              v47 = (__int64)v80;
            }
          }
          v81 = TxfSearchAddTxfFcbCleanupList(a1, v23, 1, 0, 0);
          v87 = v81;
          v81[4] |= 0x800u;
          v52 = (_DWORD *)(v23 + 4);
          v80 = (_QWORD *)(v23 + 4);
          *(_DWORD *)(v23 + 4) |= 1u;
          *(_QWORD *)(v23 + 24) = v22;
          if ( (*(_DWORD *)(v10 + 4) & 0x1800000) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v22 + 16), 4u);
            v10 = v93;
            v23 = v78;
            v22 = a8;
          }
          if ( (a5 & 6) != 0 )
            *v52 |= 0x4000000u;
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v23 + 40) + 16LL) + 6152LL));
          ++*(_WORD *)(v23 + 16);
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v23 + 40) + 16LL) + 6152LL));
          TxfTransAddTxfFcbToPendingList(v22, v23);
          if ( *(_QWORD *)(v10 + 288) )
            NtfsFreeFcbUsnRecord(a1, &v93);
          *(_DWORD *)v80 &= ~0x10000u;
          if ( (*(_DWORD *)(a1 + 428) & 2) == 0 )
          {
            v81[4] &= ~0x800u;
            *(_DWORD *)(*(_QWORD *)(v10 + 320) + 148LL) |= 0x400000u;
            if ( a7 )
            {
              if ( v94 )
              {
                v53 = v94[3];
                if ( v53 )
                {
                  v54 = v94[24];
                  if ( (*(_BYTE *)(v54 + 65) & 3) != 2 )
                  {
                    *(_QWORD *)&DestinationString.Length = 0LL;
                    DestinationString.Buffer = 0LL;
                    v55 = *(_WORD *)(v53 + 624);
                    v56 = v55 + 2 * *(unsigned __int8 *)(v54 + 64);
                    if ( v55 > 2u )
                      v56 += 2;
                    DestinationString.MaximumLength = v56;
                    DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag(PagedPool, v56, 0x30667854u);
                    if ( DestinationString.Buffer )
                    {
                      RtlCopyUnicodeString(&DestinationString, (PCUNICODE_STRING)(v94[3] + 624LL));
                      if ( *(_WORD *)(v94[3] + 624LL) > 2u )
                        RtlAppendUnicodeToString(&DestinationString, L"\\");
                      memmove(
                        (char *)DestinationString.Buffer + DestinationString.Length,
                        (const void *)(v94[24] + 66LL),
                        2LL * *(unsigned __int8 *)(v94[24] + 64LL));
                      DestinationString.Length += 2 * *(unsigned __int8 *)(v94[24] + 64LL);
                      ExFreePoolWithTag(DestinationString.Buffer, 0);
                    }
                  }
                }
              }
            }
          }
        }
      }
      LOBYTE(v32) = *(_DWORD *)(v23 + 4);
      if ( (v32 & 1) != 0 && *(_QWORD *)(v23 + 24) == v22 && (*(_DWORD *)(a1 + 428) & 2) == 0 )
      {
        Status = TxfSavepointProcessing(a1, v22, v10, 0, 0LL, 0LL, 1, 1, 1);
        if ( Status )
          goto LABEL_272;
        v32 = *(_DWORD *)(v23 + 4);
        if ( (v32 & 0x8000) == 0 )
        {
          TxfLogFcbInfoRecord(a1, v22, v10, 1, 0, 0LL);
          v32 = v88[1];
        }
      }
      if ( (v32 & 8) == 0 )
      {
        v88 = ExAllocateFromNPagedLookasideList(&TxfFcbInfoLookasideList);
        memset(v88, 0, 0x50uLL);
        v42 = v88;
        *((_OWORD *)v88 + 1) = *(_OWORD *)(v10 + 128);
        *((_OWORD *)v42 + 2) = *(_OWORD *)(v10 + 144);
        *((_OWORD *)v42 + 3) = *(_OWORD *)(v10 + 160);
        *((_QWORD *)v42 + 8) = *(_QWORD *)(v10 + 176);
        v42[18] = *(_DWORD *)(v10 + 272);
        v43 = (_QWORD *)(v23 + 88);
        v44 = *(_QWORD *)(v23 + 88);
        if ( *(_QWORD *)(v44 + 8) != v23 + 88 )
          __fastfail(3u);
        *(_QWORD *)v42 = v44;
        *((_QWORD *)v42 + 1) = v43;
        *(_QWORD *)(v44 + 8) = v42;
        *v43 = v42;
        *(_DWORD *)(v23 + 4) |= 8u;
        *((_WORD *)v42 + 39) |= 1u;
      }
      if ( a3 )
      {
        v80 = *(_QWORD **)(a3 + 512);
        v84 = (__int64)v80;
        v33 = (_DWORD *)TxfCurrentWritableVersion((__int64)v80, 1, 1);
        v34 = v33;
        v81 = v33;
        v89 = v33;
        if ( v33 )
        {
          v79 = v33[2];
          v86 = v33;
        }
        if ( (*(_DWORD *)(a1 + 428) & 4) == 0
          && *(_DWORD *)(a3 + 240) == 128
          && (((v80[3] & 1) == 0) & !_bittest(&v79, 0xFu)) != 0 )
        {
          TxfFlushStreamForOpenProcessing(a1, a3, &v79, &v92, &v83);
          *(_DWORD *)(*(_QWORD *)(a3 + 512) + 24LL) |= 0x80000000;
          v34 = v81;
        }
        if ( !v34 )
        {
          TxfCreateTxfVscb(a1, a3, 1LL, 0LL);
          v34 = (_DWORD *)TxfCurrentWritableVersion((__int64)v80, 1, 1);
          v81 = v34;
          v89 = v34;
          v86 = v34;
        }
        v35 = v34[2] | v79;
        v34[2] = v35;
        if ( (*(_DWORD *)(v23 + 4) & 1) != 0 && *(_QWORD *)(v23 + 24) == v22 )
        {
          if ( (v35 & 2) != 0 )
          {
            Status = TxfSavepointProcessing(a1, v22, v10, a3, (__int64)v94, 0LL, v92, 1, 1);
            if ( Status )
              goto LABEL_272;
            if ( *(_DWORD *)(a1 + 20) != v82 )
              NtfsCheckpointCurrentTransaction(a1);
          }
          else
          {
            v87 = TxfSearchAddTxfFcbCleanupList(a1, v23, 1, 0, 0);
            v57 = v81;
            _InterlockedIncrement(v81 + 1);
            _InterlockedOr(v57 + 2, 2u);
            v58 = v87;
            *((_QWORD *)v87 + 3) = v89;
            v58[4] |= 0x400u;
            v59 = v84;
            v60 = *(_DWORD *)(v84 + 24) | 0x20;
            *(_DWORD *)(v84 + 24) = v60;
            if ( (*(_DWORD *)(a1 + 428) & 4) != 0 || *(_DWORD *)(a3 + 240) != 128 || (v60 & 1) != 0 )
            {
              v10 = v93;
              v23 = v78;
              v22 = a8;
            }
            else
            {
              if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 168) + 112LL)) )
              {
                *(_DWORD *)(a1 + 428) |= 0x10000u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2625203LL);
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625203LL);
              }
              v61 = a8;
              if ( *(_QWORD *)(a8 + 320) != a8 + 320 )
              {
                _InterlockedOr(v57 + 2, 0x100u);
                v61 = a8;
              }
              if ( (*(_DWORD *)(v59 + 24) & 8) == 0 )
                TxfLogCurrentAttrSizesUndo(a1, v61, a3, 1);
              ExReleaseResourceLite(*(PERESOURCE *)(v78 + 136));
              v92 = 0;
              LOBYTE(v62) = 1;
              NtfsDeleteInternalAttributeStream(a1, a3, v62, 0LL);
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v78 + 136), 1u);
              v92 = 1;
              _InterlockedIncrement((volatile signed __int32 *)(a3 + 196));
              v83 = a3;
              v63 = v84;
              if ( !*(_QWORD *)(v84 + 112)
                && (*(_DWORD *)(a3 + 192) && (unsigned int)(*(_DWORD *)(a3 + 196) - 1) > *(_DWORD *)(v84 + 32)
                 || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL), 0LL))
                && *(_DWORD *)(*(_QWORD *)(a3 + 272) + 64LL) )
              {
                v69 = ExAllocateFromNPagedLookasideList(&TxfDefaultReaderSectionLookasideList);
                *(_QWORD *)(v63 + 112) = v69;
                *v69 = *(_QWORD *)(a3 + 272);
                *(_QWORD *)(*(_QWORD *)(v63 + 112) + 8LL) = a3;
                v70 = ExAllocateFromNPagedLookasideList(&NtfsScbNonpagedLookasideList);
                *(_QWORD *)(a3 + 272) = v70;
                memset(v70, 0, 0x48uLL);
                **(_WORD **)(a3 + 272) = 1799;
                *(_WORD *)(*(_QWORD *)(a3 + 272) + 2LL) = 72;
                *(_QWORD *)(*(_QWORD *)(a3 + 272) + 40LL) = *(_QWORD *)(a3 + 176);
                *(_DWORD *)(*(_QWORD *)(a3 + 272) + 68LL) = 0;
              }
              NtfsCheckpointCurrentTransaction(a1);
              _InterlockedDecrement((volatile signed __int32 *)(a3 + 196));
              v83 = 0LL;
              v58[4] &= ~0x400u;
              v10 = v93;
              v23 = v78;
              v22 = a8;
            }
          }
        }
      }
      if ( a9 )
      {
        if ( !v92 )
        {
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v23 + 136), 1u);
          v92 = 1;
        }
        if ( v75 )
        {
          v36 = *(unsigned __int16 *)(v17 + 70);
          if ( (_WORD)v36 == 0xFFFE )
          {
            if ( v22 == *(_QWORD *)(v23 + 24) )
            {
              *(_WORD *)(v17 + 70) = -1;
              v36 = 0xFFFFLL;
            }
            else
            {
              *(_WORD *)(v17 + 70) = 0;
              v36 = 0LL;
            }
          }
        }
        else
        {
          if ( *(_WORD *)(v17 + 70) <= 0xFFFDu )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3222863909LL, 2625431LL);
            NtfsRaiseStatusInternal(a1, -1072103387, 0, 0, 2625431LL);
          }
          *(_WORD *)(v17 + 70) = -1;
          v36 = 0xFFFFLL;
        }
        v37 = *(_QWORD *)(a3 + 512);
        v84 = v37;
        v38 = *(_QWORD *)(v37 + 56);
        v90 = v38;
        if ( (_WORD)v36 != 0xFFFF )
        {
          while ( 1 )
          {
            if ( !v38 )
              goto LABEL_244;
            v65 = *(_WORD *)(v17 + 70);
            if ( *(_WORD *)(v38 + 304) <= v65 )
              break;
            v65 = *(_WORD *)(v17 + 70);
            if ( (*(_DWORD *)(v38 + 8) & 1) != 0 )
              break;
            v38 = *(_QWORD *)(v38 + 32);
            v90 = v38;
          }
          if ( *(_WORD *)(v38 + 304) != v65 )
          {
LABEL_244:
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3222863906LL, 2625493LL);
            NtfsRaiseStatusInternal(a1, -1072103390, 0, 0, 2625493LL);
          }
          v66 = v65;
          if ( !v65 )
          {
            v66 = 0;
            if ( (*(_DWORD *)(*(_QWORD *)(v38 + 16) + 24LL) & 1) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3222863906LL, 2625503LL);
              NtfsRaiseStatusInternal(a1, -1072103390, 0, 0, 2625503LL);
            }
          }
          v36 = v66;
          if ( v66 && (*(_DWORD *)(v38 + 8) & 0x2000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3222863907LL, 2625512LL);
            NtfsRaiseStatusInternal(a1, -1072103389, 0, 0, 2625512LL);
          }
        }
        if ( (_WORD)v36 && *(_QWORD *)(*(_QWORD *)(v37 + 64) + 24LL) != *(_QWORD *)(a1 + 392) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3222863908LL, 2625523LL);
          NtfsRaiseStatusInternal(a1, -1072103388, 0, 0, 2625523LL);
        }
        TxfFo = TxfCreateTxfFo(a1, v36, v38, v77);
        *a9 = TxfFo;
        ExReleaseResourceLite(*(PERESOURCE *)(v23 + 136));
        v92 = 0;
        if ( !v75 && a7 )
          *(_DWORD *)(a7 + 80) &= ~0x10u;
      }
    }
    else
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v23 + 136));
      v92 = 0;
    }
    goto LABEL_12;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863935LL, 2624411LL);
  Status = -1072103361;
  v23 = v78;
LABEL_272:
  if ( v83 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v83 + 196));
    v23 = v78;
  }
  if ( v86 )
  {
    TxfDereferenceTxfVscb(v86);
  }
  else if ( v92 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v23 + 136));
  }
  return (unsigned int)Status;
}
