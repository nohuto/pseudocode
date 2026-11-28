/*
 * XREFs of ?v_WndProc@CLockScreenCallBroker@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802C4D90
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnRemoveGhostStatusFlagTimeout@CLockScreenCallBroker@@AEAAXXZ @ 0x1802C4988 (-_OnRemoveGhostStatusFlagTimeout@CLockScreenCallBroker@@AEAAXXZ.c)
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x1802C49D4 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 */

LRESULT __fastcall CLockScreenCallBroker::v_WndProc(
        CLockScreenCallBroker *this,
        HWND hwnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam)
{
  if ( uMsg == 275 )
  {
    if ( (_DWORD)wParam == 1 )
    {
      CLockScreenCallBroker::_ResetCallState(
        (CLockScreenCallBroker *)((char *)this - 80),
        ForceExceptions|SuppressExceptions);
    }
    else if ( (_DWORD)wParam == 2 )
    {
      CLockScreenCallBroker::_OnRemoveGhostStatusFlagTimeout((CLockScreenCallBroker *)((char *)this - 80));
    }
  }
  return DefWindowProcW(hwnd, uMsg, wParam, lParam);
}
