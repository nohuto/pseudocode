/*
 * XREFs of TxfPrepareFileForTxfLogging @ 0x1C010BB30
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C00202B0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsSetLinkInfo @ 0x1C00B1750 (NtfsSetLinkInfo.c)
 *     TxfOpenFileProcessing @ 0x1C00D2680 (TxfOpenFileProcessing.c)
 *     NtfsCreateNewFile @ 0x1C00E74B0 (NtfsCreateNewFile.c)
 *     NtfsSetRenameInfo @ 0x1C0103E94 (NtfsSetRenameInfo.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0111E60 (TxfPrepareFileForPotentialTxLinkDelete.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsGetNextChildScb @ 0x1C0014D88 (NtfsGetNextChildScb.c)
 *     NtfsFindMatchingLcbPair @ 0x1C00162A0 (NtfsFindMatchingLcbPair.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     TxfClearTxfDataAttribute @ 0x1C0053994 (TxfClearTxfDataAttribute.c)
 *     TxfCreateTxfFcb @ 0x1C00CB8F0 (TxfCreateTxfFcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00E1280 (NtfsWalkUpTree.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00E4068 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00FB688 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     TxfAddTxfFileId @ 0x1C010B3BC (TxfAddTxfFileId.c)
 *     TxfAddTxfDataAttribute @ 0x1C010BA88 (TxfAddTxfDataAttribute.c)
 *     TxfReadTxfEpoch @ 0x1C010CA40 (TxfReadTxfEpoch.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C010E978 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C010F0B0 (TxfBuildNameWalkUpFunction.c)
 *     TxfSearchNoRenameList @ 0x1C010F81C (TxfSearchNoRenameList.c)
 *     TxfGetImplicitTrans @ 0x1C0110A68 (TxfGetImplicitTrans.c)
 *     TxfAddTxfFcbToNoRenameList @ 0x1C011176C (TxfAddTxfFcbToNoRenameList.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLookupExternalAttribute @ 0x1C0137B20 (NtfsLookupExternalAttribute.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C0242698 (TxfPostTransactionRelatedWorkItem.c)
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
  __int64 v15; // r10
  __int64 v16; // rdi
  __int64 v17; // rsi
  _QWORD *NextChildScb; // rax
  __int64 v19; // rdi
  int v20; // eax
  int v21; // ecx
  char v22; // si
  _QWORD *v23; // rdi
  _QWORD *v24; // r12
  __int64 Scb; // r14
  __int64 v26; // r15
  __int64 v27; // rcx
  __int64 v28; // rsi
  __int64 v29; // r8
  __int64 v30; // rax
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
  size_t Size; // [rsp+38h] [rbp-130h]
  char v42; // [rsp+50h] [rbp-118h]
  __int64 v43; // [rsp+68h] [rbp-100h] BYREF
  __int64 v44; // [rsp+70h] [rbp-F8h] BYREF
  __int64 v45; // [rsp+78h] [rbp-F0h]
  int v46[2]; // [rsp+80h] [rbp-E8h]
  __int64 v47; // [rsp+88h] [rbp-E0h]
  _QWORD v48[8]; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v49[19]; // [rsp+D0h] [rbp-98h] BYREF
  int v51; // [rsp+180h] [rbp+18h] BYREF

  TxfFcb = *(PERESOURCE **)(a3 + 320);
  *(_QWORD *)v46 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v51 = 0;
  v12 = 0;
  v42 = 0;
  v13 = 0;
  memset(v49, 0, 0x58uLL);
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
    memset(v48, 0, 0x38uLL);
    LODWORD(v48[0]) = 2;
    v48[5] = a2;
    ExAcquireResourceSharedLite(TxfFcb[17], 1u);
    if ( TxfFcb[19] && TxfFcb[3] == a2 )
    {
      if ( a4
        && *(_WORD *)(a3 + 190) != 1
        && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4[3] + 168LL) + 104LL) + 64LL)) )
      {
        NtfsAcquireSharedFcb(a1, *(_QWORD *)(a4[3] + 168LL), a4[3], 0);
        v13 = 1;
      }
      if ( !a4
        || *(_WORD *)(a3 + 190) == 1
        || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4[3] + 168LL) + 104LL) + 64LL))
        && (v38 = *(_QWORD *)(a4[3] + 168LL), (v39 = *(_QWORD *)(v38 + 320)) != 0)
        && ((v40 = *(_DWORD *)(v38 + 8), v40 == 5)
         || *(_DWORD *)(*(_QWORD *)(v38 + 312) + 88LL) == v40
         || *(struct _ERESOURCE **)(v39 + 24) == a2
         || (unsigned __int8)TxfSearchNoRenameList(a2)) )
      {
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
      *(_QWORD *)(TxfPostTransactionRelatedWorkItem(a1, a6 != 0 ? 4096 : 2048, (_DWORD)a2, 0, 0) + 40) = *(_QWORD *)(a3 + 8);
      if ( v12 )
        *(_QWORD *)(TxfPostTransactionRelatedWorkItem(a1, 2048, (_DWORD)a2, 0, 0) + 40) = *(_QWORD *)(*(_QWORD *)(a4[3] + 168LL) + 8LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2626409LL);
      ExRaiseStatus(-1073741608);
    }
    v16 = a3;
    v48[3] = a3;
    v17 = *(_QWORD *)v46;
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
      v47 = v19;
      if ( (*(_BYTE *)(v19 + 65) & 3) == 2 )
      {
        MatchingLcbPair = NtfsFindMatchingLcbPair(a4);
        if ( MatchingLcbPair )
        {
          v19 = MatchingLcbPair[24];
          v47 = v19;
        }
        else
        {
          v33 = NtfsLookupInFileRecord(
                  a1,
                  a3,
                  (_DWORD *)(a3 + 8),
                  48,
                  v32,
                  (__int64)v32,
                  (char)v32,
                  v32,
                  (int)v32,
                  (__int64)v49);
          while ( v33 )
          {
            v19 = v49[0] + *(unsigned __int16 *)(v49[0] + 20);
            v47 = v19;
            if ( (*(_BYTE *)(v19 + 65) & 3) == 1 )
              break;
            if ( v49[5] )
            {
              LODWORD(Size) = 0;
              v33 = NtfsLookupExternalAttribute(a1, a3, 48, 0LL, 0, 0LL, Size, (__int64)v49);
            }
            else
            {
              v33 = NtfsLookupInFileRecord(a1, a3, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v49);
            }
          }
        }
      }
      v20 = TxfBuildNameWalkUpFunction(a1, a3, v17, v19, v48);
      v16 = *(_QWORD *)(a4[3] + 168LL);
      v15 = 0LL;
    }
    else
    {
      v20 = v51;
    }
    v21 = v15;
    if ( !v12 )
      v21 = v20;
    if ( v21 )
    {
      v22 = 0;
LABEL_32:
      if ( v48[6] )
      {
        LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), v48[6], 0, 0LL);
        v15 = 0LL;
      }
      v23 = (_QWORD *)v48[4];
      v24 = (_QWORD *)v48[4];
      if ( v22 )
      {
        Scb = a4[3];
        v26 = *(_QWORD *)(Scb + 168);
      }
      else
      {
        Scb = *(_QWORD *)(v48[4] + 8LL);
        v26 = *(_QWORD *)(v48[4] + 16LL);
      }
      v27 = v48[4];
      if ( !v22 )
      {
        v48[4] = *(_QWORD *)v48[4];
        ExFreePoolWithTag((PVOID)v27, 0);
        v23 = (_QWORD *)v48[4];
        v24 = (_QWORD *)v48[4];
        v27 = v48[4];
        v15 = 0LL;
      }
      v28 = v15;
      while ( 1 )
      {
        if ( !v27 )
        {
LABEL_53:
          if ( a6 != (_BYTE)v15 )
          {
            if ( !Scb )
            {
              Scb = NtfsCreateScb(a1, v26, 160, (unsigned int)&NtfsFileNameIndex, v15, v15, v15);
              v15 = 0LL;
            }
            if ( *(_WORD *)(Scb + 624) == (_WORD)v15 )
            {
              NtfsBuildNormalizedNameWithTxfIsolation(
                a1,
                *(_QWORD *)(Scb + 168),
                Scb,
                0,
                v15,
                v15,
                (_OWORD *)(Scb + 624));
              LOBYTE(v15) = 0;
            }
            TxfAllocateAndStoreNameForTxfLogging(a1, Scb, a3, (unsigned __int64)&v44 & -(__int64)(v28 != 0), v15);
            v23 = (_QWORD *)v48[4];
            LOBYTE(v15) = 0;
          }
          while ( v23 )
          {
            v48[4] = *v23;
            NtfsReleaseFcbEx(a1, v23[2], 0);
            ExFreePoolWithTag(v23, 0);
            v23 = (_QWORD *)v48[4];
            LOBYTE(v15) = 0;
          }
          if ( v26 && v42 == (_BYTE)v15 )
            NtfsReleaseFcbEx(a1, v26, 0);
          NtfsCleanupAttributeContext(v27, v49);
          return;
        }
        v28 = v23[2];
        WORD1(v44) = *((_WORD *)v23 + 12);
        LOWORD(v44) = WORD1(v44);
        v45 = v27 + 26;
        if ( (unsigned __int8)TxfReadTxfEpoch(a1, v28, &v51) && v51 != *(_DWORD *)(*(_QWORD *)(v28 + 312) + 584LL) )
        {
          TxfClearTxfDataAttribute(a1, v28);
          v37 = *(_QWORD *)(v28 + 312);
          if ( v37 != *(_QWORD *)(*(_QWORD *)(v37 + 16) + 6224LL) )
            TxfAddTxfDataAttribute(a1, v37, v28, 0, *(_DWORD *)(v37 + 88) == *(_DWORD *)(v28 + 8), 0, 0LL);
          NtfsCheckpointCurrentTransaction(a1, v37);
        }
        if ( (*(_DWORD *)(v28 + 4) & 0x40000) == 0 )
        {
          if ( v42 && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 96) + 2160LL)) )
          {
            *(_DWORD *)(a1 + 12) |= 0x100u;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2626797LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2626797LL);
          }
          v30 = v43;
          if ( !v43 )
          {
            TxfGetImplicitTrans(a1, *(_QWORD *)(a3 + 312), v29, &v43);
            v30 = v43;
            if ( !v43 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3222863877LL, 2626817LL);
              NtfsRaiseStatusInternal(a1, -1072103419, 0, 0, 2626817LL);
            }
          }
          TxfAddTxfFileId(a1, v30, v28, Scb, (__int64)&v44);
        }
        v27 = *(unsigned int *)(v28 + 8);
        if ( (_DWORD)v27 == 5 || *(_DWORD *)(*(_QWORD *)(v28 + 312) + 88LL) == (_DWORD)v27 )
          goto LABEL_60;
        if ( v28 != v48[3] )
          break;
        v15 = 0LL;
        if ( a7 )
          break;
LABEL_50:
        if ( v28 == a3 )
        {
          if ( (*(_DWORD *)(v28 + 176) & 0x10000000) == 0 || v42 || Scb && *(_WORD *)(Scb + 624) )
          {
            v23 = (_QWORD *)v48[4];
            goto LABEL_53;
          }
          NtfsReleaseFcbEx(a1, v26, 0);
          v26 = v23[2];
          v28 = 0LL;
        }
        else
        {
          NtfsReleaseFcbEx(a1, v26, 0);
          v26 = v23[2];
        }
        Scb = v24[1];
        v48[4] = *v24;
        ExFreePoolWithTag(v24, 0);
        v23 = (_QWORD *)v48[4];
        v24 = (_QWORD *)v48[4];
        v27 = v48[4];
        v15 = 0LL;
      }
      TxfAddTxfFcbToNoRenameList(a2, v28);
LABEL_60:
      v15 = 0LL;
      goto LABEL_50;
    }
    if ( a4 )
    {
      if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v16 + 104) + 64LL)) )
      {
        v34 = *(_DWORD *)(v16 + 8);
        if ( (v34 == 5
           || *(_DWORD *)(*(_QWORD *)(v16 + 312) + 88LL) == v34
           || (v35 = *(_QWORD *)(v16 + 320)) != 0
           && (*(struct _ERESOURCE **)(v35 + 24) == a2 || (unsigned __int8)TxfSearchNoRenameList(a2)))
          && (*(_DWORD *)(a3 + 4) & 0x40000) != 0 )
        {
          v42 = 1;
        }
        else
        {
          v36 = NtfsAcquireExclusiveFcb(a1, v16, 0LL, 2);
          v15 = 0LL;
          if ( v36 )
            goto LABEL_29;
          if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 96) + 2160LL)) )
          {
            *(_DWORD *)(a1 + 12) |= 0x100u;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2626577LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2626577LL);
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
LABEL_29:
    v22 = v42;
    if ( !v42 )
    {
      NtfsWalkUpTree(
        a1,
        v16,
        (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64))TxfBuildNameWalkUpFunction,
        (__int64)v48,
        1);
      v15 = 0LL;
      if ( a4 )
      {
        NtfsReleaseFcbEx(a1, v16, 0);
        v15 = 0LL;
      }
    }
    goto LABEL_32;
  }
}
