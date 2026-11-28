/*
 * XREFs of ?v_WndProc@CLockScreenCallBroker@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18023A070
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x180239CF4 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 */

LRESULT __fastcall CLockScreenCallBroker::v_WndProc(HWND *this, HWND a2, UINT a3, WPARAM a4, LPARAM a5)
{
  HWND v9; // rcx

  if ( a3 == 275 )
  {
    if ( (_DWORD)a4 == 1 )
    {
      CLockScreenCallBroker::_ResetCallState((__int64)(this - 10), 3);
    }
    else if ( (_DWORD)a4 == 2 )
    {
      KillTimer(this[1], 2uLL);
      v9 = this[30];
      if ( v9 )
        (*(void (__fastcall **)(HWND, __int64))(*(_QWORD *)v9 + 296LL))(v9, 1LL);
    }
  }
  return DefWindowProcW(a2, a3, a4, a5);
}
