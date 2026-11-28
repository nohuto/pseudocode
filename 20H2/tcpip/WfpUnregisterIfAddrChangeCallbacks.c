/*
 * XREFs of WfpUnregisterIfAddrChangeCallbacks @ 0x1C01C1538
 * Callers:
 *     IppStartInspectionModule @ 0x1C012CBCC (IppStartInspectionModule.c)
 *     IppStopInspectionModule @ 0x1C012CC64 (IppStopInspectionModule.c)
 *     WfpRegisterIfAddrChangeCallbacks @ 0x1C02602E0 (WfpRegisterIfAddrChangeCallbacks.c)
 * Callees:
 *     CancelMibChangeNotify2 @ 0x1C01AFE28 (CancelMibChangeNotify2.c)
 *     WfpDestroyNexthopIfMap @ 0x1C01C0E24 (WfpDestroyNexthopIfMap.c)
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
