/*
 * XREFs of ExpressBridgeInitializeLinkPowerManagement @ 0x1C004C1C8
 * Callers:
 *     ExpressProcessNewRootPortBridge @ 0x1C0040CCC (ExpressProcessNewRootPortBridge.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C0058B94 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 * Callees:
 *     ExpressDownstreamSwitchPortProcessAspmPolicy @ 0x1C0055678 (ExpressDownstreamSwitchPortProcessAspmPolicy.c)
 *     ExpressUpdateLinkPowerManagementSupport @ 0x1C0055F9C (ExpressUpdateLinkPowerManagementSupport.c)
 *     ExpressUpdateReceiveLaneExitLatency @ 0x1C0055FF4 (ExpressUpdateReceiveLaneExitLatency.c)
 */

__int64 __fastcall ExpressBridgeInitializeLinkPowerManagement(_DWORD *a1, __int64 a2)
{
  __int64 v4; // rcx

  if ( (PciSystemWideHackFlags & 0x40) == 0 )
  {
    if ( *a1 == 6 )
      ExpressDownstreamSwitchPortProcessAspmPolicy(a1, a1 + 362);
    if ( (int)ExpressUpdateLinkPowerManagementSupport(a2) >= 0 )
      ExpressUpdateReceiveLaneExitLatency(v4);
  }
  return 0LL;
}
