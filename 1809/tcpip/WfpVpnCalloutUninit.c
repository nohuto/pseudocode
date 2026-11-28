/*
 * XREFs of WfpVpnCalloutUninit @ 0x1C0167204
 * Callers:
 *     WfpVpnAppTriggerInit @ 0x1C00BAECC (WfpVpnAppTriggerInit.c)
 *     WfpVpnAppTriggerUninit @ 0x1C0166BD8 (WfpVpnAppTriggerUninit.c)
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
    result = FwpsCalloutUnregisterByKey0(&stru_1C01CF5D0);
    vpnFlowTrackingCalloutV6Init = 0;
  }
  return result;
}
