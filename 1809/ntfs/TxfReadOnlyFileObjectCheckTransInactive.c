/*
 * XREFs of TxfReadOnlyFileObjectCheckTransInactive @ 0x1C0058804
 * Callers:
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CDE90 (TxfSetupTransactionContextFromCcb.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfReadOnlyFileObjectCheckTransInactive(__int64 a1)
{
  if ( TmIsTransactionActive(*(PKTRANSACTION *)(a1 + 232)) )
    return 0;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  if ( *(_DWORD *)(a1 + 12) >= 2u )
  {
    *(_DWORD *)(a1 + 4) -= *(_DWORD *)(a1 + 12) >> 1;
    *(_DWORD *)(a1 + 12) = 1;
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  return 1;
}
