/*
 * XREFs of WfpUnregisterIfAddrChangeCallbacks @ 0x1C01A8D78
 * Callers:
 *     IppStartInspectionModule @ 0x1C01250C8 (IppStartInspectionModule.c)
 *     IppStopInspectionModule @ 0x1C012514C (IppStopInspectionModule.c)
 *     WfpRegisterIfAddrChangeCallbacks @ 0x1C0239ECC (WfpRegisterIfAddrChangeCallbacks.c)
 * Callees:
 *     CancelMibChangeNotify2 @ 0x1C01A093C (CancelMibChangeNotify2.c)
 *     WfpDestroyNexthopIfMap @ 0x1C01A8528 (WfpDestroyNexthopIfMap.c)
 */

void WfpUnregisterIfAddrChangeCallbacks()
{
  HANDLE v0; // rcx

  if ( gWfpIpv4InterfaceChangeNotification )
  {
    CancelMibChangeNotify2(gWfpIpv4InterfaceChangeNotification);
    gWfpIpv4InterfaceChangeNotification = 0LL;
  }
  v0 = gWfpIpAddressChangeNotification;
  if ( gWfpIpAddressChangeNotification )
  {
    CancelMibChangeNotify2(gWfpIpAddressChangeNotification);
    gWfpIpAddressChangeNotification = 0LL;
  }
  WfpDestroyNexthopIfMap((__int64)v0);
}
