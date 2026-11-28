/*
 * XREFs of TxfPrepareFileForTxfLogging @ 0x1C014DCA0
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A280 (NtfsPreRequestProcessingExtend.c)
 *     TxfOpenFileProcessing @ 0x1C00CA800 (TxfOpenFileProcessing.c)
 *     NtfsSetRenameInfo @ 0x1C00EAF98 (NtfsSetRenameInfo.c)
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 *     NtfsSetLinkInfo @ 0x1C0129594 (NtfsSetLinkInfo.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C014BA40 (TxfPrepareFileForPotentialTxLinkDelete.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C0005638 (NtfsGetNextChildScb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsFindMatchingLcbPair @ 0x1C0025D4C (NtfsFindMatchingLcbPair.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     TxfClearTxfDataAttribute @ 0x1C0053E58 (TxfClearTxfDataAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00C2B80 (NtfsWalkUpTree.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00E2834 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00F7630 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfCreateTxfFcb @ 0x1C00F9E50 (TxfCreateTxfFcb.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     TxfAddTxfFcbToNoRenameList @ 0x1C014AC48 (TxfAddTxfFcbToNoRenameList.c)
 *     TxfAddTxfFileId @ 0x1C014E5C0 (TxfAddTxfFileId.c)
 *     TxfAddTxfDataAttribute @ 0x1C014E76C (TxfAddTxfDataAttribute.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C014FF8C (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C01505C0 (TxfBuildNameWalkUpFunction.c)
 *     TxfSearchNoRenameList @ 0x1C0150858 (TxfSearchNoRenameList.c)
 *     TxfGetImplicitTrans @ 0x1C0150DD0 (TxfGetImplicitTrans.c)
 *     TxfReadTxfEpoch @ 0x1C0158940 (TxfReadTxfEpoch.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C02374EC (TxfPostTransactionRelatedWorkItem.c)
 */

void __fastcall TxfPrepareFileForTxfLogging(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5,
        char a6,
        char a7,
        char a8)
{
  PERESOURCE *TxfFcb; // rdi
  char v12; // r15
  char v13; // si
  int v14; // eax
  char *v15; // r10
  __int64 v16; // rdi
  __int64 v17; // rsi
  _QWORD *NextChildScb; // rax
  __int64 v19; // rdi
  int v20; // eax
  int v21; // ecx
  __int64 v22; // r8
  __int64 v23; // r9
  char v24; // si
  _QWORD *v25; // rdi
  _QWORD *v26; // r12
  __int16 *Scb; // r14
  __int64 v28; // r15
  __int64 v29; // rcx
  __int64 v30; // rsi
  __int64 v31; // r8
  _QWORD *MatchingLcbPair; // rax
  UNICODE_STRING *v33; // r10
  char v34; // al
  int v35; // ecx
  __int64 v36; // rdx
  char v37; // al
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rax
  __int64 v42; // rdx
  int v43; // ecx
  size_t Size; // [rsp+38h] [rbp-130h]
  char v45; // [rsp+50h] [rbp-118h]
  __int64 v46; // [rsp+68h] [rbp-100h] BYREF
  int v47[2]; // [rsp+70h] [rbp-F8h]
  __int64 v48; // [rsp+78h] [rbp-F0h]
  _QWORD v49[7]; // [rsp+80h] [rbp-E8h] BYREF
  __int16 v50; // [rsp+B8h] [rbp-B0h] BYREF
  __int16 v51; // [rsp+BAh] [rbp-AEh]
  __int64 v52; // [rsp+C0h] [rbp-A8h]
  __int64 v53[19]; // [rsp+D0h] [rbp-98h] BYREF
  int v55; // [rsp+180h] [rbp+18h] BYREF

  TxfFcb = *(PERESOURCE **)(a3 + 320);
  *(_QWORD *)v47 = 0LL;
  v46 = 0LL;
  v55 = 0;
  v12 = 0;
  v45 = 0;
  v13 = 0;
  memset(v53, 0, 0x58uLL);
  if ( !TxfFcb )
  {
    TxfFcb = (PERESOURCE *)TxfCreateTxfFcb(
                             *(_QWORD *)(a3 + 96),
                             *(volatile signed __int32 **)(a3 + 312),
                             (_QWORD *)(a3 + 8),
                             *(_WORD *)(a3 + 4) & 0x400,
                             0,
                             0);
    *(_QWORD *)(a3 + 320) = TxfFcb;
  }
  v14 = *(_DWORD *)(a3 + 8);
  if ( v14 != 5 && *(_DWORD *)(*(_QWORD *)(a3 + 312) + 88LL) != v14 )
  {
    memset(v49, 0, sizeof(v49));
    LODWORD(v49[0]) = 2;
    v49[5] = a2;
    ExAcquireResourceSharedLite(TxfFcb[17], 1u);
    if ( TxfFcb[19] && TxfFcb[3] == (PERESOURCE)a2 )
    {
      if ( !a4 )
        goto LABEL_10;
      if ( *(_WORD *)(a3 + 190) != 1
        && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4[3] + 168LL) + 104LL) + 64LL)) )
      {
        NtfsAcquireSharedFcb(a1, *(_QWORD *)(a4[3] + 168LL), a4[3], 0);
        v13 = 1;
      }
      if ( *(_WORD *)(a3 + 190) == 1
        || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4[3] + 168LL) + 104LL) + 64LL))
        && (v41 = *(_QWORD *)(a4[3] + 168LL), (v42 = *(_QWORD *)(v41 + 320)) != 0)
        && ((v43 = *(_DWORD *)(v41 + 8), v43 == 5)
         || *(_DWORD *)(*(_QWORD *)(v41 + 312) + 88LL) == v43
         || *(_QWORD *)(v42 + 24) == a2
         || (unsigned __int8)TxfSearchNoRenameList(a2, v42, v39, v40)) )
      {
LABEL_10:
        if ( v13 )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a4[3] + 168LL), 0);
        ExReleaseResourceLite(TxfFcb[17]);
        return;
      }
      if ( v13 )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a4[3] + 168LL), 0);
      a6 = 0;
      v12 = 1;
    }
    ExReleaseResourceLite(TxfFcb[17]);
    v15 = 0LL;
    if ( a8 )
    {
      *(_QWORD *)(TxfPostTransactionRelatedWorkItem(a1, a6 != 0 ? 4096 : 2048, a2, 0, 0) + 40) = *(_QWORD *)(a3 + 8);
      if ( v12 )
        *(_QWORD *)(TxfPostTransactionRelatedWorkItem(a1, 2048, a2, 0, 0) + 40) = *(_QWORD *)(*(_QWORD *)(a4[3] + 168LL)
                                                                                            + 8LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2626407LL);
      ExRaiseStatus(-1073741608);
    }
    v16 = a3;
    v49[3] = a3;
    v17 = *(_QWORD *)v47;
    if ( (*(_DWORD *)(a3 + 176) & 0x10000000) != 0 )
    {
      do
      {
        NextChildScb = NtfsGetNextChildScb(a3, v17, 0);
        v17 = (__int64)NextChildScb;
      }
      while ( NextChildScb && *((_DWORD *)NextChildScb + 60) != 160 );
    }
    if ( a4 )
    {
      v19 = a4[24];
      v48 = v19;
      if ( (*(_BYTE *)(v19 + 65) & 3) == 2 )
      {
        MatchingLcbPair = NtfsFindMatchingLcbPair(a4);
        if ( MatchingLcbPair )
        {
          v19 = MatchingLcbPair[24];
          v48 = v19;
        }
        else
        {
          v34 = NtfsLookupInFileRecord(
                  a1,
                  a3,
                  (_DWORD *)(a3 + 8),
                  48,
                  v33,
                  (__int64)v33,
                  (char)v33,
                  v33,
                  (int)v33,
                  (__int64)v53);
          while ( v34 )
          {
            v19 = v53[0] + *(unsigned __int16 *)(v53[0] + 20);
            v48 = v19;
            if ( (*(_BYTE *)(v19 + 65) & 3) == 1 )
              break;
            if ( v53[5] )
            {
              LODWORD(Size) = 0;
              v34 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v53);
            }
            else
            {
              v34 = NtfsLookupInFileRecord(a1, a3, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v53);
            }
          }
        }
      }
      v20 = TxfBuildNameWalkUpFunction(a1, a3, v17, v19, v49);
      v16 = *(_QWORD *)(a4[3] + 168LL);
      v15 = 0LL;
    }
    else
    {
      v20 = v55;
    }
    v21 = (int)v15;
    if ( !v12 )
      v21 = v20;
    if ( v21 )
    {
      v24 = 0;
LABEL_31:
      if ( v49[6] )
      {
        LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 224LL), v49[6], 0, 0LL);
        v15 = 0LL;
      }
      v25 = (_QWORD *)v49[4];
      v26 = (_QWORD *)v49[4];
      if ( v24 )
      {
        Scb = (__int16 *)a4[3];
        v28 = *((_QWORD *)Scb + 21);
      }
      else
      {
        Scb = *(__int16 **)(v49[4] + 8LL);
        v28 = *(_QWORD *)(v49[4] + 16LL);
      }
      v29 = v49[4];
      if ( !v24 )
      {
        v49[4] = *(_QWORD *)v49[4];
        ExFreePoolWithTag((PVOID)v29, 0);
        v25 = (_QWORD *)v49[4];
        v26 = (_QWORD *)v49[4];
        v29 = v49[4];
        v15 = 0LL;
      }
      v30 = (__int64)v15;
      while ( 1 )
      {
        if ( !v29 )
        {
LABEL_52:
          if ( a6 != (_BYTE)v15 )
          {
            if ( !Scb )
            {
              Scb = NtfsCreateScb(a1, v28, 160, (const void **)&NtfsFileNameIndex, (char)v15, (__int64)v15, v15);
              v15 = 0LL;
            }
            if ( Scb[312] == (_WORD)v15 )
            {
              NtfsBuildNormalizedNameWithTxfIsolation(
                a1,
                *((_QWORD *)Scb + 21),
                (__int64)Scb,
                0,
                (__int64)v15,
                (__int64)v15,
                (_OWORD *)Scb + 39);
              LOBYTE(v15) = 0;
            }
            TxfAllocateAndStoreNameForTxfLogging(
              a1,
              (_DWORD)Scb,
              a3,
              (unsigned __int64)&v50 & -(__int64)(v30 != 0),
              (char)v15);
            v25 = (_QWORD *)v49[4];
            LOBYTE(v15) = 0;
          }
          while ( v25 )
          {
            v49[4] = *v25;
            NtfsReleaseFcbEx(a1, v25[2], 0);
            ExFreePoolWithTag(v25, 0);
            v25 = (_QWORD *)v49[4];
            LOBYTE(v15) = 0;
          }
          if ( v28 && v45 == (_BYTE)v15 )
            NtfsReleaseFcbEx(a1, v28, 0);
          NtfsCleanupAttributeContext(v29, v53);
          return;
        }
        v30 = v25[2];
        v51 = *((_WORD *)v25 + 12);
        v50 = v51;
        v52 = v29 + 26;
        if ( (unsigned __int8)TxfReadTxfEpoch(a1, v30, &v55) && v55 != *(_DWORD *)(*(_QWORD *)(v30 + 312) + 584LL) )
        {
          TxfClearTxfDataAttribute(a1, v30);
          v38 = *(_QWORD *)(v30 + 312);
          if ( v38 != *(_QWORD *)(*(_QWORD *)(v38 + 16) + 6224LL) )
            TxfAddTxfDataAttribute(a1, v38, v30, 0, *(_DWORD *)(v38 + 88) == *(_DWORD *)(v30 + 8), 0, 0LL);
          NtfsCheckpointCurrentTransaction(a1);
        }
        if ( (*(_DWORD *)(v30 + 4) & 0x40000) == 0 )
        {
          if ( v45 && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 96) + 2152LL)) )
          {
            *(_DWORD *)(a1 + 8) |= 0x100u;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2626795LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2626795LL);
          }
          if ( !v46 )
          {
            TxfGetImplicitTrans(a1, *(_QWORD *)(a3 + 312), v31, &v46);
            if ( !v46 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3222863877LL, 2626815LL);
              NtfsRaiseStatusInternal(a1, -1072103419, 0, 0, 2626815LL);
            }
          }
          TxfAddTxfFileId(a1, (__int64)&v50);
        }
        v29 = *(unsigned int *)(v30 + 8);
        if ( (_DWORD)v29 == 5 || *(_DWORD *)(*(_QWORD *)(v30 + 312) + 88LL) == (_DWORD)v29 )
          goto LABEL_59;
        if ( v30 != v49[3] )
          break;
        v15 = 0LL;
        if ( a7 )
          break;
LABEL_49:
        if ( v30 == a3 )
        {
          if ( (*(_DWORD *)(v30 + 176) & 0x10000000) == 0 || v45 || Scb && Scb[312] )
          {
            v25 = (_QWORD *)v49[4];
            goto LABEL_52;
          }
          NtfsReleaseFcbEx(a1, v28, 0);
          v28 = v25[2];
          v30 = 0LL;
        }
        else
        {
          NtfsReleaseFcbEx(a1, v28, 0);
          v28 = v25[2];
        }
        Scb = (__int16 *)v26[1];
        v49[4] = *v26;
        ExFreePoolWithTag(v26, 0);
        v25 = (_QWORD *)v49[4];
        v26 = (_QWORD *)v49[4];
        v29 = v49[4];
        v15 = 0LL;
      }
      TxfAddTxfFcbToNoRenameList(a2, v30);
LABEL_59:
      v15 = 0LL;
      goto LABEL_49;
    }
    if ( a4 )
    {
      if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v16 + 104) + 64LL)) )
      {
        v35 = *(_DWORD *)(v16 + 8);
        if ( (v35 == 5
           || *(_DWORD *)(*(_QWORD *)(v16 + 312) + 88LL) == v35
           || (v36 = *(_QWORD *)(v16 + 320)) != 0
           && (*(_QWORD *)(v36 + 24) == a2 || (unsigned __int8)TxfSearchNoRenameList(a2, v36, v22, v23)))
          && (*(_DWORD *)(a3 + 4) & 0x40000) != 0 )
        {
          v45 = 1;
        }
        else
        {
          v37 = NtfsAcquireExclusiveFcb(a1, v16, 0LL, 2);
          v15 = 0LL;
          if ( v37 )
            goto LABEL_28;
          if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 96) + 2152LL)) )
          {
            *(_DWORD *)(a1 + 8) |= 0x100u;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2626575LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2626575LL);
          }
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a4[3] + 168LL), 0);
          if ( a5 )
            *(_DWORD *)(a5 + 156) &= ~0x400u;
          NtfsAcquireExclusiveFcb(a1, v16, 0LL, 0);
          NtfsAcquireSharedFcb(a1, v16, 0LL, 0);
        }
      }
      else
      {
        NtfsAcquireExclusiveFcb(a1, v16, 0LL, 0);
      }
      v15 = 0LL;
    }
LABEL_28:
    v24 = v45;
    if ( !v45 )
    {
      NtfsWalkUpTree(
        a1,
        v16,
        (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64))TxfBuildNameWalkUpFunction,
        (__int64)v49);
      v15 = 0LL;
      if ( a4 )
      {
        NtfsReleaseFcbEx(a1, v16, 0);
        v15 = 0LL;
      }
    }
    goto LABEL_31;
  }
}
