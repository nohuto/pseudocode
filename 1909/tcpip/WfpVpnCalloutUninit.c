/*
 * XREFs of WfpVpnCalloutUninit @ 0x1C01687B4
 * Callers:
 *     WfpVpnAppTriggerInit @ 0x1C00AB8F8 (WfpVpnAppTriggerInit.c)
 *     WfpVpnAppTriggerUninit @ 0x1C016817C (WfpVpnAppTriggerUninit.c)
 * Callees:
 *     <none>
 */

NTSTATUS WfpVpnCalloutUninit()
{
  NTSTATUS result; // eax

  if ( vpnFlowTrackingCalloutV4Init == 1 )
  {
    result = FwpsCalloutUnregisterByKey0(&calloutKey);
    vpnFlowTrackingCalloutV4Init = 0;
  }
  if ( vpnFlowTrackingCalloutV6Init == 1 )
  {
    result = FwpsCalloutUnregisterByKey0(&stru_1C01D1C38);
    vpnFlowTrackingCalloutV6Init = 0;
  }
  return result;
}
