/*
 * XREFs of TtDestroyTable @ 0x1C015610C
 * Callers:
 *     Ipv6pUninitializeRouterContext @ 0x1C0002460 (Ipv6pUninitializeRouterContext.c)
 *     Ipv6pInitializeRouterContext @ 0x1C0194A60 (Ipv6pInitializeRouterContext.c)
 * Callees:
 *     <none>
 */

void __fastcall TtDestroyTable(PVOID P)
{
  RtlCleanupTimerWheel(P);
  ExFreePoolWithTag(P, 0);
}
