/*
 * XREFs of TxfDeleteTxfFo @ 0x1C0170EAC
 * Callers:
 *     NtfsCommonClose @ 0x1C00E5580 (NtfsCommonClose.c)
 *     NtfsOpenAttribute @ 0x1C0158940 (NtfsOpenAttribute.c)
 *     NtfsDeleteCcb @ 0x1C017C40C (NtfsDeleteCcb.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00166BC (ExFreeToNPagedLookasideList.c)
 *     TxfDereferenceTxfVscb @ 0x1C0170F20 (TxfDereferenceTxfVscb.c)
 *     TxfDereferenceTransaction @ 0x1C01801A0 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C01803A0 (TxfTransMgrSearchAddTrans.c)
 */

void __fastcall TxfDeleteTxfFo(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0LL;
  if ( (*(_DWORD *)(a2 + 4) & 0x20) != 0 )
  {
    TxfTransMgrSearchAddTrans(a1, 0LL, *(_QWORD *)(a2 + 56), 84LL, 0LL, &v5);
    if ( v5 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v5 + 24) + 80LL), 1u);
      v3 = v5;
      if ( *(_QWORD *)(a2 + 64) == *(_QWORD *)(v5 + 304) && *(_DWORD *)(v5 + 12) >= 2u )
      {
        --*(_DWORD *)(v5 + 4);
        *(_DWORD *)(v5 + 12) = *(_DWORD *)(v5 + 12) & 1 | (2 * (*(_DWORD *)(v5 + 12) >> 1) - 2);
        v3 = v5;
      }
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 24) + 80LL));
      LOBYTE(v4) = 1;
      TxfDereferenceTransaction(&v5, v4);
    }
  }
  if ( (*(_DWORD *)(a2 + 4) & 2) == 0 )
  {
    ObDereferenceObjectDeferDelete(*(PVOID *)(a2 + 56));
    TxfDereferenceTxfVscb(*(PVOID *)(a2 + 8));
  }
  ExFreePoolWithTag(*(PVOID *)(a2 + 40), 0);
  ExFreeToNPagedLookasideList(&TxfFoLookasideList, (PVOID)a2);
}
