/*
 * XREFs of NtfsCreateFcb @ 0x1C00F00F0
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C001A510 (NtfsPreRequestProcessingExtend.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002C05C (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfIsNameVisibleInParent @ 0x1C00513B8 (TxfIsNameVisibleInParent.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00B0DF0 (NtfsAcquireParentForSystemFile.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D11E8 (NtfsRemoveSupersededTarget.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C00D25C8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsOpenFcbById @ 0x1C00D6858 (NtfsOpenFcbById.c)
 *     NtfsTryOpenFcb @ 0x1C00D730C (NtfsTryOpenFcb.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00E6800 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00E812C (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsOpenFile @ 0x1C00F12B0 (NtfsOpenFile.c)
 *     NtfsQueryDirectory @ 0x1C0100530 (NtfsQueryDirectory.c)
 *     NtfsWalkUpTree @ 0x1C01063D0 (NtfsWalkUpTree.c)
 *     NtfsCreateNewFile @ 0x1C010C600 (NtfsCreateNewFile.c)
 *     NtfsOpenSubdirectory @ 0x1C010EBB8 (NtfsOpenSubdirectory.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     NtfsBuildRelativeName @ 0x1C0136620 (NtfsBuildRelativeName.c)
 *     TxfCreateAndAcquireFcb @ 0x1C013D00C (TxfCreateAndAcquireFcb.c)
 *     NtfsCreatePrerestartScb @ 0x1C015C858 (NtfsCreatePrerestartScb.c)
 *     NtfsInitializeExtendDirectory @ 0x1C016455C (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C016A124 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeSecurityFile @ 0x1C0173C04 (NtfsInitializeSecurityFile.c)
 *     NtfsBuildNormalizedName2 @ 0x1C01D8748 (NtfsBuildNormalizedName2.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C020BA4C (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C02197B8 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C021A728 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C021C564 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C021E2A0 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C021F0B4 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C022CE70 (TxfBuildIsolatedNormalizedName.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C0242A64 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0249288 (TxfRedoUndoFcbInfoUpdateFile.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C0026248 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfDereferenceTxfFcb @ 0x1C00E0DEC (TxfDereferenceTxfFcb.c)
 *     TxfCreateTxfFcb @ 0x1C00F0BC0 (TxfCreateTxfFcb.c)
 *     NtfsReferenceMftView @ 0x1C00F0EF0 (NtfsReferenceMftView.c)
 *     NtfsDereferenceMftView @ 0x1C013E648 (NtfsDereferenceMftView.c)
 *     NtfsDeleteNonpagedFcb @ 0x1C014D344 (NtfsDeleteNonpagedFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01596A8 (TxfDeleteTxfRmcb.c)
 */

__int64 __fastcall NtfsCreateFcb(__int64 a1, __int64 a2, volatile signed __int32 *a3, __int64 a4, char a5, int *a6)
{
  __int64 v6; // rbx
  int *v8; // rdi
  __int64 v9; // r14
  __int64 v10; // r13
  char v11; // si
  char v12; // r12
  _QWORD *v13; // rax
  char v14; // si
  int v15; // r14d
  int v16; // eax
  _DWORD *PoolWithTag; // r13
  __int64 v18; // r12
  PVOID *v19; // rcx
  volatile signed __int32 *v20; // rax
  PSLIST_ENTRY v21; // rsi
  int v22; // ecx
  int *v23; // rdx
  int v24; // eax
  _QWORD *v25; // rax
  int *v26; // rbx
  __int64 v27; // r8
  int v28; // eax
  volatile signed __int32 *v29; // rdx
  _QWORD *v30; // rbx
  int v31; // eax
  __int64 v32; // r8
  __int64 v33; // rax
  char v35; // [rsp+30h] [rbp-108h]
  char v36; // [rsp+31h] [rbp-107h]
  char v37; // [rsp+32h] [rbp-106h]
  __int64 v38; // [rsp+38h] [rbp-100h]
  _DWORD *v39; // [rsp+38h] [rbp-100h]
  _DWORD *v40; // [rsp+40h] [rbp-F8h]
  int v41; // [rsp+48h] [rbp-F0h]
  int v42; // [rsp+48h] [rbp-F0h]
  int *v43; // [rsp+50h] [rbp-E8h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+58h] [rbp-E0h] BYREF
  _SLIST_ENTRY *v45; // [rsp+60h] [rbp-D8h]
  PVOID *v46; // [rsp+68h] [rbp-D0h]
  __int64 v47; // [rsp+70h] [rbp-C8h]
  _QWORD v48[2]; // [rsp+78h] [rbp-C0h] BYREF
  PVOID NodeOrParent; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v50; // [rsp+90h] [rbp-A8h]
  __int64 v51; // [rsp+98h] [rbp-A0h]
  PSLIST_ENTRY v52; // [rsp+A0h] [rbp-98h]
  _QWORD v53[2]; // [rsp+A8h] [rbp-90h] BYREF
  __int64 v54; // [rsp+B8h] [rbp-80h] BYREF
  _QWORD *v55; // [rsp+C0h] [rbp-78h]
  __int64 v56; // [rsp+C8h] [rbp-70h]
  __int64 v57; // [rsp+D0h] [rbp-68h]
  _QWORD v58[2]; // [rsp+D8h] [rbp-60h] BYREF
  _QWORD Buffer[10]; // [rsp+E8h] [rbp-50h] BYREF
  __int64 v62; // [rsp+158h] [rbp+20h] BYREF

  v62 = a4;
  v6 = a4;
  Buffer[1] = 0LL;
  v37 = 0;
  v36 = 0;
  v52 = 0LL;
  v8 = (int *)&v54;
  if ( a6 )
    v8 = a6;
  *v8 = 0;
  Buffer[0] = a4;
  v9 = 0LL;
  v38 = 0LL;
  v10 = a2 + 648;
  v57 = a2 + 648;
  ExAcquirePushLockSharedEx(a2 + 648, 0LL);
  v35 = 1;
  v11 = 1;
  LOBYTE(a6) = 1;
  v12 = a5;
  while ( 1 )
  {
    v13 = RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(a2 + 1336), Buffer, &NodeOrParent, &SearchResult);
    v55 = v13;
    if ( !v13 )
      goto LABEL_5;
    v9 = v13[1];
    v38 = v9;
    v28 = *(_DWORD *)(v9 + 4);
    if ( (v28 & 1) == 0 )
      break;
    if ( (v28 & 0x2000000) != 0 )
    {
      v31 = *v8 | 2;
      *v8 = v31;
      if ( (v12 & 0x10) != 0 )
      {
        if ( (v12 & 0x20) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v9 + 28));
          *v8 |= 4u;
          v31 = *v8;
        }
        if ( (v12 & 0x40) != 0 )
        {
          NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v9);
          *v8 |= 8u;
          v31 = *v8;
        }
        *v8 = v31 | 1;
        goto LABEL_102;
      }
      if ( (v12 & 4) != 0 )
      {
        v9 = 0LL;
        goto LABEL_102;
      }
      ++NtfsFailedDIPRemoved;
    }
    if ( !v11 )
    {
      v58[0] = 0LL;
      v58[1] = 0LL;
      v58[0] = *(_QWORD *)(v9 + 8);
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v9 + 96) + 1336LL), v58);
      LOBYTE(v32) = 1;
      NtfsDereferenceMftView(a2, v9 + 8, v32);
      *(_DWORD *)(v9 + 4) &= ~0x40u;
      v9 = 0LL;
      goto LABEL_6;
    }
LABEL_96:
    ExReleasePushLockEx(v10, 0LL);
    ExAcquirePushLockExclusiveEx(v10, 0LL);
    v35 = 1;
    v11 = 0;
    LOBYTE(a6) = 0;
  }
  v29 = a3;
  if ( !a3 || *(_QWORD *)(v9 + 312) )
    goto LABEL_72;
  if ( v11 )
    goto LABEL_96;
  _InterlockedIncrement(a3 + 16);
  _InterlockedIncrement(a3 + 9);
  v33 = *(_QWORD *)(v9 + 312);
  if ( v33 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v33 + 36));
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v9 + 312) + 64LL)) )
    {
      TxfDeleteTxfRmcb(*(PVOID *)(v9 + 312));
      v29 = a3;
    }
  }
  *(_QWORD *)(v9 + 312) = v29;
  v6 = v62;
LABEL_72:
  *v8 |= 1u;
LABEL_5:
  if ( !v9 )
  {
LABEL_6:
    v50 = 0LL;
    ExReleasePushLockEx(v10, 0LL);
    v35 = 0;
    if ( v12 < 0 )
      goto LABEL_102;
    v14 = v12 & 1;
    v15 = v12 & 2;
    v41 = v12 & 8;
    if ( (v12 & 1) != 0 || (unsigned int)v6 <= 8 && (v16 = 323, _bittest(&v16, v6)) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x158uLL, 0x6666744Eu);
      v40 = PoolWithTag;
      v18 = (__int64)PoolWithTag;
      v39 = PoolWithTag;
      memset(PoolWithTag, 0, 0x158uLL);
      if ( v14 )
      {
        if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2231204LL);
          NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2231204LL);
        }
        PoolWithTag[1] |= 4u;
      }
      v43 = PoolWithTag + 1;
      PoolWithTag[1] |= 2u;
    }
    else if ( (v12 & 2) != 0 )
    {
      ++dword_1C0094614;
      PoolWithTag = ExpInterlockedPopEntrySList(&NtfsFcbIndexLookasideList);
      if ( !PoolWithTag )
      {
        ++dword_1C0094618;
        PoolWithTag = (_DWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C0094630)(
                                  (unsigned int)dword_1C0094624,
                                  (unsigned int)dword_1C009462C,
                                  (unsigned int)dword_1C0094628);
      }
      v40 = PoolWithTag;
      v18 = (__int64)PoolWithTag;
      v39 = PoolWithTag;
      memset(PoolWithTag, 0, 0x610uLL);
      v43 = PoolWithTag + 1;
      PoolWithTag[1] |= 0x400u;
    }
    else
    {
      ++dword_1C0094694;
      PoolWithTag = ExpInterlockedPopEntrySList(&NtfsFcbDataLookasideList);
      if ( !PoolWithTag )
      {
        ++dword_1C0094698;
        PoolWithTag = (_DWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00946B0)(
                                  (unsigned int)dword_1C00946A4,
                                  (unsigned int)dword_1C00946AC,
                                  (unsigned int)dword_1C00946A8);
      }
      v40 = PoolWithTag;
      v18 = (__int64)PoolWithTag;
      v39 = PoolWithTag;
      memset(PoolWithTag, 0, 0x540uLL);
      v43 = PoolWithTag + 1;
      PoolWithTag[1] |= 0x200u;
    }
    v47 = v18;
    *(_DWORD *)v18 = 22546178;
    *(_QWORD *)(v18 + 56) = v18 + 48;
    *(_QWORD *)(v18 + 48) = v18 + 48;
    v51 = v18 + 96;
    *(_QWORD *)(v18 + 96) = a2;
    v19 = (PVOID *)(v18 + 312);
    v46 = (PVOID *)(v18 + 312);
    v20 = *(volatile signed __int32 **)(v18 + 312);
    if ( v20 != a3 )
    {
      if ( a3 )
      {
        _InterlockedIncrement(a3 + 16);
        _InterlockedIncrement(a3 + 9);
        v20 = (volatile signed __int32 *)*v19;
        v6 = v62;
        PoolWithTag = v40;
        v18 = (__int64)v39;
      }
      if ( v20 )
      {
        _InterlockedDecrement(v20 + 9);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v19 + 16, 0xFFFFFFFF) == 1 )
        {
          TxfDeleteTxfRmcb(*v19);
          v19 = v46;
        }
        v18 = (__int64)v39;
        PoolWithTag = v40;
        v6 = v62;
      }
      *v19 = (PVOID)a3;
    }
    v46 = (PVOID *)(v18 + 8);
    *(_QWORD *)(v18 + 8) = v6;
    *(_QWORD *)(v18 + 72) = v18 + 64;
    *(_QWORD *)(v18 + 64) = v18 + 64;
    *(_QWORD *)(v18 + 336) = 0LL;
    *(_QWORD *)(v18 + 200) = 0LL;
    if ( v15 )
    {
      ++dword_1C0094814;
      v21 = ExpInterlockedPopEntrySList(&NtfsFcbNonpagedIndexLookasideList);
      if ( !v21 )
      {
        ++dword_1C0094818;
        v21 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C0094830)(
                              (unsigned int)dword_1C0094824,
                              (unsigned int)dword_1C009482C,
                              (unsigned int)dword_1C0094828);
      }
      if ( v21 )
      {
        LODWORD(v21->Next) = 15730501;
LABEL_20:
        WORD2(v21->Next) = 0;
        v45 = v21;
      }
      else
      {
        v21 = 0LL;
        v45 = 0LL;
      }
    }
    else
    {
      ++dword_1C0094894;
      v21 = ExpInterlockedPopEntrySList(&NtfsFcbNonpagedDataLookasideList);
      if ( !v21 )
      {
        ++dword_1C0094898;
        v21 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00948B0)(
                              (unsigned int)dword_1C00948A4,
                              (unsigned int)dword_1C00948AC,
                              (unsigned int)dword_1C00948A8);
      }
      if ( v21 )
      {
        LODWORD(v21->Next) = 22546243;
        goto LABEL_20;
      }
      v21 = 0LL;
      v45 = 0LL;
    }
    *(_QWORD *)(v18 + 104) = v21;
    v52 = v21;
    if ( !v21 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2231292LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2231292LL);
    }
    NtfsReferenceMftView(a2, &v62);
    if ( (unsigned int)v6 < 0x10 || v41 )
    {
      v23 = v43;
      *v43 |= 0x10000100u;
      v22 = *v43;
    }
    else
    {
      v22 = *(_DWORD *)(v47 + 4);
      v23 = v43;
    }
    v24 = *(_DWORD *)(a2 + 24);
    if ( (v24 & 1) != 0 )
    {
      v22 |= 0x80u;
      *v23 = v22;
      v24 = *(_DWORD *)(a2 + 24);
    }
    if ( (v24 & 8) != 0 )
      *v23 = v22 | 0x8000000;
    *(_BYTE *)(v18 + 224) = -1;
    v47 = v18 + 320;
    *(_QWORD *)(v18 + 320) = TxfCreateTxfFcb(*(_QWORD *)v51, 0, (int)&v62, *v23 & 0x400, 0, 1u);
    v42 = a5 & 0x40;
    if ( (a5 & 0x40) != 0 )
    {
      NtfsAcquireExclusiveFcb(a1, v18, 0LL, 5);
      v36 = 1;
      *v8 |= 8u;
    }
    ExAcquirePushLockExclusiveEx(a2 + 648, 0LL);
    v25 = RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(a2 + 1336), Buffer, &NodeOrParent, &SearchResult);
    v55 = v25;
    if ( v25 )
    {
      v9 = v25[1];
      v56 = v9;
      if ( (a5 & 0x20) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 28));
        *v8 |= 4u;
        PoolWithTag = v40;
        v18 = (__int64)v39;
        v9 = v56;
        v21 = v45;
      }
      if ( v42 )
      {
        NtfsReleaseFcbEx(a1, v18, 1);
        v36 = 0;
        NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v9);
      }
      v37 = 1;
      *v8 |= 1u;
      ExReleasePushLockEx(a2 + 648, 0LL);
      v35 = 0;
      v50 = v9;
      v26 = v43;
    }
    else
    {
      v53[0] = v6;
      v53[1] = v18;
      RtlInsertElementGenericTableFullAvl((PRTL_AVL_TABLE)(a2 + 1336), v53, 0x10u, 0LL, NodeOrParent, SearchResult);
      v26 = v43;
      *v43 |= 0x40u;
      if ( (a5 & 0x20) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v18 + 28));
        *v8 |= 4u;
        PoolWithTag = v40;
        v18 = (__int64)v39;
        v21 = v45;
      }
      ExReleasePushLockEx(a2 + 648, 0LL);
      v35 = 0;
      v9 = v18;
      v50 = v18;
    }
    if ( v37 )
    {
      if ( (*v26 & 0x40) != 0 )
      {
        v48[0] = 0LL;
        v48[1] = 0LL;
        v48[0] = *v46;
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)v51 + 1336LL), v48);
        *v26 &= ~0x40u;
      }
      v30 = (_QWORD *)v47;
      if ( *(_QWORD *)v47 )
      {
        TxfDereferenceTxfFcb(*(PERESOURCE **)v47, 0);
        *v30 = 0LL;
      }
      LOBYTE(v27) = 1;
      NtfsDereferenceMftView(a2, &v62, v27);
      if ( v36 )
        NtfsReleaseFcbEx(a1, v18, 1);
      NtfsDeleteNonpagedFcb(v21);
      ExFreePoolWithTag(PoolWithTag, 0);
    }
    v10 = v57;
    goto LABEL_102;
  }
  if ( (v12 & 0x20) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 28));
    *v8 |= 4u;
    v9 = v38;
  }
  if ( (v12 & 0x40) != 0 )
  {
    NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v9);
    *v8 |= 8u;
  }
LABEL_102:
  if ( v35 )
    ExReleasePushLockEx(v10, 0LL);
  return v9;
}
