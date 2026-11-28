/*
 * XREFs of TxfRestoreIsoSnapshots @ 0x1C0226744
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     TxfCompleteRequest @ 0x1C00285D4 (TxfCompleteRequest.c)
 *     NtfsCompleteLargeAllocation @ 0x1C013A26C (NtfsCompleteLargeAllocation.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C014CCF8 (TxfInsertNamesIntoParentIsoTree.c)
 *     NtfsAbortTransaction @ 0x1C02082AC (NtfsAbortTransaction.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     TxfDeleteSavedDeletedLink @ 0x1C002850C (TxfDeleteSavedDeletedLink.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceTxfFcb @ 0x1C013AB68 (TxfDereferenceTxfFcb.c)
 *     TxfLookupIsoName @ 0x1C013EC38 (TxfLookupIsoName.c)
 *     TxfDeleteIsoNames @ 0x1C022CDF0 (TxfDeleteIsoNames.c)
 */

void __fastcall TxfRestoreIsoSnapshots(int *Entry)
{
  __int64 v2; // rcx
  __int16 *v3; // rdi
  __int16 *v4; // rsi
  __int64 v5; // r8
  __int16 *v6; // rdx
  int v7; // eax
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  _QWORD *v12; // rdi
  void *v13; // rcx
  __int16 v14; // [rsp+30h] [rbp-28h] BYREF
  char v15; // [rsp+32h] [rbp-26h]
  char v16; // [rsp+33h] [rbp-25h]
  __int64 v17; // [rsp+38h] [rbp-20h]
  __int16 *v18; // [rsp+68h] [rbp+10h] BYREF

  while ( Entry )
  {
    v2 = *((_QWORD *)Entry + 5);
    if ( !v2 )
      goto LABEL_17;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v2 + 64) + 136LL), 1u);
    v14 = 0;
    v15 = *((_WORD *)Entry + 4) >> 1;
    v16 = 0;
    v17 = *((_QWORD *)Entry + 2);
    v3 = TxfLookupIsoName(*((_QWORD *)Entry + 5), &v14, 0, 0LL, &v18);
    v4 = v18;
    if ( v3 == v18 )
      v3 = (__int16 *)*((_QWORD *)v18 + 1);
    if ( (*Entry & 2) != 0 )
    {
      *v18 &= 0x7FCFu;
      if ( v3 )
        *v3 &= 0x7FCFu;
      v5 = 0LL;
      v6 = v4;
      goto LABEL_11;
    }
    if ( (*Entry & 1) != 0 )
    {
      *v3 &= 0x7FCFu;
      v5 = 1LL;
      v6 = v3;
LABEL_11:
      TxfDeleteIsoNames(*((_QWORD *)Entry + 5), v6, v5);
    }
    v7 = *Entry;
    if ( (*Entry & 4) != 0 )
    {
      *v3 = *((_WORD *)Entry + 12);
      v7 = *Entry;
    }
    if ( (v7 & 8) != 0 )
      *v4 = *((_WORD *)Entry + 13);
    --*(_DWORD *)(*((_QWORD *)Entry + 5) + 28LL);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)Entry + 5) + 64LL) + 136LL));
LABEL_17:
    if ( (*Entry & 0x10) != 0 )
    {
      v8 = *((_QWORD *)Entry + 6);
      if ( v8 )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v8 + 136), 1u);
        v9 = (_QWORD *)*((_QWORD *)Entry + 7);
        v10 = *v9;
        v11 = (_QWORD *)v9[1];
        if ( *(_QWORD **)(*v9 + 8LL) != v9 || (_QWORD *)*v11 != v9 )
          __fastfail(3u);
        *v11 = v10;
        *(_QWORD *)(v10 + 8) = v11;
        TxfDeleteSavedDeletedLink(*((_QWORD **)Entry + 7));
        ExReleaseResourceLite(*(PERESOURCE *)(*((_QWORD *)Entry + 6) + 136LL));
        TxfDereferenceTxfFcb(*((PERESOURCE **)Entry + 6), 0);
      }
    }
    v12 = Entry;
    Entry = (int *)*((_QWORD *)Entry + 4);
    v13 = (void *)v12[2];
    if ( v13 )
      ExFreePoolWithTag(v13, 0);
    ExFreeToNPagedLookasideList(&TxfIsoSnapshotLookasideList, v12);
  }
}
