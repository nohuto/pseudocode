/*
 * XREFs of ?s_WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180140F80
 * Callers:
 *     <none>
 * Callees:
 *     ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180141000 (-WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@.c)
 */

LRESULT __fastcall SystemSettings::Personalization::ThemeHelper::s_WndProcThemeChangeListener(
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        const WCHAR *lParam)
{
  SystemSettings::Personalization::ThemeHelper *WindowLongPtrW; // rax

  WindowLongPtrW = (SystemSettings::Personalization::ThemeHelper *)GetWindowLongPtrW(hWnd, -21);
  if ( WindowLongPtrW )
    return SystemSettings::Personalization::ThemeHelper::WndProcThemeChangeListener(
             WindowLongPtrW,
             hWnd,
             Msg,
             wParam,
             lParam);
  else
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
}
