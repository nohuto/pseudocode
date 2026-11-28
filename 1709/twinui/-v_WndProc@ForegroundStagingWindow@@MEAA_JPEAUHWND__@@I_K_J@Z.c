/*
 * XREFs of ?v_WndProc@ForegroundStagingWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18009A210
 * Callers:
 *     ?s_WndProcBase@?$CWRLImpWndProc@VForegroundStagingWindow@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x18009A0F0 (-s_WndProcBase@-$CWRLImpWndProc@VForegroundStagingWindow@@@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall ForegroundStagingWindow::v_WndProc(
        ForegroundStagingWindow *this,
        HWND__ *__formal,
        UINT message,
        WPARAM wParam,
        LPARAM lParam)
{
  LRESULT result; // rax

  result = 0LL;
  if ( message != 16 )
    return DefWindowProcW(*(HWND *)&this->gap8, message, wParam, lParam);
  return result;
}
