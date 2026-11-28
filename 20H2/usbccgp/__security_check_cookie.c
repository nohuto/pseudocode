/*
 * XREFs of __security_check_cookie @ 0x1C000D200
 * Callers:
 *     USBD_QueryUsbCapability @ 0x1C000733C (USBD_QueryUsbCapability.c)
 *     USBD_CreateHandle @ 0x1C000B4E0 (USBD_CreateHandle.c)
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x1C000D8F8 (wil_details_FeatureReporting_ReportUsageToServiceDirect.c)
 *     wil_details_StagingConfig_Load @ 0x1C000DD48 (wil_details_StagingConfig_Load.c)
 *     ValidateAndPopulateEndpointPriorities @ 0x1C000E380 (ValidateAndPopulateEndpointPriorities.c)
 *     CheckIppUsbAltIndex @ 0x1C000F06C (CheckIppUsbAltIndex.c)
 *     __GSHandlerCheckCommon @ 0x1C000FB5C (__GSHandlerCheckCommon.c)
 *     wil_details_UpdateFeatureConfiguredStates @ 0x1C00222D0 (wil_details_UpdateFeatureConfiguredStates.c)
 *     wil_RtlStagingConfig_QueryFeatureState @ 0x1C0022384 (wil_RtlStagingConfig_QueryFeatureState.c)
 *     wil_StagingConfig_QueryFeatureState @ 0x1C0022448 (wil_StagingConfig_QueryFeatureState.c)
 *     DispatchPdoPnp @ 0x1C0022710 (DispatchPdoPnp.c)
 *     QueryFunctionPdoID @ 0x1C00235D0 (QueryFunctionPdoID.c)
 *     StartParentFdo @ 0x1C00250A0 (StartParentFdo.c)
 *     USBC_QueryKseDeviceFlags @ 0x1C00286FC (USBC_QueryKseDeviceFlags.c)
 *     GetDeviceText @ 0x1C0028850 (GetDeviceText.c)
 *     AllocateDeviceIFRLog @ 0x1C0029B18 (AllocateDeviceIFRLog.c)
 *     AllocateDriverGlobalIFRLog @ 0x1C0029C90 (AllocateDriverGlobalIFRLog.c)
 *     GetParentNodeInfo @ 0x1C002C688 (GetParentNodeInfo.c)
 *     wil_details_PopulateInitialConfiguredFeatureStates @ 0x1C002F0BC (wil_details_PopulateInitialConfiguredFeatureStates.c)
 *     DriverEntry @ 0x1C002F1B0 (DriverEntry.c)
 * Callees:
 *     <none>
 */

void __cdecl _security_check_cookie(uintptr_t StackCookie)
{
  __int64 v1; // rcx

  if ( StackCookie != _security_cookie )
ReportFailure:
    _report_gsfailure(StackCookie);
  v1 = __ROL8__(StackCookie, 16);
  if ( (_WORD)v1 )
  {
    StackCookie = __ROR8__(v1, 16);
    goto ReportFailure;
  }
}
