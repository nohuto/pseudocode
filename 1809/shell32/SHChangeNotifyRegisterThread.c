/*
 * XREFs of SHChangeNotifyRegisterThread @ 0x1800997F0
 * Callers:
 *     SHDesktopMessageLoop @ 0x180099750 (SHDesktopMessageLoop.c)
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x1801B7498 (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 *     SHBrowseForFolderA @ 0x18025C280 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x18025C4B0 (SHBrowseForFolderW.c)
 *     ?ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z @ 0x180280A44 (-ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z.c)
 * Callees:
 *     ?GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z @ 0x1800440F4 (-GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z.c)
 *     ?Release@CChangeRouterProxy@@QEAAKXZ @ 0x180099BA0 (-Release@CChangeRouterProxy@@QEAAKXZ.c)
 *     ?RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z @ 0x180099C4C (-RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z.c)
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
