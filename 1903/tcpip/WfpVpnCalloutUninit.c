/*
 * XREFs of WfpVpnCalloutUninit @ 0x1C0168DC4
 * Callers:
 *     WfpVpnAppTriggerInit @ 0x1C00AA258 (WfpVpnAppTriggerInit.c)
 *     WfpVpnAppTriggerUninit @ 0x1C016878C (WfpVpnAppTriggerUninit.c)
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
    result = FwpsCalloutUnregisterByKey0(&stru_1C01D17A8);
    vpnFlowTrackingCalloutV6Init = 0;
  }
  return result;
}
