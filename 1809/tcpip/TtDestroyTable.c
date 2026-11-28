/*
 * XREFs of TtDestroyTable @ 0x1C0179420
 * Callers:
 *     Ipv6pInitializeRouterContext @ 0x1C01A6320 (Ipv6pInitializeRouterContext.c)
 *     Ipv6pUninitializeRouterContext @ 0x1C01A7370 (Ipv6pUninitializeRouterContext.c)
 * Callees:
 *     <none>
 */

void __fastcall TtDestroyTable(PVOID P)
{
  RtlCleanupTimerWheel(P);
  ExFreePoolWithTag(P, 0);
}
