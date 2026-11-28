/*
 * XREFs of ?s_EditWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800CC900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LRESULT __fastcall CAutoComplete::s_EditWndProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        CAutoComplete *dwRefData)
{
  if ( dwRefData )
    return CAutoComplete::_EditWndProc(dwRefData, uMsg, wParam, lParam);
  else
    return DefWindowProcW(hWnd, uMsg, wParam, lParam);
}
