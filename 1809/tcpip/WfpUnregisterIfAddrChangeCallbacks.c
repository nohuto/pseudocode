/*
 * XREFs of WfpUnregisterIfAddrChangeCallbacks @ 0x1C01C0D8C
 * Callers:
 *     IppStartInspectionModule @ 0x1C00C520C (IppStartInspectionModule.c)
 *     IppStopInspectionModule @ 0x1C0158794 (IppStopInspectionModule.c)
 *     WfpRegisterIfAddrChangeCallbacks @ 0x1C025B3E0 (WfpRegisterIfAddrChangeCallbacks.c)
 * Callees:
 *     CancelMibChangeNotify2 @ 0x1C01B7D40 (CancelMibChangeNotify2.c)
 *     WfpDestroyNexthopIfMap @ 0x1C01C0B38 (WfpDestroyNexthopIfMap.c)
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
