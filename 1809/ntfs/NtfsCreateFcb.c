/*
 * XREFs of NtfsCreateFcb @ 0x1C00F9440
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A280 (NtfsPreRequestProcessingExtend.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002AF70 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfIsNameVisibleInParent @ 0x1C005135C (TxfIsNameVisibleInParent.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00B1BF4 (NtfsRemoveSupersededTarget.c)
 *     NtfsQueryDirectory @ 0x1C00BB800 (NtfsQueryDirectory.c)
 *     NtfsWalkUpTree @ 0x1C00C2B80 (NtfsWalkUpTree.c)
 *     NtfsOpenFile @ 0x1C00C3B30 (NtfsOpenFile.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00D8460 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00D8E38 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsOpenSubdirectory @ 0x1C00F7700 (NtfsOpenSubdirectory.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 *     NtfsBuildRelativeName @ 0x1C0130090 (NtfsBuildRelativeName.c)
 *     NtfsOpenFcbById @ 0x1C0130804 (NtfsOpenFcbById.c)
 *     NtfsTryOpenFcb @ 0x1C013D558 (NtfsTryOpenFcb.c)
 *     TxfCreateAndAcquireFcb @ 0x1C014C2A8 (TxfCreateAndAcquireFcb.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C014D3CC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0150ED4 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0154B04 (NtfsInitializeFileInDirectory.c)
 *     NtfsCreatePrerestartScb @ 0x1C0160FC0 (NtfsCreatePrerestartScb.c)
 *     NtfsInitializeSecurityFile @ 0x1C016BC64 (NtfsInitializeSecurityFile.c)
 *     NtfsBuildNormalizedName2 @ 0x1C01C60EC (NtfsBuildNormalizedName2.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C01CAB5C (NtfsAcquireParentForSystemFile.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01F8E1C (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C020CBD8 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C020DB40 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C020F958 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C0211640 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0212448 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C0221CB8 (TxfBuildIsolatedNormalizedName.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C0237158 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C023D98C (TxfRedoUndoFcbInfoUpdateFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C002A018 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsReferenceMftView @ 0x1C00F9310 (NtfsReferenceMftView.c)
 *     NtfsReleaseFcbTable @ 0x1C00F9E24 (NtfsReleaseFcbTable.c)
 *     TxfCreateTxfFcb @ 0x1C00F9E50 (TxfCreateTxfFcb.c)
 *     NtfsDereferenceMftView @ 0x1C0124238 (NtfsDereferenceMftView.c)
 *     TxfDereferenceTxfFcb @ 0x1C013AB68 (TxfDereferenceTxfFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C014BE20 (TxfDeleteTxfRmcb.c)
 *     NtfsDeleteNonpagedFcb @ 0x1C021F380 (NtfsDeleteNonpagedFcb.c)
 */

__int64 __fastcall NtfsCreateFcb(__int64 a1, __int64 a2, volatile signed __int32 *a3, __int64 a4, char a5, int *a6)
{
  __int64 v6; // rbx
  __int64 v7; // r15
  char v8; // r12
  int *v9; // r14
  __int64 v10; // rsi
  char v11; // di
  _QWORD *v12; // rax
  __int64 v13; // rcx
  int v14; // eax
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // rax
  int v18; // ecx
  _DWORD *PoolWithTag; // r13
  __int64 v20; // r15
  PVOID *v21; // rdx
  volatile signed __int32 *v22; // rax
  volatile signed __int32 *v23; // rcx
  PSLIST_ENTRY v24; // rdi
  int v25; // ecx
  int *v26; // rax
  int v27; // edx
  __int64 TxfFcb; // rax
  _QWORD *v29; // rax
  __int64 v30; // rcx
  int v31; // r12d
  __int64 v32; // rbx
  __int64 v33; // r8
  __int64 v34; // rcx
  PVOID *v35; // r14
  char v37; // [rsp+30h] [rbp-108h]
  char v38; // [rsp+31h] [rbp-107h]
  char v39; // [rsp+32h] [rbp-106h]
  __int64 v40; // [rsp+38h] [rbp-100h]
  _DWORD *v41; // [rsp+38h] [rbp-100h]
  _DWORD *v42; // [rsp+40h] [rbp-F8h]
  int v43; // [rsp+48h] [rbp-F0h]
  int *v44; // [rsp+50h] [rbp-E8h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+58h] [rbp-E0h] BYREF
  PVOID *v46; // [rsp+60h] [rbp-D8h]
  _SLIST_ENTRY *v47; // [rsp+68h] [rbp-D0h]
  PVOID *v48; // [rsp+70h] [rbp-C8h]
  PVOID NodeOrParent; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v50; // [rsp+80h] [rbp-B8h]
  __int64 v51; // [rsp+88h] [rbp-B0h]
  PSLIST_ENTRY v52; // [rsp+90h] [rbp-A8h]
  __int64 v53; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v54; // [rsp+A0h] [rbp-98h]
  _QWORD *v55; // [rsp+A8h] [rbp-90h]
  __int64 v56; // [rsp+B0h] [rbp-88h]
  PVOID v57[2]; // [rsp+B8h] [rbp-80h] BYREF
  _QWORD Buffer[2]; // [rsp+C8h] [rbp-70h] BYREF
  _QWORD v59[2]; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v60[10]; // [rsp+E8h] [rbp-50h] BYREF
  __int64 v64; // [rsp+158h] [rbp+20h] BYREF

  v64 = a4;
  v6 = a4;
  v7 = a2;
  v8 = a5;
  v39 = 0;
  v38 = 0;
  v52 = 0LL;
  v9 = (int *)&v53;
  if ( a6 )
    v9 = a6;
  *v9 = 0;
  Buffer[0] = a4;
  v10 = 0LL;
  v40 = 0LL;
  ExAcquirePushLockSharedEx(a2 + 640, 0LL);
  v37 = 1;
  v11 = 1;
  for ( LOBYTE(a6) = 1; ; LOBYTE(a6) = 0 )
  {
    v12 = RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(v7 + 1328), Buffer, &NodeOrParent, &SearchResult);
    v55 = v12;
    if ( !v12 )
      goto LABEL_27;
    v10 = v12[1];
    v40 = v10;
    v14 = *(_DWORD *)(v10 + 4);
    if ( (v14 & 1) != 0 )
    {
      if ( (v14 & 0x2000000) != 0 )
      {
        v15 = *v9 | 2;
        *v9 = v15;
        if ( (v8 & 0x10) != 0 )
        {
          if ( (v8 & 0x20) != 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v10 + 28));
            *v9 |= 4u;
            v15 = *v9;
          }
          if ( (v8 & 0x40) != 0 )
          {
            NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v10);
            *v9 |= 8u;
            v15 = *v9;
          }
          *v9 = v15 | 1;
          goto LABEL_96;
        }
        if ( (v8 & 4) != 0 )
        {
          v10 = 0LL;
          goto LABEL_96;
        }
        ++NtfsFailedDIPRemoved;
      }
      if ( !v11 )
      {
        v60[0] = *(_QWORD *)(v10 + 8);
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v10 + 96) + 1328LL), v60);
        LOBYTE(v16) = 1;
        NtfsDereferenceMftView(v7, v10 + 8, v16);
        *(_DWORD *)(v10 + 4) &= ~0x40u;
        v10 = 0LL;
        goto LABEL_32;
      }
      goto LABEL_17;
    }
    if ( !a3 || *(_QWORD *)(v10 + 312) )
    {
      *v9 |= 1u;
      goto LABEL_27;
    }
    if ( !v11 )
      break;
LABEL_17:
    NtfsReleaseFcbTable(v13, v7);
    ExAcquirePushLockExclusiveEx(v7 + 640, 0LL);
    v37 = 1;
    v11 = 0;
  }
  _InterlockedIncrement(a3 + 16);
  _InterlockedIncrement(a3 + 9);
  v17 = *(_QWORD *)(v10 + 312);
  if ( v17 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v17 + 36));
    v13 = *(_QWORD *)(v10 + 312);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 64), 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb(*(PVOID *)(v10 + 312));
  }
  *(_QWORD *)(v10 + 312) = a3;
  v6 = v64;
  *v9 |= 1u;
LABEL_27:
  if ( !v10 )
  {
LABEL_32:
    v50 = 0LL;
    NtfsReleaseFcbTable(v13, v7);
    v37 = 0;
    if ( v8 < 0 )
      goto LABEL_96;
    LODWORD(v46) = v8 & 2;
    if ( (v8 & 1) != 0 || (unsigned int)v6 <= 8 && (v18 = 323, _bittest(&v18, v6)) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x158uLL, 0x6666744Eu);
      v42 = PoolWithTag;
      v20 = (__int64)PoolWithTag;
      v41 = PoolWithTag;
      memset(PoolWithTag, 0, 0x158uLL);
      if ( (v8 & 1) != 0 )
      {
        if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2231303LL);
          NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2231303LL);
        }
        PoolWithTag[1] |= 4u;
      }
      v44 = PoolWithTag + 1;
      PoolWithTag[1] |= 2u;
    }
    else if ( (v8 & 2) != 0 )
    {
      ++dword_1C0095754;
      PoolWithTag = ExpInterlockedPopEntrySList(&NtfsFcbIndexLookasideList);
      if ( !PoolWithTag )
      {
        ++dword_1C0095758;
        PoolWithTag = (_DWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C0095770)(
                                  (unsigned int)dword_1C0095764,
                                  (unsigned int)dword_1C009576C,
                                  (unsigned int)dword_1C0095768);
      }
      v42 = PoolWithTag;
      v20 = (__int64)PoolWithTag;
      v41 = PoolWithTag;
      memset(PoolWithTag, 0, 0x630uLL);
      v44 = PoolWithTag + 1;
      PoolWithTag[1] |= 0x400u;
    }
    else
    {
      ++dword_1C00957D4;
      PoolWithTag = ExpInterlockedPopEntrySList(&NtfsFcbDataLookasideList);
      if ( !PoolWithTag )
      {
        ++dword_1C00957D8;
        PoolWithTag = (_DWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00957F0)(
                                  (unsigned int)dword_1C00957E4,
                                  (unsigned int)dword_1C00957EC,
                                  (unsigned int)dword_1C00957E8);
      }
      v42 = PoolWithTag;
      v20 = (__int64)PoolWithTag;
      v41 = PoolWithTag;
      memset(PoolWithTag, 0, 0x570uLL);
      v44 = PoolWithTag + 1;
      PoolWithTag[1] |= 0x200u;
    }
    v54 = v20;
    *(_DWORD *)v20 = 22546178;
    *(_QWORD *)(v20 + 56) = v20 + 48;
    *(_QWORD *)(v20 + 48) = v20 + 48;
    v51 = v20 + 96;
    *(_QWORD *)(v20 + 96) = a2;
    v21 = (PVOID *)(v20 + 312);
    v48 = (PVOID *)(v20 + 312);
    v22 = *(volatile signed __int32 **)(v20 + 312);
    v23 = a3;
    if ( v22 != a3 )
    {
      if ( a3 )
      {
        _InterlockedIncrement(a3 + 16);
        _InterlockedIncrement(a3 + 9);
        v22 = (volatile signed __int32 *)*v21;
        v6 = v64;
        PoolWithTag = v42;
        v20 = (__int64)v41;
      }
      if ( v22 )
      {
        _InterlockedDecrement(v22 + 9);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v21 + 16, 0xFFFFFFFF) == 1 )
        {
          TxfDeleteTxfRmcb(*v21);
          v23 = a3;
          v21 = v48;
        }
        v20 = (__int64)v41;
        PoolWithTag = v42;
        v6 = v64;
      }
      *v21 = (PVOID)v23;
    }
    v48 = (PVOID *)(v20 + 8);
    *(_QWORD *)(v20 + 8) = v6;
    *(_QWORD *)(v20 + 72) = v20 + 64;
    *(_QWORD *)(v20 + 64) = v20 + 64;
    *(_QWORD *)(v20 + 336) = 0LL;
    *(_QWORD *)(v20 + 200) = 0LL;
    *(_QWORD *)(v20 + 216) = 0LL;
    if ( (_DWORD)v46 )
    {
      ++dword_1C0095954;
      v24 = ExpInterlockedPopEntrySList(&NtfsFcbNonpagedIndexLookasideList);
      if ( !v24 )
      {
        ++dword_1C0095958;
        v24 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C0095970)(
                              (unsigned int)dword_1C0095964,
                              (unsigned int)dword_1C009596C,
                              (unsigned int)dword_1C0095968);
      }
      if ( !v24 )
      {
        v24 = 0LL;
        v47 = 0LL;
LABEL_67:
        *(_QWORD *)(v20 + 104) = v24;
        v52 = v24;
        if ( !v24 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2231392LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2231392LL);
        }
        NtfsReferenceMftView(a2, (unsigned int *)&v64);
        if ( (v8 & 8) != 0 || (unsigned int)v6 < 0x10 )
        {
          v26 = v44;
          *v44 |= 0x10000100u;
          v25 = *v44;
        }
        else
        {
          v25 = *(_DWORD *)(v54 + 4);
          v26 = v44;
        }
        v27 = *(_DWORD *)(a2 + 24);
        if ( (v27 & 1) != 0 )
        {
          v25 |= 0x80u;
          *v26 = v25;
          v27 = *(_DWORD *)(a2 + 24);
        }
        if ( (v27 & 8) != 0 )
          *v26 = v25 | 0x8000000;
        *(_BYTE *)(v20 + 232) = -1;
        v46 = (PVOID *)(v20 + 320);
        TxfFcb = TxfCreateTxfFcb(*(_QWORD *)v51, 0, (int)&v64, *v26 & 0x400, 0, 1u);
        *v46 = (PVOID)TxfFcb;
        v43 = v8 & 0x40;
        if ( (v8 & 0x40) != 0 )
        {
          NtfsAcquireExclusiveFcb(a1, v20, 0LL, 5);
          v38 = 1;
          *v9 |= 8u;
        }
        ExAcquirePushLockExclusiveEx(a2 + 640, 0LL);
        v29 = RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(a2 + 1328), Buffer, &NodeOrParent, &SearchResult);
        v55 = v29;
        v31 = v8 & 0x20;
        if ( v29 )
        {
          v10 = v29[1];
          v56 = v10;
          if ( v31 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v10 + 28));
            *v9 |= 4u;
            PoolWithTag = v42;
            v20 = (__int64)v41;
            v10 = v56;
            v24 = v47;
          }
          if ( v43 )
          {
            NtfsReleaseFcbEx(a1, v20, 1);
            v38 = 0;
            NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v10);
          }
          v39 = 1;
          *v9 |= 1u;
          v32 = a2;
          NtfsReleaseFcbTable(v30, a2);
          v37 = 0;
          v50 = v10;
        }
        else
        {
          v59[0] = v6;
          v59[1] = v20;
          RtlInsertElementGenericTableFullAvl((PRTL_AVL_TABLE)(a2 + 1328), v59, 0x10u, 0LL, NodeOrParent, SearchResult);
          *v44 |= 0x40u;
          if ( v31 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v20 + 28));
            *v9 |= 4u;
            PoolWithTag = v42;
            v20 = (__int64)v41;
            v24 = v47;
          }
          NtfsReleaseFcbTable(v34, a2);
          v37 = 0;
          v10 = v20;
          v50 = v20;
          v32 = a2;
        }
        if ( v39 )
        {
          if ( (*v44 & 0x40) != 0 )
          {
            v57[0] = *v48;
            RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)v51 + 1328LL), v57);
            *v44 &= ~0x40u;
          }
          v35 = v46;
          if ( *v46 )
          {
            TxfDereferenceTxfFcb(*v46);
            *v35 = 0LL;
          }
          LOBYTE(v33) = 1;
          NtfsDereferenceMftView(v32, &v64, v33);
          if ( v38 )
            NtfsReleaseFcbEx(a1, v20, 1);
          NtfsDeleteNonpagedFcb(v24);
          ExFreePoolWithTag(PoolWithTag, 0);
        }
        v7 = a2;
        goto LABEL_96;
      }
      LODWORD(v24->Next) = 15730501;
    }
    else
    {
      ++dword_1C00959D4;
      v24 = ExpInterlockedPopEntrySList(&NtfsFcbNonpagedDataLookasideList);
      if ( !v24 )
      {
        ++dword_1C00959D8;
        v24 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00959F0)(
                              (unsigned int)dword_1C00959E4,
                              (unsigned int)dword_1C00959EC,
                              (unsigned int)dword_1C00959E8);
      }
      if ( !v24 )
      {
        v24 = 0LL;
        v47 = 0LL;
        goto LABEL_67;
      }
      LODWORD(v24->Next) = 23070531;
    }
    WORD2(v24->Next) = 0;
    v47 = v24;
    goto LABEL_67;
  }
  if ( (v8 & 0x20) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 28));
    *v9 |= 4u;
    v10 = v40;
  }
  if ( (v8 & 0x40) != 0 )
  {
    NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v10);
    *v9 |= 8u;
  }
LABEL_96:
  if ( v37 )
    NtfsReleaseFcbTable(v13, v7);
  return v10;
}
