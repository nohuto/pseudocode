/*
 * XREFs of WfpUnregisterIfAddrChangeCallbacks @ 0x1C01C45E4
 * Callers:
 *     IppStartInspectionModule @ 0x1C009FA24 (IppStartInspectionModule.c)
 *     IppStopInspectionModule @ 0x1C0159B24 (IppStopInspectionModule.c)
 *     WfpRegisterIfAddrChangeCallbacks @ 0x1C025EC44 (WfpRegisterIfAddrChangeCallbacks.c)
 * Callees:
 *     CancelMibChangeNotify2 @ 0x1C01BAF80 (CancelMibChangeNotify2.c)
 *     WfpDestroyNexthopIfMap @ 0x1C01C4364 (WfpDestroyNexthopIfMap.c)
 */

void WfpUnregisterIfAddrChangeCallbacks()
{
  if ( gWfpIpv4InterfaceChangeNotification )
  {
    CancelMibChangeNotify2(gWfpIpv4InterfaceChangeNotification);
    gWfpIpv4InterfaceChangeNotification = 0LL;
  }
  if ( gWfpIpAddressChangeNotification )
  {
    CancelMibChangeNotify2(gWfpIpAddressChangeNotification);
    gWfpIpAddressChangeNotification = 0LL;
  }
  WfpDestroyNexthopIfMap();
}
