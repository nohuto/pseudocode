/*
 * XREFs of WfpVpnCalloutUninit @ 0x1C013BAB4
 * Callers:
 *     WfpVpnAppTriggerInit @ 0x1C013B1B0 (WfpVpnAppTriggerInit.c)
 *     WfpVpnAppTriggerUninit @ 0x1C013B340 (WfpVpnAppTriggerUninit.c)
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
    result = FwpsCalloutUnregisterByKey0(&stru_1C01D4BA0);
    vpnFlowTrackingCalloutV6Init = 0;
  }
  return result;
}
