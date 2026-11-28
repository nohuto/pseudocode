/*
 * XREFs of SHChangeNotifyRegisterThread @ 0x1800B3F60
 * Callers:
 *     SHDesktopMessageLoop @ 0x1800B3EC0 (SHDesktopMessageLoop.c)
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x1801B9A18 (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 *     SHBrowseForFolderA @ 0x180263320 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x180263550 (SHBrowseForFolderW.c)
 *     ?ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z @ 0x180287C3C (-ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z.c)
 * Callees:
 *     ?GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z @ 0x18004DFB0 (-GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z.c)
 *     ?Release@CChangeRouterProxy@@QEAAKXZ @ 0x1800B4170 (-Release@CChangeRouterProxy@@QEAAKXZ.c)
 *     ?RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z @ 0x1800B4320 (-RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z.c)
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
