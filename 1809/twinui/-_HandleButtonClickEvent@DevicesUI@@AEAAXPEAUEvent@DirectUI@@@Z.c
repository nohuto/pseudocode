/*
 * XREFs of ?_HandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x18043E930
 * Callers:
 *     ?OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18043DA00 (-OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x18043F5A8 (-_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_PrintHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x18043FD8C (-_PrintHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ProjectHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804400EC (-_ProjectHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 */

void __fastcall DevicesUI::_HandleButtonClickEvent(HWND *this, struct DirectUI::Event *a2)
{
  switch ( *((_DWORD *)this + 114) )
  {
    case 1:
      DevicesUI::_PrintHandleButtonClickEvent((DevicesUI *)this, a2);
      break;
    case 2:
      DevicesUI::_PlayToHandleButtonClickEvent((DevicesUI *)this, a2);
      break;
    case 8:
      DevicesUI::_ProjectHandleButtonClickEvent((DevicesUI *)this, a2);
      break;
  }
  if ( !*((_BYTE *)a2 + 16) && *(HWND *)a2 == this[65] )
  {
    PostMessageW(this[67], 0x400u, 0LL, 0LL);
    *((_BYTE *)a2 + 16) = 1;
  }
}
