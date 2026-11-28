/*
 * XREFs of TxfPrepareFileForTxfLogging @ 0x1C01225E4
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C0019FC0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsSetRenameInfo @ 0x1C00A6F34 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C00AB80C (NtfsSetLinkInfo.c)
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     TxfOpenFileProcessing @ 0x1C00F8E70 (TxfOpenFileProcessing.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C013B280 (TxfPrepareFileForPotentialTxLinkDelete.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C0005648 (NtfsGetNextChildScb.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsFindMatchingLcbPair @ 0x1C0023644 (NtfsFindMatchingLcbPair.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     TxfClearTxfDataAttribute @ 0x1C004FB6C (TxfClearTxfDataAttribute.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00CB268 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00D7FB0 (NtfsWalkUpTree.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00DA808 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     TxfCreateTxfFcb @ 0x1C00FC5B0 (TxfCreateTxfFcb.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     TxfAddTxfFileId @ 0x1C0122ECC (TxfAddTxfFileId.c)
 *     TxfAddTxfDataAttribute @ 0x1C0123078 (TxfAddTxfDataAttribute.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C01247F0 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C0124D70 (TxfBuildNameWalkUpFunction.c)
 *     TxfSearchNoRenameList @ 0x1C0125014 (TxfSearchNoRenameList.c)
 *     TxfGetImplicitTrans @ 0x1C0125568 (TxfGetImplicitTrans.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C012ED90 (TxfPostTransactionRelatedWorkItem.c)
 *     TxfAddTxfFcbToNoRenameList @ 0x1C013A264 (TxfAddTxfFcbToNoRenameList.c)
 *     TxfReadTxfEpoch @ 0x1C014DB60 (TxfReadTxfEpoch.c)
 */

void __fastcall TxfPrepareFileForTxfLogging(
        __int64 a1,
        struct _ERESOURCE *a2,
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
  __int64 v15; // r8
  char *v16; // r10
  __int64 v17; // rdi
  __int64 v18; // rsi
  _QWORD *NextChildScb; // rax
  __int64 v20; // rdi
  int v21; // eax
  int v22; // ecx
  char v23; // si
  _QWORD *v24; // rdi
  _QWORD *v25; // r12
  __int16 *Scb; // r14
  __int64 v27; // r15
  __int64 v28; // rcx
  __int64 v29; // rsi
  int v30; // eax
  _QWORD *MatchingLcbPair; // rax
  UNICODE_STRING *v32; // r10
  char v33; // al
  int v34; // ecx
  __int64 v35; // rdx
  char v36; // al
  __int64 v37; // rdx
  __int64 v38; // rax
  __int64 v39; // rdx
  int v40; // ecx
  size_t v41; // [rsp+38h] [rbp-130h]
  char v42; // [rsp+50h] [rbp-118h]
  __int64 v43; // [rsp+68h] [rbp-100h] BYREF
  int v44[2]; // [rsp+70h] [rbp-F8h]
  __int64 v45; // [rsp+78h] [rbp-F0h]
  _QWORD v46[7]; // [rsp+80h] [rbp-E8h] BYREF
  __int16 v47; // [rsp+B8h] [rbp-B0h] BYREF
  __int16 v48; // [rsp+BAh] [rbp-AEh]
  __int64 v49; // [rsp+C0h] [rbp-A8h]
  _QWORD v50[19]; // [rsp+D0h] [rbp-98h] BYREF
  int v52; // [rsp+180h] [rbp+18h] BYREF

  TxfFcb = *(PERESOURCE **)(a3 + 304);
  *(_QWORD *)v44 = 0LL;
  v43 = 0LL;
  v52 = 0;
  v12 = 0;
  v42 = 0;
  v13 = 0;
  memset(v50, 0, 0x58uLL);
  if ( !TxfFcb )
  {
    TxfFcb = (PERESOURCE *)TxfCreateTxfFcb(
                             *(_QWORD *)(a3 + 88),
                             *(volatile signed __int32 **)(a3 + 288),
                             (_QWORD *)(a3 + 8),
                             *(_WORD *)(a3 + 4) & 0x400,
                             0,
                             0);
    *(_QWORD *)(a3 + 304) = TxfFcb;
  }
  v14 = *(_DWORD *)(a3 + 8);
  if ( v14 != 5 && *(_DWORD *)(*(_QWORD *)(a3 + 288) + 88LL) != v14 )
  {
    memset(v46, 0, sizeof(v46));
    LODWORD(v46[0]) = 2;
    v46[5] = a2;
    ExAcquireResourceSharedLite(TxfFcb[16], 1u);
    if ( TxfFcb[18] && TxfFcb[3] == a2 )
    {
      if ( !a4 )
        goto LABEL_10;
      if ( *(_WORD *)(a3 + 174) != 1
        && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4[3] + 168LL) + 96LL) + 64LL)) )
      {
        NtfsAcquireSharedFcb(a1, *(_QWORD *)(a4[3] + 168LL), a4[3], 0);
        v13 = 1;
      }
      if ( *(_WORD *)(a3 + 174) == 1
        || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4[3] + 168LL) + 96LL) + 64LL))
        && (v38 = *(_QWORD *)(a4[3] + 168LL), (v39 = *(_QWORD *)(v38 + 304)) != 0)
        && ((v40 = *(_DWORD *)(v38 + 8), v40 == 5)
         || *(_DWORD *)(*(_QWORD *)(v38 + 288) + 88LL) == v40
         || *(struct _ERESOURCE **)(v39 + 24) == a2
         || (unsigned __int8)TxfSearchNoRenameList(a2)) )
      {
LABEL_10:
        if ( v13 )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a4[3] + 168LL), 0);
        ExReleaseResourceLite(TxfFcb[16]);
        return;
      }
      if ( v13 )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a4[3] + 168LL), 0);
      a6 = 0;
      v12 = 1;
    }
    ExReleaseResourceLite(TxfFcb[16]);
    v16 = 0LL;
    if ( a8 )
    {
      *(_QWORD *)(TxfPostTransactionRelatedWorkItem(a1, a6 != 0 ? 4096 : 2048, (_DWORD)a2, 0, 0) + 40) = *(_QWORD *)(a3 + 8);
      if ( v12 )
        *(_QWORD *)(TxfPostTransactionRelatedWorkItem(a1, 2048, (_DWORD)a2, 0, 0) + 40) = *(_QWORD *)(*(_QWORD *)(a4[3] + 168LL) + 8LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2626398LL);
      ExRaiseStatus(-1073741608);
    }
    v17 = a3;
    v46[3] = a3;
    v18 = *(_QWORD *)v44;
    if ( (*(_DWORD *)(a3 + 160) & 0x10000000) != 0 )
    {
      do
      {
        NextChildScb = NtfsGetNextChildScb(a3, v18, 0);
        v18 = (__int64)NextChildScb;
      }
      while ( NextChildScb && *((_DWORD *)NextChildScb + 60) != 160 );
    }
    if ( a4 )
    {
      v20 = a4[24];
      v45 = v20;
      if ( (*(_BYTE *)(v20 + 65) & 3) == 2 )
      {
        MatchingLcbPair = NtfsFindMatchingLcbPair(a4);
        if ( MatchingLcbPair )
        {
          v20 = MatchingLcbPair[24];
          v45 = v20;
        }
        else
        {
          v33 = NtfsLookupInFileRecord(
                  a1,
                  a3,
                  (_DWORD *)(a3 + 8),
                  0x30u,
                  v32,
                  v32,
                  (char)v32,
                  v32,
                  (int)v32,
                  (__int64)v50);
          while ( v33 )
          {
            v20 = v50[0] + *(unsigned __int16 *)(v50[0] + 20LL);
            v45 = v20;
            if ( (*(_BYTE *)(v20 + 65) & 3) == 1 )
              break;
            if ( v50[5] )
            {
              LODWORD(v41) = 0;
              v33 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, v41, (__int64)v50);
            }
            else
            {
              v33 = NtfsLookupInFileRecord(a1, a3, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v50);
            }
          }
        }
      }
      v21 = TxfBuildNameWalkUpFunction(a1, a3, v18, v20, v46);
      v17 = *(_QWORD *)(a4[3] + 168LL);
      v16 = 0LL;
    }
    else
    {
      v21 = v52;
    }
    v22 = (int)v16;
    if ( !v12 )
      v22 = v21;
    if ( v22 )
    {
      v23 = 0;
LABEL_31:
      if ( v46[6] )
      {
        LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 224LL), v46[6], 0, 0LL);
        v16 = 0LL;
      }
      v24 = (_QWORD *)v46[4];
      v25 = (_QWORD *)v46[4];
      if ( v23 )
      {
        Scb = (__int16 *)a4[3];
        v27 = *((_QWORD *)Scb + 21);
      }
      else
      {
        Scb = *(__int16 **)(v46[4] + 8LL);
        v27 = *(_QWORD *)(v46[4] + 16LL);
      }
      v28 = v46[4];
      if ( !v23 )
      {
        v46[4] = *(_QWORD *)v46[4];
        ExFreePoolWithTag((PVOID)v28, 0);
        v24 = (_QWORD *)v46[4];
        v25 = (_QWORD *)v46[4];
        v28 = v46[4];
        v16 = 0LL;
      }
      v29 = (__int64)v16;
      while ( 1 )
      {
        if ( !v28 )
        {
LABEL_52:
          if ( a6 != (_BYTE)v16 )
          {
            if ( !Scb )
            {
              Scb = NtfsCreateScb(a1, v27, 160, (const void **)&NtfsFileNameIndex, (char)v16, (__int64)v16, v16);
              v16 = 0LL;
            }
            if ( Scb[312] == (_WORD)v16 )
            {
              NtfsBuildNormalizedNameWithTxfIsolation(
                a1,
                *((_QWORD *)Scb + 21),
                v15,
                0,
                (__int64)v16,
                (__int64)v16,
                (_OWORD *)Scb + 39);
              LOBYTE(v16) = 0;
            }
            TxfAllocateAndStoreNameForTxfLogging(
              a1,
              (_DWORD)Scb,
              a3,
              (unsigned __int64)&v47 & -(__int64)(v29 != 0),
              (char)v16);
            v24 = (_QWORD *)v46[4];
            LOBYTE(v16) = 0;
          }
          while ( v24 )
          {
            v46[4] = *v24;
            NtfsReleaseFcbEx(a1, v24[2], 0);
            ExFreePoolWithTag(v24, 0);
            v24 = (_QWORD *)v46[4];
            LOBYTE(v16) = 0;
          }
          if ( v27 && v42 == (_BYTE)v16 )
            NtfsReleaseFcbEx(a1, v27, 0);
          NtfsCleanupAttributeContext(v28, v50);
          return;
        }
        v29 = v24[2];
        v48 = *((_WORD *)v24 + 12);
        v47 = v48;
        v49 = v28 + 26;
        if ( (unsigned __int8)TxfReadTxfEpoch(a1, v29, &v52) && v52 != *(_DWORD *)(*(_QWORD *)(v29 + 288) + 584LL) )
        {
          TxfClearTxfDataAttribute(a1, v29);
          v37 = *(_QWORD *)(v29 + 288);
          if ( v37 != *(_QWORD *)(*(_QWORD *)(v37 + 16) + 5944LL) )
            TxfAddTxfDataAttribute(a1, v37, v29, 0, *(_DWORD *)(v37 + 88) == *(_DWORD *)(v29 + 8), 0, 0LL);
          NtfsCheckpointCurrentTransaction(a1);
        }
        if ( (*(_DWORD *)(v29 + 4) & 0x40000) == 0 )
        {
          if ( v42 && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 88) + 2152LL)) )
          {
            *(_DWORD *)(a1 + 8) |= 0x100u;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2626786LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2626786LL);
          }
          v30 = v43;
          if ( !v43 )
          {
            TxfGetImplicitTrans(a1, *(_QWORD *)(a3 + 288), v15, &v43);
            v30 = v43;
            if ( !v43 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3222863877LL, 2626806LL);
              NtfsRaiseStatusInternal(a1, -1072103419, 0, 0, 2626806LL);
            }
          }
          TxfAddTxfFileId(a1, v30, v29, (_DWORD)Scb, (__int64)&v47);
        }
        v28 = *(unsigned int *)(v29 + 8);
        if ( (_DWORD)v28 == 5 || *(_DWORD *)(*(_QWORD *)(v29 + 288) + 88LL) == (_DWORD)v28 )
          goto LABEL_59;
        if ( v29 != v46[3] )
          break;
        v16 = 0LL;
        if ( a7 )
          break;
LABEL_49:
        if ( v29 == a3 )
        {
          if ( (*(_DWORD *)(v29 + 160) & 0x10000000) == 0 || v42 || Scb && Scb[312] )
          {
            v24 = (_QWORD *)v46[4];
            goto LABEL_52;
          }
          NtfsReleaseFcbEx(a1, v27, 0);
          v27 = v24[2];
          v29 = 0LL;
        }
        else
        {
          NtfsReleaseFcbEx(a1, v27, 0);
          v27 = v24[2];
        }
        Scb = (__int16 *)v25[1];
        v46[4] = *v25;
        ExFreePoolWithTag(v25, 0);
        v24 = (_QWORD *)v46[4];
        v25 = (_QWORD *)v46[4];
        v28 = v46[4];
        v16 = 0LL;
      }
      TxfAddTxfFcbToNoRenameList(a2, v29);
LABEL_59:
      v16 = 0LL;
      goto LABEL_49;
    }
    if ( a4 )
    {
      if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v17 + 96) + 64LL)) )
      {
        v34 = *(_DWORD *)(v17 + 8);
        if ( (v34 == 5
           || *(_DWORD *)(*(_QWORD *)(v17 + 288) + 88LL) == v34
           || (v35 = *(_QWORD *)(v17 + 304)) != 0
           && (*(struct _ERESOURCE **)(v35 + 24) == a2 || (unsigned __int8)TxfSearchNoRenameList(a2)))
          && (*(_DWORD *)(a3 + 4) & 0x40000) != 0 )
        {
          v42 = 1;
        }
        else
        {
          v36 = NtfsAcquireExclusiveFcb(a1, v17, 0LL, 2);
          v16 = 0LL;
          if ( v36 )
            goto LABEL_28;
          if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 88) + 2152LL)) )
          {
            *(_DWORD *)(a1 + 8) |= 0x100u;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2626566LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2626566LL);
          }
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a4[3] + 168LL), 0);
          if ( a5 )
            *(_DWORD *)(a5 + 140) &= ~0x400u;
          NtfsAcquireExclusiveFcb(a1, v17, 0LL, 0);
          NtfsAcquireSharedFcb(a1, v17, 0LL, 0);
        }
      }
      else
      {
        NtfsAcquireExclusiveFcb(a1, v17, 0LL, 0);
      }
      v16 = 0LL;
    }
LABEL_28:
    v23 = v42;
    if ( !v42 )
    {
      NtfsWalkUpTree(
        a1,
        v17,
        (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64))TxfBuildNameWalkUpFunction,
        (__int64)v46);
      v16 = 0LL;
      if ( a4 )
      {
        NtfsReleaseFcbEx(a1, v17, 0);
        v16 = 0LL;
      }
    }
    goto LABEL_31;
  }
}
