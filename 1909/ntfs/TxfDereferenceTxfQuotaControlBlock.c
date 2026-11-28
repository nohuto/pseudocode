/*
 * XREFs of TxfDereferenceTxfQuotaControlBlock @ 0x1C022E578
 * Callers:
 *     TxfApplyChangesToTxfFcb @ 0x1C0019CF4 (TxfApplyChangesToTxfFcb.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C0117E80 (TxfTransCleanupOnTransEnd.c)
 *     TxfPushNewTxfVscbQuotaInfo @ 0x1C0231048 (TxfPushNewTxfVscbQuotaInfo.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C0232D84 (TxfUndoChangesToTxfFcb.c)
 *     TxfFreeVersionInTopsStream @ 0x1C023A75C (TxfFreeVersionInTopsStream.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000D3AC (ExFreeToNPagedLookasideList.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C0210260 (NtfsDereferenceQuotaControlBlock.c)
 */

void __fastcall TxfDereferenceTxfQuotaControlBlock(__int64 a1, __int64 a2, char a3)
{
  struct _FAST_MUTEX *v3; // rdi
  __int64 v8; // rax

  v3 = (struct _FAST_MUTEX *)(a1 + 6288);
  if ( !a3 )
    ExAcquireFastMutexUnsafe(v3);
  if ( (*(_DWORD *)(a2 + 4))-- == 1 )
  {
    v8 = *(_QWORD *)(a2 + 8);
    if ( v8 )
    {
      *(_QWORD *)(v8 + 48) = 0LL;
      NtfsDereferenceQuotaControlBlock(a1, (PVOID *)(a2 + 8), 0);
    }
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfQuotaControlLookasideList, (PVOID)a2);
  }
  if ( !a3 )
    ExReleaseFastMutexUnsafe(v3);
}
