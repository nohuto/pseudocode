/*
 * XREFs of FlpNdisRequest @ 0x1C0091F5C
 * Callers:
 *     FlpRemoveWolPattern @ 0x1C0083AC0 (FlpRemoveWolPattern.c)
 *     FlpQueryOid @ 0x1C008C1D8 (FlpQueryOid.c)
 *     FlpSetAddressListWithNdis @ 0x1C008C8A4 (FlpSetAddressListWithNdis.c)
 *     FlpSetOid @ 0x1C009C630 (FlpSetOid.c)
 *     FlUnbindAdapter @ 0x1C019DFF0 (FlUnbindAdapter.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C019E964 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpAddWolForTcpSyn @ 0x1C019EB70 (FlpAddWolForTcpSyn.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1C019ED2C (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlpDisableWakeup @ 0x1C019F85C (FlpDisableWakeup.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1C019FF44 (FlpHandlePowerSourceChangeForWol.c)
 *     FlpOpenAdapterComplete @ 0x1C01A0508 (FlpOpenAdapterComplete.c)
 *     FlpSetTaskOffloadParameters @ 0x1C01A2184 (FlpSetTaskOffloadParameters.c)
 *     FlIfProviderQueryObject @ 0x1C01A3890 (FlIfProviderQueryObject.c)
 *     FlSetAllInterfaceParameters @ 0x1C01A5050 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01A5250 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C01A5590 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1C01A5640 (FlSetAllTunnelPotentialRouterParameters.c)
 *     FlpSetAddressWolPattern @ 0x1C01A6934 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01A6B24 (FlpSetArpNDOffload.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C009200C (FlpNdisRequestUnderReference.c)
 */

__int64 __fastcall FlpNdisRequest(__int64 a1, int a2, int a3, int a4, __int64 a5, int a6, __int64 a7)
{
  unsigned int v11; // ebx

  v11 = -1073741738;
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), 1u) )
  {
    v11 = FlpNdisRequestUnderReference(a1, a2, a3, a4, a5, a6, a7);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), 1u);
  }
  return v11;
}
