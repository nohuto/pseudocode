/*
 * XREFs of FlpNdisRequest @ 0x1C00AADE8
 * Callers:
 *     FlpRemoveWolPattern @ 0x1C009F594 (FlpRemoveWolPattern.c)
 *     FlpSetAddressListWithNdis @ 0x1C00AAC94 (FlpSetAddressListWithNdis.c)
 *     FlpOpenAdapterComplete @ 0x1C00BBB58 (FlpOpenAdapterComplete.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C00D62B8 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpAddWolForTcpSyn @ 0x1C00D6318 (FlpAddWolForTcpSyn.c)
 *     FlpSetArpNDOffload @ 0x1C00D6A9C (FlpSetArpNDOffload.c)
 *     FlpSetTaskOffloadParameters @ 0x1C00DAD34 (FlpSetTaskOffloadParameters.c)
 *     FlpSetOid @ 0x1C00E0F7C (FlpSetOid.c)
 *     FlIfProviderQueryObject @ 0x1C01AC600 (FlIfProviderQueryObject.c)
 *     FlUnbindAdapter @ 0x1C01AE2A0 (FlUnbindAdapter.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1C01AE588 (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlpDisableWakeup @ 0x1C01AEC08 (FlpDisableWakeup.c)
 *     FlSetAllInterfaceParameters @ 0x1C01B0E50 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01B1050 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C01B1390 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1C01B1440 (FlSetAllTunnelPotentialRouterParameters.c)
 *     FlpSetAddressWolPattern @ 0x1C01B248C (FlpSetAddressWolPattern.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C00AB128 (FlpNdisRequestUnderReference.c)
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
