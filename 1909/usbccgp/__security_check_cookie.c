/*
 * XREFs of __security_check_cookie @ 0x1C000D1D0
 * Callers:
 *     USBD_QueryUsbCapability @ 0x1C00072A0 (USBD_QueryUsbCapability.c)
 *     USBD_CreateHandle @ 0x1C000B4C0 (USBD_CreateHandle.c)
 *     wil_details_FeaturePropertyCache_ReportUsageToServiceDirect @ 0x1C000D51C (wil_details_FeaturePropertyCache_ReportUsageToServiceDirect.c)
 *     ValidateAndPopulateEndpointPriorities @ 0x1C000DC28 (ValidateAndPopulateEndpointPriorities.c)
 *     __GSHandlerCheckCommon @ 0x1C000EFDC (__GSHandlerCheckCommon.c)
 *     DispatchPdoPnp @ 0x1C00211E0 (DispatchPdoPnp.c)
 *     QueryFunctionPdoID @ 0x1C0022320 (QueryFunctionPdoID.c)
 *     StartParentFdo @ 0x1C0023C50 (StartParentFdo.c)
 *     USBC_QueryKseDeviceFlags @ 0x1C00272A8 (USBC_QueryKseDeviceFlags.c)
 *     GetDeviceText @ 0x1C0027400 (GetDeviceText.c)
 *     AllocateDeviceIFRLog @ 0x1C00286B0 (AllocateDeviceIFRLog.c)
 *     AllocateDriverGlobalIFRLog @ 0x1C0028820 (AllocateDriverGlobalIFRLog.c)
 *     GetParentNodeInfo @ 0x1C002B3A8 (GetParentNodeInfo.c)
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
