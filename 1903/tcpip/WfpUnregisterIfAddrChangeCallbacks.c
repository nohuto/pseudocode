/*
 * XREFs of WfpUnregisterIfAddrChangeCallbacks @ 0x1C01C4B24
 * Callers:
 *     IppStartInspectionModule @ 0x1C009E354 (IppStartInspectionModule.c)
 *     IppStopInspectionModule @ 0x1C015A154 (IppStopInspectionModule.c)
 *     WfpRegisterIfAddrChangeCallbacks @ 0x1C025EC44 (WfpRegisterIfAddrChangeCallbacks.c)
 * Callees:
 *     CancelMibChangeNotify2 @ 0x1C01BB4C0 (CancelMibChangeNotify2.c)
 *     WfpDestroyNexthopIfMap @ 0x1C01C48A4 (WfpDestroyNexthopIfMap.c)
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
