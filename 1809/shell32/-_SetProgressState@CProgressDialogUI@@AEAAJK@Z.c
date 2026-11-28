/*
 * XREFs of ?_SetProgressState@CProgressDialogUI@@AEAAJK@Z @ 0x1803A3644
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x1803A1B64 (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z @ 0x1803A2A20 (-_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z.c)
 *     ?_UserPaused@CProgressDialogUI@@AEAAXXZ @ 0x1803A5744 (-_UserPaused@CProgressDialogUI@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ @ 0x1803A2630 (-_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ.c)
 */

__int64 __fastcall CProgressDialogUI::_SetProgressState(HWND *this, WPARAM wParam)
{
  int v2; // ebx
  __int64 v4; // r8

  v2 = wParam;
  SendMessageW(this[36], 0x410u, (unsigned int)wParam, 0LL);
  if ( CProgressDialogUI::_EnsureTaskbarProgress((CProgressDialogUI *)this) >= 0 )
  {
    v4 = 2LL;
    if ( v2 == 2 )
    {
      v4 = 4LL;
    }
    else if ( v2 == 3 )
    {
      v4 = 8LL;
    }
    (*(void (__fastcall **)(HWND, _QWORD, __int64))(*(_QWORD *)this[34] + 80LL))(
      this[34],
      *((_QWORD *)this[32] + 13),
      v4);
  }
  return 0LL;
}
