/*
 * XREFs of StartIdleTimer @ 0x1C0021EC0
 * Callers:
 *     ParentSetD0 @ 0x1C0003760 (ParentSetD0.c)
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x1C0003E70 (UnblockWorkBlockedOnPendingParentD0.c)
 *     UnblockAllPendedPdoD0Irps @ 0x1C0004F30 (UnblockAllPendedPdoD0Irps.c)
 *     CancelFdoIdleIrp @ 0x1C00051F0 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C0005620 (DispatchPdoSetPower.c)
 *     EnableIdleTimer @ 0x1C00078A0 (EnableIdleTimer.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00064D0 (WPP_RECORDER_SF_.c)
 */

BOOLEAN __fastcall StartIdleTimer(__int64 a1, char a2)
{
  __int64 v2; // rsi
  __int64 v4; // rbx

  v2 = *(unsigned int *)(a1 + 864);
  v4 = -1LL;
  if ( !a2 )
    v4 = -10000 * v2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), 4, 7, 53, (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids);
  return KeSetCoalescableTimer((PKTIMER)(a1 + 704), (LARGE_INTEGER)v4, v2, 0x1F4u, (PKDPC)(a1 + 792));
}
