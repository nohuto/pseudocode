/*
 * XREFs of TxfReleaseTempTxLock @ 0x1C0054218
 * Callers:
 *     TxfTransCleanupOnTransEnd @ 0x1C012A6CC (TxfTransCleanupOnTransEnd.c)
 *     TxfTransDoNextUndo @ 0x1C02188D0 (TxfTransDoNextUndo.c)
 * Callees:
 *     TxfDereferenceTxfFcb @ 0x1C012AC38 (TxfDereferenceTxfFcb.c)
 */

__int64 __fastcall TxfReleaseTempTxLock(PVOID *a1)
{
  __int64 result; // rax

  ExAcquireResourceExclusiveLite(*((PERESOURCE *)*a1 + 16), 1u);
  *((_DWORD *)*a1 + 1) &= 0xF7BFFFFF;
  result = TxfDereferenceTxfFcb(*a1);
  *a1 = 0LL;
  return result;
}
