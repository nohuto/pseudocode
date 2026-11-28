/*
 * XREFs of ?OnMessage@CMultitaskingViewHotKeyHandler@@UEAAJI_K_J@Z @ 0x1800DDDD0
 * Callers:
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18002C510 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18002CB70 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 * Callees:
 *     ?_OnAltTab@CMultitaskingViewHotKeyHandler@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1800DDE0C (-_OnAltTab@CMultitaskingViewHotKeyHandler@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?IsDesktopInputContext@@YA_NXZ @ 0x1800DE778 (-IsDesktopInputContext@@YA_NXZ.c)
 */

__int64 __fastcall CMultitaskingViewHotKeyHandler::OnMessage(
        CMultitaskingViewHotKeyHandler *this,
        unsigned int msg,
        unsigned __int64 wParam,
        __int64 __formal)
{
  IMMERSIVE_HOT_KEY_ID v4; // ebx

  v4 = (int)wParam;
  if ( (unsigned int)(wParam - 41) <= 5 && IsDesktopInputContext() )
    CMultitaskingViewHotKeyHandler::_OnAltTab((CMultitaskingViewHotKeyHandler *)((char *)this - 8), v4);
  return 0LL;
}
