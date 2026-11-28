/*
 * XREFs of __security_check_cookie @ 0x1C000D1A0
 * Callers:
 *     USBD_QueryUsbCapability @ 0x1C0007278 (USBD_QueryUsbCapability.c)
 *     USBD_CreateHandle @ 0x1C000B470 (USBD_CreateHandle.c)
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x1C000D828 (wil_details_FeatureReporting_ReportUsageToServiceDirect.c)
 *     ValidateAndPopulateEndpointPriorities @ 0x1C000DB14 (ValidateAndPopulateEndpointPriorities.c)
 *     __GSHandlerCheckCommon @ 0x1C000F12C (__GSHandlerCheckCommon.c)
 *     DispatchPdoPnp @ 0x1C0021210 (DispatchPdoPnp.c)
 *     QueryFunctionPdoID @ 0x1C0022310 (QueryFunctionPdoID.c)
 *     StartParentFdo @ 0x1C0023D10 (StartParentFdo.c)
 *     USBC_QueryKseDeviceFlags @ 0x1C00273EC (USBC_QueryKseDeviceFlags.c)
 *     GetDeviceText @ 0x1C0027540 (GetDeviceText.c)
 *     AllocateDeviceIFRLog @ 0x1C0028828 (AllocateDeviceIFRLog.c)
 *     AllocateDriverGlobalIFRLog @ 0x1C00289A0 (AllocateDriverGlobalIFRLog.c)
 *     GetParentNodeInfo @ 0x1C002B538 (GetParentNodeInfo.c)
 *     DriverEntry @ 0x1C002E078 (DriverEntry.c)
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
