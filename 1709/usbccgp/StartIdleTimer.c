/*
 * XREFs of StartIdleTimer @ 0x1C001F8A0
 * Callers:
 *     ParentSetD0 @ 0x1C0002500 (ParentSetD0.c)
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x1C0003120 (UnblockWorkBlockedOnPendingParentD0.c)
 *     UnblockAllPendedPdoD0Irps @ 0x1C0003D50 (UnblockAllPendedPdoD0Irps.c)
 *     CancelFdoIdleIrp @ 0x1C0003FF0 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C0004220 (DispatchPdoSetPower.c)
 *     EnableIdleTimer @ 0x1C0006370 (EnableIdleTimer.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0005260 (WPP_RECORDER_SF_.c)
 */

BOOLEAN __fastcall StartIdleTimer(__int64 a1, char a2)
{
  __int64 v2; // rsi
  __int64 v4; // rbx

  v2 = *(unsigned int *)(a1 + 864);
  if ( a2 )
    v4 = -1LL;
  else
    v4 = -10000 * v2;
  WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), 4, 7, 53, (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids);
  return KeSetCoalescableTimer((PKTIMER)(a1 + 704), (LARGE_INTEGER)v4, v2, 0x1F4u, (PKDPC)(a1 + 792));
}
