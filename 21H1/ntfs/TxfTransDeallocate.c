/*
 * XREFs of TxfTransDeallocate @ 0x1C017CA94
 * Callers:
 *     TxfDereferenceTransaction @ 0x1C01851FC (TxfDereferenceTransaction.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0008B64 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall TxfTransDeallocate(PVOID Entry)
{
  void *v2; // rcx

  ExDeleteResourceLite((PERESOURCE)(*((_QWORD *)Entry + 3) + 80LL));
  ExFreeToNPagedLookasideList(&TxfTransSyncLookasideList, *((PVOID *)Entry + 3));
  v2 = (void *)*((_QWORD *)Entry + 49);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  ExFreeToNPagedLookasideList(&TransObjectLookasideList, Entry);
}
