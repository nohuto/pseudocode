/*
 * XREFs of ExpressBridgeInitializeLinkPowerManagement @ 0x1C00347BC
 * Callers:
 *     ExpressProcessNewRootPortBridge @ 0x1C0036D08 (ExpressProcessNewRootPortBridge.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C0052AE8 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 * Callees:
 *     ExpressDownstreamSwitchPortProcessAspmPolicy @ 0x1C004F9C8 (ExpressDownstreamSwitchPortProcessAspmPolicy.c)
 *     ExpressUpdateLinkPowerManagementSupport @ 0x1C00501C4 (ExpressUpdateLinkPowerManagementSupport.c)
 *     ExpressUpdateReceiveLaneExitLatency @ 0x1C005021C (ExpressUpdateReceiveLaneExitLatency.c)
 */

__int64 __fastcall ExpressBridgeInitializeLinkPowerManagement(_DWORD *a1, __int64 a2)
{
  if ( (PciSystemWideHackFlags & 0x40) == 0 )
  {
    if ( *a1 == 6 )
      ExpressDownstreamSwitchPortProcessAspmPolicy(a1, a1 + 346);
    if ( (int)ExpressUpdateLinkPowerManagementSupport(a2) >= 0 )
      ExpressUpdateReceiveLaneExitLatency();
  }
  return 0LL;
}
