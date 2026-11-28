/*
 * XREFs of TxfAuditTransactionState @ 0x1C02580C4
 * Callers:
 *     TxfKtmNotification @ 0x1C002ACA0 (TxfKtmNotification.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfAuditTransactionState(__int64 a1, __int64 a2, ULONG a3)
{
  SeAuditTransactionStateChange((GUID *)(a2 + 256), (GUID *)(*(_QWORD *)(a2 + 208) + 672LL), a3);
}
