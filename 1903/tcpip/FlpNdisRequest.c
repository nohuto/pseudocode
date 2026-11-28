/*
 * XREFs of FlpNdisRequest @ 0x1C008ADF4
 * Callers:
 *     FlpRemoveWolPattern @ 0x1C00852A4 (FlpRemoveWolPattern.c)
 *     FlpSetAddressListWithNdis @ 0x1C008ACB0 (FlpSetAddressListWithNdis.c)
 *     FlpOpenAdapterComplete @ 0x1C00AAEB8 (FlpOpenAdapterComplete.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C00C87A0 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpAddWolForTcpSyn @ 0x1C00C880C (FlpAddWolForTcpSyn.c)
 *     FlpSetArpNDOffload @ 0x1C00C8FDC (FlpSetArpNDOffload.c)
 *     FlpSetTaskOffloadParameters @ 0x1C00CC9A8 (FlpSetTaskOffloadParameters.c)
 *     FlpSetOid @ 0x1C00D2478 (FlpSetOid.c)
 *     FlUnbindAdapter @ 0x1C01AFD50 (FlUnbindAdapter.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1C01B0044 (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlpDisableWakeup @ 0x1C01B06E8 (FlpDisableWakeup.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1C01B0914 (FlpHandlePowerSourceChangeForWol.c)
 *     FlIfProviderQueryObject @ 0x1C01B3270 (FlIfProviderQueryObject.c)
 *     FlSetAllInterfaceParameters @ 0x1C01B3FE0 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01B41F0 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C01B4530 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1C01B45E0 (FlSetAllTunnelPotentialRouterParameters.c)
 *     FlpSetAddressWolPattern @ 0x1C01B57E8 (FlpSetAddressWolPattern.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C008B110 (FlpNdisRequestUnderReference.c)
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
