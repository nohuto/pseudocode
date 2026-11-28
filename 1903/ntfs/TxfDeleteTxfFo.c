/*
 * XREFs of TxfDeleteTxfFo @ 0x1C014742C
 * Callers:
 *     NtfsOpenAttribute @ 0x1C00F5970 (NtfsOpenAttribute.c)
 *     NtfsCommonClose @ 0x1C0110860 (NtfsCommonClose.c)
 *     NtfsDeleteCcb @ 0x1C0159288 (NtfsDeleteCcb.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C00D9250 (TxfTransMgrSearchAddTrans.c)
 *     TxfDereferenceTransaction @ 0x1C00E0570 (TxfDereferenceTransaction.c)
 *     TxfDereferenceTxfVscb @ 0x1C01474A8 (TxfDereferenceTxfVscb.c)
 */

void __fastcall TxfDeleteTxfFo(__int64 a1, __int64 a2)
{
  GUID *v3; // rdi
  GUID *v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0LL;
  if ( (*(_DWORD *)(a2 + 4) & 0x20) != 0 )
  {
    TxfTransMgrSearchAddTrans(a1, 0LL, *(struct _KTRANSACTION **)(a2 + 56), 0x54u, 0LL, &v4);
    v3 = v4;
    if ( v4 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v4[1].Data4 + 80LL), 1u);
      if ( *(_QWORD *)(a2 + 64) == *(_QWORD *)&v3[19].Data1 && *(_DWORD *)&v3->Data4[4] >= 2u )
      {
        --*(_DWORD *)&v3->Data2;
        *(_DWORD *)&v3->Data4[4] = *(_DWORD *)&v3->Data4[4] & 1 | (2 * (*(_DWORD *)&v3->Data4[4] >> 1) - 2);
      }
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v3[1].Data4 + 80LL));
      TxfDereferenceTransaction((__int64 *)&v4, 1);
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
