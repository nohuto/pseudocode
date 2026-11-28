/*
 * XREFs of ?_CreateDialogRoot@CLockScreenApplicationFlyout@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1802A89E8
 * Callers:
 *     ?_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ @ 0x1802A95BC (-_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ.c)
 * Callees:
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x180120C94 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802A92DC (-_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_SafeSyncDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x18041304C (-DUI_SafeSyncDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18041354C (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 */

__int64 __fastcall CLockScreenApplicationFlyout::_CreateDialogRoot(
        CLockScreenApplicationFlyout *this,
        DirectUI::Element **ppElementMain)
{
  DirectUI::DUIXmlParser *ParserForThread; // rax
  int v5; // ebx
  DirectUI::Element *v6; // rax
  unsigned int dwDeferCookie; // [rsp+48h] [rbp+10h] BYREF
  DirectUI::Element *peMain; // [rsp+50h] [rbp+18h] BYREF

  *ppElementMain = 0LL;
  ParserForThread = CDUIResourceManager::GetParserForThread(&g_resmgrLockScreenFlyoutDUI);
  v5 = DirectUI::DUIXmlParser::CreateElement(
         ParserForThread,
         L"LockScreenApplicationFlyout",
         0LL,
         0LL,
         &dwDeferCookie,
         &peMain);
  if ( v5 >= 0 )
  {
    v5 = CSafeElementListenerPtr<DirectUI::Element>::AssignListener(&this->_spListener, peMain, this);
    if ( v5 >= 0 )
    {
      v5 = CLockScreenApplicationFlyout::_SetupAppList(this, peMain);
      if ( v5 >= 0 )
      {
        DirectUI::Element::EndDefer(peMain, dwDeferCookie);
        v6 = peMain;
        peMain = 0LL;
        *ppElementMain = v6;
      }
    }
    DUI_SafeSyncDestroyElement(&peMain);
  }
  return (unsigned int)v5;
}
