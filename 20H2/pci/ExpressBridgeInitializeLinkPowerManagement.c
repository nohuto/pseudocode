/*
 * XREFs of ExpressBridgeInitializeLinkPowerManagement @ 0x1C003EF10
 * Callers:
 *     ExpressProcessNewRootPortBridge @ 0x1C003EC90 (ExpressProcessNewRootPortBridge.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C0062434 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 * Callees:
 *     ExpressDownstreamSwitchPortProcessAspmPolicy @ 0x1C005E808 (ExpressDownstreamSwitchPortProcessAspmPolicy.c)
 *     ExpressUpdateLinkPowerManagementSupport @ 0x1C005F160 (ExpressUpdateLinkPowerManagementSupport.c)
 *     ExpressUpdateReceiveLaneExitLatency @ 0x1C005F1B8 (ExpressUpdateReceiveLaneExitLatency.c)
 */

__int64 __fastcall ExpressBridgeInitializeLinkPowerManagement(_DWORD *a1, __int64 a2)
{
  if ( (PciSystemWideHackFlags & 0x40) == 0 )
  {
    if ( *a1 == 6 )
      ExpressDownstreamSwitchPortProcessAspmPolicy(a1, a1 + 468);
    if ( (int)ExpressUpdateLinkPowerManagementSupport(a2) >= 0 )
      ExpressUpdateReceiveLaneExitLatency();
  }
  return 0LL;
}
