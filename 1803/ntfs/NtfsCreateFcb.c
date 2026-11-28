/*
 * XREFs of NtfsCreateFcb @ 0x1C00FBB60
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C0019FC0 (NtfsPreRequestProcessingExtend.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002A988 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfIsNameVisibleInParent @ 0x1C004D1D4 (TxfIsNameVisibleInParent.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00A613C (NtfsRemoveSupersededTarget.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00C1220 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00C14A8 (NtfsUpdateDuplicateInfo.c)
 *     NtfsQueryDirectory @ 0x1C00D1BC0 (NtfsQueryDirectory.c)
 *     NtfsWalkUpTree @ 0x1C00D7FB0 (NtfsWalkUpTree.c)
 *     NtfsBuildRelativeName @ 0x1C00D8B40 (NtfsBuildRelativeName.c)
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     NtfsOpenSubdirectory @ 0x1C00F0C00 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C00F19D0 (NtfsOpenFile.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     NtfsOpenFcbById @ 0x1C0110444 (NtfsOpenFcbById.c)
 *     NtfsBuildNormalizedName2 @ 0x1C011DD20 (NtfsBuildNormalizedName2.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0121D1C (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsTryOpenFcb @ 0x1C012D194 (NtfsTryOpenFcb.c)
 *     TxfCreateAndAcquireFcb @ 0x1C013B944 (TxfCreateAndAcquireFcb.c)
 *     NtfsCreatePrerestartScb @ 0x1C013EE3C (NtfsCreatePrerestartScb.c)
 *     NtfsInitializeSecurityFile @ 0x1C0145CFC (NtfsInitializeSecurityFile.c)
 *     NtfsInitializeFileInDirectory @ 0x1C014A0F4 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeExtendDirectory @ 0x1C01532C8 (NtfsInitializeExtendDirectory.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C01AE70C (NtfsAcquireParentForSystemFile.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01D7A28 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01E7CF0 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01E8C00 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01EA9A8 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01EC5E8 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01ED3C0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01F9B00 (TxfBuildIsolatedNormalizedName.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C020DEA4 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0214038 (TxfRedoUndoFcbInfoUpdateFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C0027058 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsReferenceMftView @ 0x1C00FBA40 (NtfsReferenceMftView.c)
 *     TxfCreateTxfFcb @ 0x1C00FC5B0 (TxfCreateTxfFcb.c)
 *     NtfsDereferenceMftView @ 0x1C011379C (NtfsDereferenceMftView.c)
 *     TxfDereferenceTxfFcb @ 0x1C012AC38 (TxfDereferenceTxfFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C013B6B8 (TxfDeleteTxfRmcb.c)
 *     NtfsDeleteNonpagedFcb @ 0x1C01F7100 (NtfsDeleteNonpagedFcb.c)
 */

__int64 __fastcall NtfsCreateFcb(__int64 a1, __int64 a2, volatile signed __int32 *a3, __int64 a4, char a5, int *a6)
{
  __int64 v6; // rbx
  char v8; // r13
  int *v9; // rdi
  __int64 v10; // r14
  __int64 v11; // r12
  char v12; // si
  _QWORD *v13; // rax
  int v14; // eax
  PSLIST_ENTRY v15; // r14
  __int64 v16; // rsi
  PVOID *v17; // rdx
  volatile signed __int32 *v18; // rcx
  PSLIST_ENTRY v19; // r12
  int v20; // edx
  int *v21; // rcx
  int v22; // eax
  _QWORD *v23; // rax
  int v24; // r13d
  int *v25; // rbx
  __int64 v26; // r8
  __int64 v27; // r13
  PSLIST_ENTRY v28; // r14
  _DWORD *PoolWithTag; // r14
  int v30; // eax
  volatile signed __int32 *v31; // rdx
  int v32; // eax
  __int64 v33; // r8
  __int64 v34; // rax
  _QWORD *v35; // rbx
  char v37; // [rsp+30h] [rbp-108h]
  char v38; // [rsp+31h] [rbp-107h]
  char v39; // [rsp+32h] [rbp-106h]
  __int64 v40; // [rsp+38h] [rbp-100h]
  PSLIST_ENTRY v41; // [rsp+38h] [rbp-100h]
  PSLIST_ENTRY P; // [rsp+40h] [rbp-F8h]
  PSLIST_ENTRY v43; // [rsp+48h] [rbp-F0h]
  int *v44; // [rsp+50h] [rbp-E8h]
  int v45; // [rsp+58h] [rbp-E0h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+5Ch] [rbp-DCh] BYREF
  _SLIST_ENTRY *v47; // [rsp+60h] [rbp-D8h]
  PVOID *v48; // [rsp+68h] [rbp-D0h]
  __int64 v49; // [rsp+70h] [rbp-C8h]
  PVOID NodeOrParent; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v51; // [rsp+80h] [rbp-B8h]
  __int64 v52; // [rsp+88h] [rbp-B0h]
  PSLIST_ENTRY v53; // [rsp+90h] [rbp-A8h]
  __int64 v54; // [rsp+98h] [rbp-A0h] BYREF
  _QWORD *v55; // [rsp+A0h] [rbp-98h]
  __int64 v56; // [rsp+A8h] [rbp-90h]
  __int64 v57; // [rsp+B0h] [rbp-88h]
  PVOID v58[2]; // [rsp+B8h] [rbp-80h] BYREF
  _QWORD Buffer[2]; // [rsp+C8h] [rbp-70h] BYREF
  _QWORD v60[2]; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v61[10]; // [rsp+E8h] [rbp-50h] BYREF
  __int64 v64; // [rsp+158h] [rbp+20h] BYREF

  v64 = a4;
  v6 = a4;
  v8 = a5;
  v39 = 0;
  v38 = 0;
  v53 = 0LL;
  v9 = (int *)&v54;
  if ( a6 )
    v9 = a6;
  *v9 = 0;
  Buffer[0] = a4;
  v10 = 0LL;
  v40 = 0LL;
  v11 = a2 + 640;
  v57 = a2 + 640;
  ExAcquirePushLockSharedEx(a2 + 640, 0LL);
  v37 = 1;
  v12 = 1;
  for ( LOBYTE(a6) = 1; ; LOBYTE(a6) = 0 )
  {
    v13 = RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(a2 + 1328), Buffer, &NodeOrParent, &SearchResult);
    v55 = v13;
    if ( !v13 )
      goto LABEL_5;
    v10 = v13[1];
    v40 = v10;
    v30 = *(_DWORD *)(v10 + 4);
    if ( (v30 & 1) == 0 )
      break;
    if ( (v30 & 0x2000000) != 0 )
    {
      v32 = *v9 | 2;
      *v9 = v32;
      if ( (v8 & 0x10) != 0 )
      {
        if ( (v8 & 0x20) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v10 + 28));
          *v9 |= 4u;
          v32 = *v9;
        }
        if ( (v8 & 0x40) != 0 )
        {
          NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v10);
          *v9 |= 8u;
          v32 = *v9;
        }
        *v9 = v32 | 1;
        goto LABEL_102;
      }
      if ( (v8 & 4) != 0 )
      {
        v10 = 0LL;
        goto LABEL_102;
      }
      ++NtfsFailedDIPRemoved;
    }
    if ( !v12 )
    {
      v61[0] = *(_QWORD *)(v10 + 8);
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v10 + 88) + 1328LL), v61);
      LOBYTE(v33) = 1;
      NtfsDereferenceMftView(a2, v10 + 8, v33);
      *(_DWORD *)(v10 + 4) &= ~0x40u;
      v10 = 0LL;
      goto LABEL_6;
    }
LABEL_88:
    ExReleasePushLockEx(v11, 0LL);
    ExAcquirePushLockExclusiveEx(v11, 0LL);
    v37 = 1;
    v12 = 0;
  }
  v31 = a3;
  if ( !a3 || *(_QWORD *)(v10 + 288) )
    goto LABEL_72;
  if ( v12 )
    goto LABEL_88;
  _InterlockedIncrement(a3 + 16);
  _InterlockedIncrement(a3 + 9);
  v34 = *(_QWORD *)(v10 + 288);
  if ( v34 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v34 + 36));
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v10 + 288) + 64LL)) )
    {
      TxfDeleteTxfRmcb(*(PVOID *)(v10 + 288));
      v31 = a3;
    }
  }
  *(_QWORD *)(v10 + 288) = v31;
  v6 = v64;
LABEL_72:
  *v9 |= 1u;
LABEL_5:
  if ( !v10 )
  {
LABEL_6:
    v51 = 0LL;
    ExReleasePushLockEx(v11, 0LL);
    v37 = 0;
    if ( v8 < 0 )
      goto LABEL_102;
    if ( (v8 & 1) != 0 || (unsigned int)v6 <= 8 && (v14 = 323, _bittest(&v14, v6)) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x148uLL, 0x6666744Eu);
      P = (PSLIST_ENTRY)PoolWithTag;
      v43 = (PSLIST_ENTRY)PoolWithTag;
      v16 = (__int64)PoolWithTag;
      v41 = (PSLIST_ENTRY)PoolWithTag;
      memset(PoolWithTag, 0, 0x148uLL);
      if ( (v8 & 1) != 0 )
      {
        if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2231243LL);
          NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2231243LL);
        }
        PoolWithTag[1] |= 4u;
      }
      v44 = PoolWithTag + 1;
      PoolWithTag[1] |= 2u;
    }
    else if ( (v8 & 2) != 0 )
    {
      ++dword_1C008C554;
      v28 = ExpInterlockedPopEntrySList(&NtfsFcbIndexLookasideList);
      P = v28;
      if ( !v28 )
      {
        ++dword_1C008C558;
        v28 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C008C570)(
                              (unsigned int)dword_1C008C564,
                              (unsigned int)dword_1C008C56C,
                              (unsigned int)dword_1C008C568);
        P = v28;
      }
      v43 = v28;
      v16 = (__int64)v28;
      v41 = v28;
      memset(v28, 0, 0x620uLL);
      v44 = (int *)&v28->Next + 1;
      HIDWORD(v28->Next) |= 0x400u;
    }
    else
    {
      ++dword_1C008C5D4;
      v15 = ExpInterlockedPopEntrySList(&NtfsFcbDataLookasideList);
      P = v15;
      if ( !v15 )
      {
        ++dword_1C008C5D8;
        v15 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C008C5F0)(
                              (unsigned int)dword_1C008C5E4,
                              (unsigned int)dword_1C008C5EC,
                              (unsigned int)dword_1C008C5E8);
        P = v15;
      }
      v43 = v15;
      v16 = (__int64)v15;
      v41 = v15;
      memset(v15, 0, 0x550uLL);
      v44 = (int *)&v15->Next + 1;
      HIDWORD(v15->Next) |= 0x200u;
    }
    v49 = v16;
    *(_DWORD *)v16 = 21497602;
    *(_QWORD *)(v16 + 48) = v16 + 40;
    *(_QWORD *)(v16 + 40) = v16 + 40;
    v52 = v16 + 88;
    *(_QWORD *)(v16 + 88) = a2;
    v17 = (PVOID *)(v16 + 288);
    v48 = (PVOID *)(v16 + 288);
    v18 = *(volatile signed __int32 **)(v16 + 288);
    if ( v18 != a3 )
    {
      if ( a3 )
      {
        _InterlockedIncrement(a3 + 16);
        _InterlockedIncrement(a3 + 9);
        v18 = (volatile signed __int32 *)*v17;
        v6 = v64;
        P = v43;
        v16 = (__int64)v41;
      }
      if ( v18 )
      {
        _InterlockedDecrement(v18 + 9);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v17 + 16, 0xFFFFFFFF) == 1 )
        {
          TxfDeleteTxfRmcb(*v17);
          v17 = v48;
        }
        v16 = (__int64)v41;
        P = v43;
        v6 = v64;
      }
      *v17 = (PVOID)a3;
    }
    v48 = (PVOID *)(v16 + 8);
    *(_QWORD *)(v16 + 8) = v6;
    *(_QWORD *)(v16 + 64) = v16 + 56;
    *(_QWORD *)(v16 + 56) = v16 + 56;
    *(_QWORD *)(v16 + 320) = 0LL;
    *(_QWORD *)(v16 + 184) = 0LL;
    if ( (v8 & 2) != 0 )
    {
      ++dword_1C008C754;
      v19 = ExpInterlockedPopEntrySList(&NtfsFcbNonpagedIndexLookasideList);
      if ( !v19 )
      {
        ++dword_1C008C758;
        v19 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C008C770)(
                              (unsigned int)dword_1C008C764,
                              (unsigned int)dword_1C008C76C,
                              (unsigned int)dword_1C008C768);
      }
      if ( v19 )
      {
        LODWORD(v19->Next) = 15730501;
LABEL_20:
        v47 = v19;
      }
      else
      {
        v19 = 0LL;
        v47 = 0LL;
      }
    }
    else
    {
      ++dword_1C008C7D4;
      v19 = ExpInterlockedPopEntrySList(&NtfsFcbNonpagedDataLookasideList);
      if ( !v19 )
      {
        ++dword_1C008C7D8;
        v19 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C008C7F0)(
                              (unsigned int)dword_1C008C7E4,
                              (unsigned int)dword_1C008C7EC,
                              (unsigned int)dword_1C008C7E8);
      }
      if ( v19 )
      {
        LODWORD(v19->Next) = 22546243;
        goto LABEL_20;
      }
      v19 = 0LL;
      v47 = 0LL;
    }
    *(_QWORD *)(v16 + 96) = v19;
    v53 = v19;
    if ( !v19 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2231330LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2231330LL);
    }
    NtfsReferenceMftView(a2, (unsigned int *)&v64);
    if ( (unsigned int)v6 < 0x10 || (v8 & 8) != 0 )
    {
      v21 = v44;
      *v44 |= 0x10000100u;
      v20 = *v44;
    }
    else
    {
      v20 = *(_DWORD *)(v49 + 4);
      v21 = v44;
    }
    v22 = *(_DWORD *)(a2 + 24);
    if ( (v22 & 1) != 0 )
    {
      v20 |= 0x80u;
      *v21 = v20;
      v22 = *(_DWORD *)(a2 + 24);
    }
    if ( (v22 & 8) != 0 )
      *v21 = v20 | 0x8000000;
    *(_BYTE *)(v16 + 216) = -1;
    v49 = v16 + 304;
    *(_QWORD *)(v16 + 304) = TxfCreateTxfFcb(*(_QWORD *)v52, 0, (int)&v64, *v21 & 0x400, 0, 1u);
    v45 = v8 & 0x40;
    if ( (v8 & 0x40) != 0 )
    {
      NtfsAcquireExclusiveFcb(a1, v16, 0LL, 5);
      v38 = 1;
      *v9 |= 8u;
    }
    ExAcquirePushLockExclusiveEx(a2 + 640, 0LL);
    v23 = RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(a2 + 1328), Buffer, &NodeOrParent, &SearchResult);
    v55 = v23;
    v24 = v8 & 0x20;
    if ( v23 )
    {
      v10 = v23[1];
      v56 = v10;
      if ( v24 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 28));
        *v9 |= 4u;
        P = v43;
        v16 = (__int64)v41;
        v10 = v56;
        v19 = v47;
      }
      v27 = a1;
      if ( v45 )
      {
        NtfsReleaseFcbEx(a1, v16, 1);
        v38 = 0;
        NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v10);
      }
      v39 = 1;
      *v9 |= 1u;
      ExReleasePushLockEx(a2 + 640, 0LL);
      v37 = 0;
      v51 = v10;
      v25 = v44;
    }
    else
    {
      v60[0] = v6;
      v60[1] = v16;
      RtlInsertElementGenericTableFullAvl((PRTL_AVL_TABLE)(a2 + 1328), v60, 0x10u, 0LL, NodeOrParent, SearchResult);
      v25 = v44;
      *v44 |= 0x40u;
      if ( v24 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v16 + 28));
        *v9 |= 4u;
        P = v43;
        v16 = (__int64)v41;
        v19 = v47;
      }
      ExReleasePushLockEx(a2 + 640, 0LL);
      v37 = 0;
      v10 = v16;
      v51 = v16;
      v27 = a1;
    }
    if ( v39 )
    {
      if ( (*v25 & 0x40) != 0 )
      {
        v58[0] = *v48;
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)v52 + 1328LL), v58);
        *v25 &= ~0x40u;
      }
      v35 = (_QWORD *)v49;
      if ( *(_QWORD *)v49 )
      {
        TxfDereferenceTxfFcb(*(PVOID *)v49);
        *v35 = 0LL;
      }
      LOBYTE(v26) = 1;
      NtfsDereferenceMftView(a2, &v64, v26);
      if ( v38 )
        NtfsReleaseFcbEx(v27, v16, 1);
      NtfsDeleteNonpagedFcb(v19);
      ExFreePoolWithTag(P, 0);
    }
    v11 = v57;
    goto LABEL_102;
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
LABEL_102:
  if ( v37 )
    ExReleasePushLockEx(v11, 0LL);
  return v10;
}
