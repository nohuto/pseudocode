/*
 * XREFs of __security_check_cookie @ 0x1C000AD30
 * Callers:
 *     USBD_QueryUsbCapability @ 0x1C0005E84 (USBD_QueryUsbCapability.c)
 *     USBD_CreateHandle @ 0x1C0008D30 (USBD_CreateHandle.c)
 *     ValidateAndPopulateEndpointPriorities @ 0x1C000B03C (ValidateAndPopulateEndpointPriorities.c)
 *     __GSHandlerCheckCommon @ 0x1C000C16C (__GSHandlerCheckCommon.c)
 *     DispatchPdoPnp @ 0x1C001F200 (DispatchPdoPnp.c)
 *     StartParentFdo @ 0x1C0020160 (StartParentFdo.c)
 *     USBC_QueryKseDeviceFlags @ 0x1C0022408 (USBC_QueryKseDeviceFlags.c)
 *     GetDeviceText @ 0x1C0022510 (GetDeviceText.c)
 *     AllocateDeviceIFRLog @ 0x1C0023774 (AllocateDeviceIFRLog.c)
 *     QueryFunctionPdoID @ 0x1C0023870 (QueryFunctionPdoID.c)
 *     AllocateDriverGlobalIFRLog @ 0x1C0024B50 (AllocateDriverGlobalIFRLog.c)
 *     GetParentNodeInfo @ 0x1C00280E8 (GetParentNodeInfo.c)
 *     DriverEntry @ 0x1C002B078 (DriverEntry.c)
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
