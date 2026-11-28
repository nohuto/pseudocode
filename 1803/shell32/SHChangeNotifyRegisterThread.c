/*
 * XREFs of SHChangeNotifyRegisterThread @ 0x18009FB00
 * Callers:
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x180173794 (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 *     SHBrowseForFolderA @ 0x180215F60 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x180216160 (SHBrowseForFolderW.c)
 *     ?ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z @ 0x1802378B4 (-ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z.c)
 *     SHDesktopMessageLoop @ 0x180417F90 (SHDesktopMessageLoop.c)
 * Callees:
 *     ?GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z @ 0x180029BCC (-GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z.c)
 *     ?RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z @ 0x180029D34 (-RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z.c)
 *     ?Release@CChangeRouterProxy@@QEAAKXZ @ 0x18002A150 (-Release@CChangeRouterProxy@@QEAAKXZ.c)
 */

void __stdcall SHChangeNotifyRegisterThread(SCNRT_STATUS status)
{
  CChangeRouterProxy *v2; // [rsp+38h] [rbp+10h] BYREF

  if ( (int)CChangeRouterProxy::GetProxy(status == SCNRT_ENABLE, &v2) >= 0 )
  {
    CChangeRouterProxy::RegisterThread(v2, status);
    CChangeRouterProxy::Release(v2);
  }
}
