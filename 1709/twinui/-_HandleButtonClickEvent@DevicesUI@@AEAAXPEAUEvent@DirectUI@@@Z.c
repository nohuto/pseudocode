/*
 * XREFs of ?_HandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804B44EC
 * Callers:
 *     ?OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804B36A0 (-OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804B50B0 (-_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_PrintHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804B57BC (-_PrintHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ProjectHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804B5DF0 (-_ProjectHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 */

void __fastcall DevicesUI::_HandleButtonClickEvent(DevicesUI *this, DirectUI::Event *pEvent)
{
  switch ( this->_dfFlags )
  {
    case DFF_PRINT:
      DevicesUI::_PrintHandleButtonClickEvent(this, pEvent);
      break;
    case DFF_PLAYTO:
      DevicesUI::_PlayToHandleButtonClickEvent(this, pEvent);
      break;
    case DFF_PROJECT:
      DevicesUI::_ProjectHandleButtonClickEvent(this, pEvent);
      break;
  }
  if ( !pEvent->fHandled && pEvent->peTarget == this->_peAddDeviceLink )
  {
    PostMessageW(this->_hwndMsgProxy, 0x400u, 0LL, 0LL);
    pEvent->fHandled = 1;
  }
}
