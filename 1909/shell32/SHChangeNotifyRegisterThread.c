/*
 * XREFs of SHChangeNotifyRegisterThread @ 0x1800C35B0
 * Callers:
 *     SHDesktopMessageLoop @ 0x1800C3510 (SHDesktopMessageLoop.c)
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x1801B9258 (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 *     SHBrowseForFolderA @ 0x1802629A0 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x180262BD0 (SHBrowseForFolderW.c)
 *     ?ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z @ 0x1802873AC (-ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z.c)
 * Callees:
 *     ?GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z @ 0x180094DE8 (-GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z.c)
 *     ?Release@CChangeRouterProxy@@QEAAKXZ @ 0x1800C37C0 (-Release@CChangeRouterProxy@@QEAAKXZ.c)
 *     ?RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z @ 0x1800C3970 (-RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z.c)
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
