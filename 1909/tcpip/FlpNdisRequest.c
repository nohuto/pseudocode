/*
 * XREFs of FlpNdisRequest @ 0x1C008C4C4
 * Callers:
 *     FlpRemoveWolPattern @ 0x1C0086294 (FlpRemoveWolPattern.c)
 *     FlpSetAddressListWithNdis @ 0x1C008C380 (FlpSetAddressListWithNdis.c)
 *     FlpOpenAdapterComplete @ 0x1C00AC558 (FlpOpenAdapterComplete.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C00CB0F8 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpAddWolForTcpSyn @ 0x1C00CB164 (FlpAddWolForTcpSyn.c)
 *     FlpSetArpNDOffload @ 0x1C00CB934 (FlpSetArpNDOffload.c)
 *     FlpSetTaskOffloadParameters @ 0x1C00CF2F8 (FlpSetTaskOffloadParameters.c)
 *     FlpSetOid @ 0x1C00D4DC8 (FlpSetOid.c)
 *     FlUnbindAdapter @ 0x1C01AF810 (FlUnbindAdapter.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1C01AFB04 (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlpDisableWakeup @ 0x1C01B01A8 (FlpDisableWakeup.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1C01B03D4 (FlpHandlePowerSourceChangeForWol.c)
 *     FlIfProviderQueryObject @ 0x1C01B2D30 (FlIfProviderQueryObject.c)
 *     FlSetAllInterfaceParameters @ 0x1C01B3AA0 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01B3CB0 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C01B3FF0 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1C01B40A0 (FlSetAllTunnelPotentialRouterParameters.c)
 *     FlpSetAddressWolPattern @ 0x1C01B52A8 (FlpSetAddressWolPattern.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C008C7E0 (FlpNdisRequestUnderReference.c)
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
