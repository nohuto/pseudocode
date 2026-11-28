/*
 * XREFs of TxfAuditTransactionState @ 0x1C0256E44
 * Callers:
 *     TxfKtmNotification @ 0x1C002B230 (TxfKtmNotification.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfAuditTransactionState(__int64 a1, __int64 a2, ULONG a3)
{
  SeAuditTransactionStateChange((GUID *)(a2 + 256), (GUID *)(*(_QWORD *)(a2 + 208) + 672LL), a3);
}
