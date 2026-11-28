/*
 * XREFs of NtfsCreateFcb @ 0x1C0152610
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C0004280 (NtfsPreRequestProcessingExtend.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002E93C (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfIsNameVisibleInParent @ 0x1C00559C8 (TxfIsNameVisibleInParent.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D2358 (NtfsRemoveSupersededTarget.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00D2AF4 (NtfsAcquireParentForSystemFile.c)
 *     NtfsOpenFcbById @ 0x1C00D4448 (NtfsOpenFcbById.c)
 *     NtfsTryOpenFcb @ 0x1C00D4EE8 (NtfsTryOpenFcb.c)
 *     NtfsOpenSubdirectory @ 0x1C00D58C0 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C00D6BD0 (NtfsOpenFile.c)
 *     NtfsWalkUpTree @ 0x1C00D9A40 (NtfsWalkUpTree.c)
 *     NtfsQueryDirectory @ 0x1C00DDE20 (NtfsQueryDirectory.c)
 *     NtfsCommonCleanup @ 0x1C00EE3F0 (NtfsCommonCleanup.c)
 *     NtfsBuildRelativeName @ 0x1C00F48A0 (NtfsBuildRelativeName.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C01389E0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C0139694 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsCreateNewFile @ 0x1C0149AF0 (NtfsCreateNewFile.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01671A8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfCreateAndAcquireFcb @ 0x1C01712E8 (TxfCreateAndAcquireFcb.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0183EA4 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0188F40 (NtfsInitializeFileInDirectory.c)
 *     NtfsCreatePrerestartScb @ 0x1C0191FAC (NtfsCreatePrerestartScb.c)
 *     NtfsInitializeSecurityFile @ 0x1C019AE80 (NtfsInitializeSecurityFile.c)
 *     NtfsBuildNormalizedName2 @ 0x1C02003EC (NtfsBuildNormalizedName2.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C022F840 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0241B0C (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0242A7C (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C0244AE8 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C02468A8 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C02476F0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C0256E78 (TxfBuildIsolatedNormalizedName.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C026CA90 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02733A8 (TxfRedoUndoFcbInfoUpdateFile.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C002D310 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsDereferenceMftView @ 0x1C010483C (NtfsDereferenceMftView.c)
 *     NtfsDeleteNonpagedFcb @ 0x1C01145FC (NtfsDeleteNonpagedFcb.c)
 *     NtfsReferenceMftView @ 0x1C01524E0 (NtfsReferenceMftView.c)
 *     TxfCreateTxfFcb @ 0x1C0153100 (TxfCreateTxfFcb.c)
 *     TxfDereferenceTxfFcb @ 0x1C016E0F8 (TxfDereferenceTxfFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C017C6AC (TxfDeleteTxfRmcb.c)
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
  int v30; // eax
  char v31; // al
  __int64 v32; // rax
  PVOID *v33; // rbx
  int v34; // ecx
  char v35; // al
  char v37; // [rsp+30h] [rbp-108h]
  char v38; // [rsp+31h] [rbp-107h]
  char v39; // [rsp+32h] [rbp-106h]
  __int64 v40; // [rsp+38h] [rbp-100h]
  _DWORD *v41; // [rsp+38h] [rbp-100h]
  char v42; // [rsp+40h] [rbp-F8h]
  _DWORD *v43; // [rsp+48h] [rbp-F0h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+50h] [rbp-E8h] BYREF
  int v45; // [rsp+54h] [rbp-E4h]
  int *v46; // [rsp+58h] [rbp-E0h]
  _SLIST_ENTRY *v47; // [rsp+60h] [rbp-D8h]
  PVOID *v48; // [rsp+68h] [rbp-D0h]
  int v49; // [rsp+70h] [rbp-C8h] BYREF
  PVOID NodeOrParent; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v51; // [rsp+80h] [rbp-B8h]
  __int64 v52; // [rsp+88h] [rbp-B0h]
  PSLIST_ENTRY v53; // [rsp+90h] [rbp-A8h]
  __int128 v54; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v55; // [rsp+A8h] [rbp-90h]
  _QWORD *v56; // [rsp+B0h] [rbp-88h]
  __int64 v57; // [rsp+B8h] [rbp-80h]
  _QWORD *v58; // [rsp+C0h] [rbp-78h]
  __int64 v59; // [rsp+C8h] [rbp-70h]
  _QWORD Buffer[2]; // [rsp+D0h] [rbp-68h] BYREF
  _QWORD v61[2]; // [rsp+E0h] [rbp-58h] BYREF
  __int128 v62[4]; // [rsp+F0h] [rbp-48h] BYREF
  __int64 v65; // [rsp+158h] [rbp+20h] BYREF

  v65 = a4;
  v6 = a4;
  Buffer[1] = 0LL;
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  v49 = 0;
  v39 = 0;
  v38 = 0;
  v53 = 0LL;
  v9 = &v49;
  if ( a6 )
    v9 = a6;
  *v9 = 0;
  Buffer[0] = a4;
  v10 = 0LL;
  v40 = 0LL;
  v11 = a2 + 656;
  v59 = a2 + 656;
  ExAcquirePushLockSharedEx(a2 + 656, 0LL);
  v37 = 1;
  v12 = 1;
  for ( LOBYTE(a6) = 1; ; LOBYTE(a6) = 0 )
  {
    v13 = RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(a2 + 1344), Buffer, &NodeOrParent, &SearchResult);
    v56 = v13;
    if ( !v13 )
      goto LABEL_5;
    v10 = v13[1];
    v40 = v10;
    v30 = *(_DWORD *)(v10 + 4);
    if ( (v30 & 1) == 0 )
      break;
    if ( (v30 & 0x2000000) != 0 )
    {
      v34 = *v9 | 2;
      *v9 = v34;
      v35 = a5;
      if ( (a5 & 0x10) != 0 )
      {
        if ( (a5 & 0x20) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v10 + 28));
          *v9 |= 4u;
          v34 = *v9;
        }
        if ( (v35 & 0x40) != 0 )
        {
          NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v10);
          *v9 |= 8u;
          v34 = *v9;
        }
        *v9 = v34 | 1;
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
      v62[0] = 0LL;
      *(_QWORD *)&v62[0] = *(_QWORD *)(v10 + 8);
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v10 + 96) + 1344LL), v62);
      NtfsDereferenceMftView(a2, (_DWORD *)(v10 + 8), 1);
      *(_DWORD *)(v10 + 4) &= ~0x40u;
      v10 = 0LL;
      goto LABEL_6;
    }
LABEL_100:
    ExReleasePushLockEx(v11, 0LL);
    ExAcquirePushLockExclusiveEx(v11, 0LL);
    v37 = 1;
    v12 = 0;
  }
  if ( !a3 || *(_QWORD *)(v10 + 312) )
    goto LABEL_71;
  if ( v12 )
    goto LABEL_100;
  _InterlockedIncrement(a3 + 16);
  _InterlockedIncrement(a3 + 9);
  v32 = *(_QWORD *)(v10 + 312);
  if ( v32 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v32 + 36));
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v10 + 312) + 64LL)) )
      TxfDeleteTxfRmcb(*(PVOID *)(v10 + 312));
  }
  *(_QWORD *)(v10 + 312) = a3;
  v6 = v65;
LABEL_71:
  *v9 |= 1u;
LABEL_5:
  if ( !v10 )
  {
LABEL_6:
    v51 = 0LL;
    ExReleasePushLockEx(v11, 0LL);
    v37 = 0;
    if ( (a5 & 0x80u) != 0 )
      goto LABEL_102;
    v14 = a5;
    v15 = a5 & 2;
    v45 = a5 & 8;
    v42 = a5 & 1;
    if ( (a5 & 1) != 0 || (unsigned int)v6 <= 8 && (v16 = 323, _bittest(&v16, v6)) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x158uLL, 0x6666744Eu);
      v43 = PoolWithTag;
      v18 = (__int64)PoolWithTag;
      v41 = PoolWithTag;
      memset(PoolWithTag, 0, 0x158uLL);
      if ( v42 )
      {
        if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2231225LL);
          NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2231225LL);
        }
        PoolWithTag[1] |= 4u;
      }
      v46 = PoolWithTag + 1;
      PoolWithTag[1] |= 2u;
    }
    else if ( (a5 & 2) != 0 )
    {
      ++dword_1C00AE914;
      PoolWithTag = ExpInterlockedPopEntrySList(&NtfsFcbIndexLookasideList);
      if ( !PoolWithTag )
      {
        ++dword_1C00AE918;
        PoolWithTag = (_DWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00AE930)(
                                  (unsigned int)dword_1C00AE924,
                                  (unsigned int)dword_1C00AE92C,
                                  (unsigned int)dword_1C00AE928);
      }
      v43 = PoolWithTag;
      v18 = (__int64)PoolWithTag;
      v41 = PoolWithTag;
      memset(PoolWithTag, 0, 0x610uLL);
      v46 = PoolWithTag + 1;
      PoolWithTag[1] |= 0x400u;
    }
    else
    {
      ++dword_1C00AE994;
      PoolWithTag = ExpInterlockedPopEntrySList(&NtfsFcbDataLookasideList);
      if ( !PoolWithTag )
      {
        ++dword_1C00AE998;
        PoolWithTag = (_DWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00AE9B0)(
                                  (unsigned int)dword_1C00AE9A4,
                                  (unsigned int)dword_1C00AE9AC,
                                  (unsigned int)dword_1C00AE9A8);
      }
      v43 = PoolWithTag;
      v18 = (__int64)PoolWithTag;
      v41 = PoolWithTag;
      memset(PoolWithTag, 0, 0x550uLL);
      v46 = PoolWithTag + 1;
      PoolWithTag[1] |= 0x200u;
    }
    v55 = v18;
    *(_DWORD *)v18 = 22546178;
    *(_QWORD *)(v18 + 56) = v18 + 48;
    *(_QWORD *)(v18 + 48) = v18 + 48;
    v52 = v18 + 96;
    *(_QWORD *)(v18 + 96) = a2;
    v19 = (PVOID *)(v18 + 312);
    v48 = (PVOID *)(v18 + 312);
    v20 = *(volatile signed __int32 **)(v18 + 312);
    v21 = a3;
    if ( v20 != a3 )
    {
      if ( a3 )
      {
        _InterlockedIncrement(a3 + 16);
        _InterlockedIncrement(a3 + 9);
        v20 = (volatile signed __int32 *)*v19;
        v6 = v65;
        v18 = (__int64)v41;
        PoolWithTag = v43;
      }
      if ( v20 )
      {
        _InterlockedDecrement(v20 + 9);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v19 + 16, 0xFFFFFFFF) == 1 )
        {
          TxfDeleteTxfRmcb(*v19);
          v21 = a3;
          v19 = v48;
        }
        PoolWithTag = v43;
        v18 = (__int64)v41;
        v6 = v65;
      }
      *v19 = (PVOID)v21;
    }
    v58 = (_QWORD *)(v18 + 8);
    *(_QWORD *)(v18 + 8) = v6;
    *(_QWORD *)(v18 + 72) = v18 + 64;
    *(_QWORD *)(v18 + 64) = v18 + 64;
    *(_QWORD *)(v18 + 336) = 0LL;
    *(_QWORD *)(v18 + 200) = 0LL;
    if ( v15 )
    {
      ++dword_1C00AEB14;
      v22 = ExpInterlockedPopEntrySList(&NtfsFcbNonpagedIndexLookasideList);
      if ( !v22 )
      {
        ++dword_1C00AEB18;
        v22 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00AEB30)(
                              (unsigned int)dword_1C00AEB24,
                              (unsigned int)dword_1C00AEB2C,
                              (unsigned int)dword_1C00AEB28);
      }
      if ( v22 )
      {
        LODWORD(v22->Next) = 15730501;
LABEL_20:
        WORD2(v22->Next) = 0;
        v47 = v22;
      }
      else
      {
        v22 = 0LL;
        v47 = 0LL;
      }
    }
    else
    {
      ++unk_1C00AEB94;
      v22 = ExpInterlockedPopEntrySList(&NtfsFcbNonpagedDataLookasideList);
      if ( !v22 )
      {
        ++unk_1C00AEB98;
        v22 = (PSLIST_ENTRY)unk_1C00AEBB0(unk_1C00AEBA4, unk_1C00AEBAC, unk_1C00AEBA8);
      }
      if ( v22 )
      {
        LODWORD(v22->Next) = 22546243;
        goto LABEL_20;
      }
      v22 = 0LL;
      v47 = 0LL;
    }
    *(_QWORD *)(v18 + 104) = v22;
    v53 = v22;
    if ( !v22 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2231313LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2231313LL);
    }
    NtfsReferenceMftView((struct _FAST_MUTEX *)a2, &v65);
    if ( (unsigned int)v6 < 0x10 || v45 )
    {
      v24 = v46;
      *v46 |= 0x10000100u;
      v23 = *v24;
    }
    else
    {
      v23 = *(_DWORD *)(v55 + 4);
      v24 = v46;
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
    v48 = (PVOID *)(v18 + 320);
    TxfFcb = TxfCreateTxfFcb(*(_QWORD *)v52, 0, (unsigned int)&v65, *v24 & 0x400, 0, 1);
    *v48 = (PVOID)TxfFcb;
    v45 = v14 & 0x40;
    if ( (v14 & 0x40) != 0 )
    {
      NtfsAcquireExclusiveFcb(a1, v18, 0LL, 5);
      v38 = 1;
      *v9 |= 8u;
    }
    ExAcquirePushLockExclusiveEx(a2 + 656, 0LL);
    v27 = RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(a2 + 1344), Buffer, &NodeOrParent, &SearchResult);
    v56 = v27;
    v28 = v14 & 0x20;
    a5 = v28;
    if ( v27 )
    {
      v10 = v27[1];
      v57 = v10;
      if ( a5 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 28));
        *v9 |= 4u;
        v18 = (__int64)v41;
        v10 = v57;
        PoolWithTag = v43;
        v22 = v47;
      }
      if ( v45 )
      {
        NtfsReleaseFcbEx(a1, v18, 1);
        v38 = 0;
        NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v10);
      }
      v39 = 1;
      *v9 |= 1u;
      ExReleasePushLockEx(a2 + 656, 0LL);
      v37 = 0;
      v51 = v10;
      v29 = v46;
    }
    else
    {
      v61[0] = v6;
      v61[1] = v18;
      RtlInsertElementGenericTableFullAvl((PRTL_AVL_TABLE)(a2 + 1344), v61, 0x10u, 0LL, NodeOrParent, SearchResult);
      v29 = v46;
      *v46 |= 0x40u;
      if ( v28 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v18 + 28));
        *v9 |= 4u;
        v18 = (__int64)v41;
        PoolWithTag = v43;
        v22 = v47;
      }
      ExReleasePushLockEx(a2 + 656, 0LL);
      v37 = 0;
      v10 = v18;
      v51 = v18;
    }
    if ( v39 )
    {
      if ( (*v29 & 0x40) != 0 )
      {
        v54 = 0LL;
        *(_QWORD *)&v54 = *v58;
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)v52 + 1344LL), &v54);
        *v29 &= ~0x40u;
      }
      v33 = v48;
      if ( *v48 )
      {
        TxfDereferenceTxfFcb(*v48);
        *v33 = 0LL;
      }
      NtfsDereferenceMftView(a2, &v65, 1);
      if ( v38 )
        NtfsReleaseFcbEx(a1, v18, 1);
      NtfsDeleteNonpagedFcb((char *)v22);
      ExFreePoolWithTag(PoolWithTag, 0);
    }
    v11 = v59;
    goto LABEL_102;
  }
  v31 = a5;
  if ( (a5 & 0x20) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 28));
    *v9 |= 4u;
    v10 = v40;
  }
  if ( (v31 & 0x40) != 0 )
  {
    NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v10);
    *v9 |= 8u;
  }
LABEL_102:
  if ( v37 )
    ExReleasePushLockEx(v11, 0LL);
  return v10;
}
