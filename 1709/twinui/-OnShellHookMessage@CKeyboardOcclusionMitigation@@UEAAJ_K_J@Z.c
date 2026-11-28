/*
 * XREFs of ?OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z @ 0x18002A540
 * Callers:
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18002C510 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18002CB70 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 *     ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z @ 0x18002D290 (-OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z.c)
 *     ?OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z @ 0x18002D910 (-OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z.c)
 * Callees:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18002A568 (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CKeyboardOcclusionMitigation::OnShellHookMessage(
        CKeyboardOcclusionMitigation *this,
        unsigned __int64 msg,
        HWND__ *msgParam)
{
  if ( msg == 19 || msg == 23 )
    CKeyboardOcclusionMitigation::_MitigateWindow((CKeyboardOcclusionMitigation *)((char *)this - 64), msgParam);
  return 0LL;
}
