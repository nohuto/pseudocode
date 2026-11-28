/*
 * XREFs of WfpVpnCalloutUninit @ 0x1C01338B4
 * Callers:
 *     WfpVpnAppTriggerInit @ 0x1C013304C (WfpVpnAppTriggerInit.c)
 *     WfpVpnAppTriggerUninit @ 0x1C01331B8 (WfpVpnAppTriggerUninit.c)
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
    result = FwpsCalloutUnregisterByKey0(&stru_1C01BBC30);
    vpnFlowTrackingCalloutV6Init = 0;
  }
  return result;
}
