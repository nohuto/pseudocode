/*
 * XREFs of FlpNdisRequest @ 0x1C0081064
 * Callers:
 *     FlpSetAddressListWithNdis @ 0x1C0080B40 (FlpSetAddressListWithNdis.c)
 *     FlpRemoveWolPattern @ 0x1C0081ED0 (FlpRemoveWolPattern.c)
 *     FlpSetTaskOffloadParameters @ 0x1C018D9CC (FlpSetTaskOffloadParameters.c)
 *     FlpSetTcpChimneyOffloadParameters @ 0x1C018DB44 (FlpSetTcpChimneyOffloadParameters.c)
 *     FlIfProviderQueryObject @ 0x1C018E4B0 (FlIfProviderQueryObject.c)
 *     FlSetAllInterfaceParameters @ 0x1C018FD70 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C018FF50 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C0190280 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1C0190330 (FlSetAllTunnelPotentialRouterParameters.c)
 *     FlUnbindAdapter @ 0x1C0192760 (FlUnbindAdapter.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C01930D0 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpAddWolForTcpSyn @ 0x1C01932AC (FlpAddWolForTcpSyn.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1C0193438 (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlpDisableWakeup @ 0x1C0193FE8 (FlpDisableWakeup.c)
 *     FlpOpenAdapterComplete @ 0x1C0194820 (FlpOpenAdapterComplete.c)
 *     FlpSetOid @ 0x1C01965B0 (FlpSetOid.c)
 *     FlpSetAddressWolPattern @ 0x1C01970F8 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01972D8 (FlpSetArpNDOffload.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C00816CC (FlpNdisRequestUnderReference.c)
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
