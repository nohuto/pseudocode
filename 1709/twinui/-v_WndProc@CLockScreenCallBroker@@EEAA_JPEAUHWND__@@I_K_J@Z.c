/*
 * XREFs of ?v_WndProc@CLockScreenCallBroker@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802D2310
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x1802D1F90 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 */

LRESULT __fastcall CLockScreenCallBroker::v_WndProc(
        CLockScreenCallBroker *this,
        HWND hwnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam)
{
  __int64 v9; // rcx

  if ( uMsg == 275 )
  {
    if ( (_DWORD)wParam == 1 )
    {
      CLockScreenCallBroker::_ResetCallState((CLockScreenCallBroker *)((char *)this - 80), TraceLogging|Telemetry);
    }
    else if ( (_DWORD)wParam == 2 )
    {
      KillTimer(*(HWND *)&this->gap8, 2uLL);
      v9 = *(_QWORD *)&this->_dwLayoutServiceCookie;
      if ( v9 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 296LL))(v9, 1LL);
    }
  }
  return DefWindowProcW(hwnd, uMsg, wParam, lParam);
}
