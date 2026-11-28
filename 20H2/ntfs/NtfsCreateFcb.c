/*
 * XREFs of NtfsCreateFcb @ 0x1C01393E0
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C0004240 (NtfsPreRequestProcessingExtend.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002EEC8 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfIsNameVisibleInParent @ 0x1C0055B58 (TxfIsNameVisibleInParent.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D3430 (NtfsRemoveSupersededTarget.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00D3BCC (NtfsAcquireParentForSystemFile.c)
 *     NtfsOpenFcbById @ 0x1C00D49F8 (NtfsOpenFcbById.c)
 *     NtfsTryOpenFcb @ 0x1C00D5498 (NtfsTryOpenFcb.c)
 *     NtfsOpenSubdirectory @ 0x1C00D5E70 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C00D7180 (NtfsOpenFile.c)
 *     NtfsWalkUpTree @ 0x1C00D9FF0 (NtfsWalkUpTree.c)
 *     NtfsQueryDirectory @ 0x1C00DE3A0 (NtfsQueryDirectory.c)
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C011F700 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C01203B4 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsCreateNewFile @ 0x1C01308D0 (NtfsCreateNewFile.c)
 *     NtfsBuildRelativeName @ 0x1C0145900 (NtfsBuildRelativeName.c)
 *     TxfCreateAndAcquireFcb @ 0x1C016D338 (TxfCreateAndAcquireFcb.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C017D838 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsCreatePrerestartScb @ 0x1C01858FC (NtfsCreatePrerestartScb.c)
 *     NtfsInitializeExtendDirectory @ 0x1C018DEB4 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01916A0 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeSecurityFile @ 0x1C019C484 (NtfsInitializeSecurityFile.c)
 *     NtfsBuildNormalizedName2 @ 0x1C02014AC (NtfsBuildNormalizedName2.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C02308FC (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0242D8C (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0243CFC (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C0245D68 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C0247B28 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0248970 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C02580F8 (TxfBuildIsolatedNormalizedName.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C026DD10 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0274628 (TxfRedoUndoFcbInfoUpdateFile.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003C70 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C002CD80 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsReferenceMftView @ 0x1C01392B0 (NtfsReferenceMftView.c)
 *     TxfCreateTxfFcb @ 0x1C0139ED0 (TxfCreateTxfFcb.c)
 *     NtfsDereferenceMftView @ 0x1C014FC8C (NtfsDereferenceMftView.c)
 *     NtfsDeleteNonpagedFcb @ 0x1C015F68C (NtfsDeleteNonpagedFcb.c)
 *     TxfDereferenceTxfFcb @ 0x1C016A108 (TxfDereferenceTxfFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C0178EFC (TxfDeleteTxfRmcb.c)
 */

__int64 __fastcall NtfsCreateFcb(__int64 a1, __int64 a2, volatile signed __int32 *a3, __int64 a4, int a5, int *a6)
{
  __int64 v6; // rbx
  int *v9; // rdi
  __int64 v10; // r14
  __int64 v11; // r12
  char v12; // si
  _QWORD *v13; // rax
  char v14; // r14
  int v15; // esi
  int v16; // eax
  _DWORD *PoolWithTag; // r13
  __int64 v18; // r12
  PVOID *v19; // rdx
  volatile signed __int32 *v20; // rax
  volatile signed __int32 *v21; // rcx
  PSLIST_ENTRY v22; // rsi
  int v23; // edx
  int *v24; // rcx
  int v25; // eax
  __int64 TxfFcb; // rax
  _QWORD *v27; // rax
  int v28; // r14d
  int *v29; // rbx
  __int64 v30; // r8
  int v31; // eax
  char v32; // al
  __int64 v33; // rax
  PVOID *v34; // rbx
  int v35; // ecx
  char v36; // al
  __int64 v37; // r8
  char v39; // [rsp+30h] [rbp-108h]
  char v40; // [rsp+31h] [rbp-107h]
  char v41; // [rsp+32h] [rbp-106h]
  __int64 v42; // [rsp+38h] [rbp-100h]
  _DWORD *v43; // [rsp+38h] [rbp-100h]
  char v44; // [rsp+40h] [rbp-F8h]
  _DWORD *v45; // [rsp+48h] [rbp-F0h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+50h] [rbp-E8h] BYREF
  int v47; // [rsp+54h] [rbp-E4h]
  int *v48; // [rsp+58h] [rbp-E0h]
  _SLIST_ENTRY *v49; // [rsp+60h] [rbp-D8h]
  PVOID *v50; // [rsp+68h] [rbp-D0h]
  int v51; // [rsp+70h] [rbp-C8h] BYREF
  PVOID NodeOrParent; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v53; // [rsp+80h] [rbp-B8h]
  __int64 v54; // [rsp+88h] [rbp-B0h]
  PSLIST_ENTRY v55; // [rsp+90h] [rbp-A8h]
  __int128 v56; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v57; // [rsp+A8h] [rbp-90h]
  _QWORD *v58; // [rsp+B0h] [rbp-88h]
  __int64 v59; // [rsp+B8h] [rbp-80h]
  _QWORD *v60; // [rsp+C0h] [rbp-78h]
  __int64 v61; // [rsp+C8h] [rbp-70h]
  _QWORD Buffer[2]; // [rsp+D0h] [rbp-68h] BYREF
  _QWORD v63[2]; // [rsp+E0h] [rbp-58h] BYREF
  __int128 v64[4]; // [rsp+F0h] [rbp-48h] BYREF
  __int64 v67; // [rsp+158h] [rbp+20h] BYREF

  v67 = a4;
  v6 = a4;
  Buffer[1] = 0LL;
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  v51 = 0;
  v41 = 0;
  v40 = 0;
  v55 = 0LL;
  v9 = &v51;
  if ( a6 )
    v9 = a6;
  *v9 = 0;
  Buffer[0] = a4;
  v10 = 0LL;
  v42 = 0LL;
  v11 = a2 + 656;
  v61 = a2 + 656;
  ExAcquirePushLockSharedEx(a2 + 656, 0LL);
  v39 = 1;
  v12 = 1;
  for ( LOBYTE(a6) = 1; ; LOBYTE(a6) = 0 )
  {
    v13 = RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(a2 + 1344), Buffer, &NodeOrParent, &SearchResult);
    v58 = v13;
    if ( !v13 )
      goto LABEL_5;
    v10 = v13[1];
    v42 = v10;
    v31 = *(_DWORD *)(v10 + 4);
    if ( (v31 & 1) == 0 )
      break;
    if ( (v31 & 0x2000000) != 0 )
    {
      v35 = *v9 | 2;
      *v9 = v35;
      v36 = a5;
      if ( (a5 & 0x10) != 0 )
      {
        if ( (a5 & 0x20) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v10 + 28));
          *v9 |= 4u;
          v35 = *v9;
        }
        if ( (v36 & 0x40) != 0 )
        {
          NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v10);
          *v9 |= 8u;
          v35 = *v9;
        }
        *v9 = v35 | 1;
        goto LABEL_102;
      }
      if ( (a5 & 4) != 0 )
      {
        v10 = 0LL;
        goto LABEL_102;
      }
      ++NtfsFailedDIPRemoved;
    }
    if ( !v12 )
    {
      v64[0] = 0LL;
      *(_QWORD *)&v64[0] = *(_QWORD *)(v10 + 8);
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v10 + 96) + 1344LL), v64);
      LOBYTE(v37) = 1;
      NtfsDereferenceMftView(a2, v10 + 8, v37);
      *(_DWORD *)(v10 + 4) &= ~0x40u;
      v10 = 0LL;
      goto LABEL_6;
    }
LABEL_100:
    ExReleasePushLockEx(v11, 0LL);
    ExAcquirePushLockExclusiveEx(v11, 0LL);
    v39 = 1;
    v12 = 0;
  }
  if ( !a3 || *(_QWORD *)(v10 + 312) )
    goto LABEL_71;
  if ( v12 )
    goto LABEL_100;
  _InterlockedIncrement(a3 + 16);
  _InterlockedIncrement(a3 + 9);
  v33 = *(_QWORD *)(v10 + 312);
  if ( v33 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v33 + 36));
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v10 + 312) + 64LL)) )
      TxfDeleteTxfRmcb(*(PVOID *)(v10 + 312));
  }
  *(_QWORD *)(v10 + 312) = a3;
  v6 = v67;
LABEL_71:
  *v9 |= 1u;
LABEL_5:
  if ( !v10 )
  {
LABEL_6:
    v53 = 0LL;
    ExReleasePushLockEx(v11, 0LL);
    v39 = 0;
    if ( (a5 & 0x80u) != 0 )
      goto LABEL_102;
    v14 = a5;
    v15 = a5 & 2;
    v47 = a5 & 8;
    v44 = a5 & 1;
    if ( (a5 & 1) != 0 || (unsigned int)v6 <= 8 && (v16 = 323, _bittest(&v16, v6)) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x158uLL, 0x6666744Eu);
      v45 = PoolWithTag;
      v18 = (__int64)PoolWithTag;
      v43 = PoolWithTag;
      memset(PoolWithTag, 0, 0x158uLL);
      if ( v44 )
      {
        if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2231225LL);
          NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2231225LL);
        }
        PoolWithTag[1] |= 4u;
      }
      v48 = PoolWithTag + 1;
      PoolWithTag[1] |= 2u;
    }
    else if ( (a5 & 2) != 0 )
    {
      ++dword_1C00AF914;
      PoolWithTag = ExpInterlockedPopEntrySList(&NtfsFcbIndexLookasideList);
      if ( !PoolWithTag )
      {
        ++dword_1C00AF918;
        PoolWithTag = (_DWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00AF930)(
                                  (unsigned int)dword_1C00AF924,
                                  (unsigned int)dword_1C00AF92C,
                                  (unsigned int)dword_1C00AF928);
      }
      v45 = PoolWithTag;
      v18 = (__int64)PoolWithTag;
      v43 = PoolWithTag;
      memset(PoolWithTag, 0, 0x610uLL);
      v48 = PoolWithTag + 1;
      PoolWithTag[1] |= 0x400u;
    }
    else
    {
      ++dword_1C00AF994;
      PoolWithTag = ExpInterlockedPopEntrySList(&NtfsFcbDataLookasideList);
      if ( !PoolWithTag )
      {
        ++dword_1C00AF998;
        PoolWithTag = (_DWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00AF9B0)(
                                  (unsigned int)dword_1C00AF9A4,
                                  (unsigned int)dword_1C00AF9AC,
                                  (unsigned int)dword_1C00AF9A8);
      }
      v45 = PoolWithTag;
      v18 = (__int64)PoolWithTag;
      v43 = PoolWithTag;
      memset(PoolWithTag, 0, 0x550uLL);
      v48 = PoolWithTag + 1;
      PoolWithTag[1] |= 0x200u;
    }
    v57 = v18;
    *(_DWORD *)v18 = 22546178;
    *(_QWORD *)(v18 + 56) = v18 + 48;
    *(_QWORD *)(v18 + 48) = v18 + 48;
    v54 = v18 + 96;
    *(_QWORD *)(v18 + 96) = a2;
    v19 = (PVOID *)(v18 + 312);
    v50 = (PVOID *)(v18 + 312);
    v20 = *(volatile signed __int32 **)(v18 + 312);
    v21 = a3;
    if ( v20 != a3 )
    {
      if ( a3 )
      {
        _InterlockedIncrement(a3 + 16);
        _InterlockedIncrement(a3 + 9);
        v20 = (volatile signed __int32 *)*v19;
        v6 = v67;
        v18 = (__int64)v43;
        PoolWithTag = v45;
      }
      if ( v20 )
      {
        _InterlockedDecrement(v20 + 9);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v19 + 16, 0xFFFFFFFF) == 1 )
        {
          TxfDeleteTxfRmcb(*v19);
          v21 = a3;
          v19 = v50;
        }
        PoolWithTag = v45;
        v18 = (__int64)v43;
        v6 = v67;
      }
      *v19 = (PVOID)v21;
    }
    v60 = (_QWORD *)(v18 + 8);
    *(_QWORD *)(v18 + 8) = v6;
    *(_QWORD *)(v18 + 72) = v18 + 64;
    *(_QWORD *)(v18 + 64) = v18 + 64;
    *(_QWORD *)(v18 + 336) = 0LL;
    *(_QWORD *)(v18 + 200) = 0LL;
    if ( v15 )
    {
      ++dword_1C00AFB14;
      v22 = ExpInterlockedPopEntrySList(&NtfsFcbNonpagedIndexLookasideList);
      if ( !v22 )
      {
        ++dword_1C00AFB18;
        v22 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00AFB30)(
                              (unsigned int)dword_1C00AFB24,
                              (unsigned int)dword_1C00AFB2C,
                              (unsigned int)dword_1C00AFB28);
      }
      if ( v22 )
      {
        LODWORD(v22->Next) = 15730501;
LABEL_20:
        WORD2(v22->Next) = 0;
        v49 = v22;
      }
      else
      {
        v22 = 0LL;
        v49 = 0LL;
      }
    }
    else
    {
      ++dword_1C00AFB94;
      v22 = ExpInterlockedPopEntrySList(&NtfsFcbNonpagedDataLookasideList);
      if ( !v22 )
      {
        ++dword_1C00AFB98;
        v22 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00AFBB0)(
                              (unsigned int)dword_1C00AFBA4,
                              (unsigned int)dword_1C00AFBAC,
                              (unsigned int)dword_1C00AFBA8);
      }
      if ( v22 )
      {
        LODWORD(v22->Next) = 22546243;
        goto LABEL_20;
      }
      v22 = 0LL;
      v49 = 0LL;
    }
    *(_QWORD *)(v18 + 104) = v22;
    v55 = v22;
    if ( !v22 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2231313LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2231313LL);
    }
    NtfsReferenceMftView((struct _FAST_MUTEX *)a2, &v67);
    if ( (unsigned int)v6 < 0x10 || v47 )
    {
      v24 = v48;
      *v48 |= 0x10000100u;
      v23 = *v24;
    }
    else
    {
      v23 = *(_DWORD *)(v57 + 4);
      v24 = v48;
    }
    v25 = *(_DWORD *)(a2 + 24);
    if ( (v25 & 1) != 0 )
    {
      v23 |= 0x80u;
      *v24 = v23;
      v25 = *(_DWORD *)(a2 + 24);
    }
    if ( (v25 & 8) != 0 )
      *v24 = v23 | 0x8000000;
    *(_BYTE *)(v18 + 224) = -1;
    v50 = (PVOID *)(v18 + 320);
    TxfFcb = TxfCreateTxfFcb(*(_QWORD *)v54, 0, (unsigned int)&v67, *v24 & 0x400, 0, 1);
    *v50 = (PVOID)TxfFcb;
    v47 = v14 & 0x40;
    if ( (v14 & 0x40) != 0 )
    {
      NtfsAcquireExclusiveFcb(a1, v18, 0LL, 5);
      v40 = 1;
      *v9 |= 8u;
    }
    ExAcquirePushLockExclusiveEx(a2 + 656, 0LL);
    v27 = RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(a2 + 1344), Buffer, &NodeOrParent, &SearchResult);
    v58 = v27;
    v28 = v14 & 0x20;
    a5 = v28;
    if ( v27 )
    {
      v10 = v27[1];
      v59 = v10;
      if ( a5 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 28));
        *v9 |= 4u;
        v18 = (__int64)v43;
        v10 = v59;
        PoolWithTag = v45;
        v22 = v49;
      }
      if ( v47 )
      {
        NtfsReleaseFcbEx(a1, v18, 1);
        v40 = 0;
        NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v10);
      }
      v41 = 1;
      *v9 |= 1u;
      ExReleasePushLockEx(a2 + 656, 0LL);
      v39 = 0;
      v53 = v10;
      v29 = v48;
    }
    else
    {
      v63[0] = v6;
      v63[1] = v18;
      RtlInsertElementGenericTableFullAvl((PRTL_AVL_TABLE)(a2 + 1344), v63, 0x10u, 0LL, NodeOrParent, SearchResult);
      v29 = v48;
      *v48 |= 0x40u;
      if ( v28 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v18 + 28));
        *v9 |= 4u;
        v18 = (__int64)v43;
        PoolWithTag = v45;
        v22 = v49;
      }
      ExReleasePushLockEx(a2 + 656, 0LL);
      v39 = 0;
      v10 = v18;
      v53 = v18;
    }
    if ( v41 )
    {
      if ( (*v29 & 0x40) != 0 )
      {
        v56 = 0LL;
        *(_QWORD *)&v56 = *v60;
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)v54 + 1344LL), &v56);
        *v29 &= ~0x40u;
      }
      v34 = v50;
      if ( *v50 )
      {
        TxfDereferenceTxfFcb(*v50);
        *v34 = 0LL;
      }
      LOBYTE(v30) = 1;
      NtfsDereferenceMftView(a2, &v67, v30);
      if ( v40 )
        NtfsReleaseFcbEx(a1, v18, 1);
      NtfsDeleteNonpagedFcb(v22);
      ExFreePoolWithTag(PoolWithTag, 0);
    }
    v11 = v61;
    goto LABEL_102;
  }
  v32 = a5;
  if ( (a5 & 0x20) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 28));
    *v9 |= 4u;
    v10 = v42;
  }
  if ( (v32 & 0x40) != 0 )
  {
    NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v10);
    *v9 |= 8u;
  }
LABEL_102:
  if ( v39 )
    ExReleasePushLockEx(v11, 0LL);
  return v10;
}
