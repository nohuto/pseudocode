/*
 * XREFs of TxfRestoreIsoSnapshots @ 0x1C0231BBC
 * Callers:
 *     TxfCompleteRequest @ 0x1C0008434 (TxfCompleteRequest.c)
 *     NtfsProcessException @ 0x1C00087F8 (NtfsProcessException.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C00D2F58 (TxfInsertNamesIntoParentIsoTree.c)
 *     NtfsAbortTransaction @ 0x1C0122BCC (NtfsAbortTransaction.c)
 *     NtfsCompleteLargeAllocation @ 0x1C01DD090 (NtfsCompleteLargeAllocation.c)
 * Callees:
 *     TxfDeleteSavedDeletedLink @ 0x1C0008764 (TxfDeleteSavedDeletedLink.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceTxfFcb @ 0x1C00E0DEC (TxfDereferenceTxfFcb.c)
 *     TxfLookupIsoName @ 0x1C0137F40 (TxfLookupIsoName.c)
 *     TxfDeleteIsoNames @ 0x1C02385F4 (TxfDeleteIsoNames.c)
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
  __int64 v14; // [rsp+30h] [rbp-28h] BYREF
  __int64 v15; // [rsp+38h] [rbp-20h]
  __int16 *v16; // [rsp+68h] [rbp+10h] BYREF

  v14 = 0LL;
  v15 = 0LL;
  while ( Entry )
  {
    v2 = *((_QWORD *)Entry + 5);
    if ( !v2 )
      goto LABEL_18;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v2 + 64) + 136LL), 1u);
    LOWORD(v14) = 0;
    WORD1(v14) = (unsigned __int8)(*((_WORD *)Entry + 4) >> 1);
    v15 = *((_QWORD *)Entry + 2);
    v3 = TxfLookupIsoName(*((_QWORD *)Entry + 5), &v14, 0, 0LL, &v16);
    v4 = v16;
    if ( v3 == v16 )
      v3 = (__int16 *)*((_QWORD *)v16 + 1);
    if ( (*Entry & 2) != 0 )
    {
      *v16 &= 0x7FCFu;
      if ( v3 )
        *v3 &= 0x7FCFu;
      v5 = 0LL;
      v6 = v4;
      goto LABEL_12;
    }
    if ( (*Entry & 1) != 0 )
    {
      *v3 &= 0x7FCFu;
      v5 = 1LL;
      v6 = v3;
LABEL_12:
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
LABEL_18:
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
