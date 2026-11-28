/*
 * XREFs of ?_HandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F2D04
 * Callers:
 *     ?OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F1ED0 (-OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F38D0 (-_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_PrintHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F3FFC (-_PrintHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ProjectHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F4314 (-_ProjectHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 */

void __fastcall DevicesUI::_HandleButtonClickEvent(HWND *this, struct DirectUI::Event *a2)
{
  switch ( *((_DWORD *)this + 112) )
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
  if ( !*((_BYTE *)a2 + 16) && *(HWND *)a2 == this[64] )
  {
    PostMessageW(this[66], 0x400u, 0LL, 0LL);
    *((_BYTE *)a2 + 16) = 1;
  }
}
