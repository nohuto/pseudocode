/*
 * XREFs of TxfTransRemoveTxfFcbFromPendingList @ 0x1C027989C
 * Callers:
 *     TxfUndoChangesToTxfFcb @ 0x1C025D5D4 (TxfUndoChangesToTxfFcb.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfTransRemoveTxfFcbFromPendingList(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  _QWORD *v7; // rax
  __int64 v8; // rdx
  _QWORD *v9; // rcx
  __int64 v10; // rcx

  if ( *(_QWORD *)(a1 + 392) != a2 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(a3 + 136));
    *a4 = 0;
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL), 1u);
  if ( !*a4 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a3 + 136), 1u);
    *a4 = 1;
  }
  v7 = (_QWORD *)(a3 + 72);
  v8 = *(_QWORD *)(a3 + 72);
  if ( *(_QWORD *)(v8 + 8) != a3 + 72 || (v9 = *(_QWORD **)(a3 + 80), (_QWORD *)*v9 != v7) )
    __fastfail(3u);
  *v9 = v8;
  *(_QWORD *)(v8 + 8) = v9;
  *(_QWORD *)(a3 + 80) = a3 + 72;
  *v7 = v7;
  v10 = *(_QWORD *)(a2 + 24);
  --*(_DWORD *)(a2 + 372);
  ExReleaseResourceLite((PERESOURCE)(v10 + 80));
}
