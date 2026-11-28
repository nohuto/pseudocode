/*
 * XREFs of FlpNdisRequest @ 0x1C0098F3C
 * Callers:
 *     FlpRemoveWolPattern @ 0x1C008A720 (FlpRemoveWolPattern.c)
 *     FlpQueryOid @ 0x1C0093128 (FlpQueryOid.c)
 *     FlpSetAddressListWithNdis @ 0x1C0093890 (FlpSetAddressListWithNdis.c)
 *     FlpSetOid @ 0x1C00A35D0 (FlpSetOid.c)
 *     FlUnbindAdapter @ 0x1C019EDE0 (FlUnbindAdapter.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C019F754 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpAddWolForTcpSyn @ 0x1C019F960 (FlpAddWolForTcpSyn.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1C019FB1C (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlpDisableWakeup @ 0x1C01A064C (FlpDisableWakeup.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1C01A0D34 (FlpHandlePowerSourceChangeForWol.c)
 *     FlpOpenAdapterComplete @ 0x1C01A12F8 (FlpOpenAdapterComplete.c)
 *     FlpSetTaskOffloadParameters @ 0x1C01A2F74 (FlpSetTaskOffloadParameters.c)
 *     FlIfProviderQueryObject @ 0x1C01A4680 (FlIfProviderQueryObject.c)
 *     FlSetAllInterfaceParameters @ 0x1C01A5E40 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01A6040 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C01A6380 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1C01A6430 (FlSetAllTunnelPotentialRouterParameters.c)
 *     FlpSetAddressWolPattern @ 0x1C01A7724 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01A7914 (FlpSetArpNDOffload.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C0098FEC (FlpNdisRequestUnderReference.c)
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
