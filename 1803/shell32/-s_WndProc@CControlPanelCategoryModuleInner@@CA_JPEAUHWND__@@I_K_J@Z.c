/*
 * XREFs of ?s_WndProc@CControlPanelCategoryModuleInner@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800B6210
 * Callers:
 *     <none>
 * Callees:
 *     ?_WndProc@CControlPanelCategoryModuleInner@@AEAA_JI_K_J@Z @ 0x1800B752C (-_WndProc@CControlPanelCategoryModuleInner@@AEAA_JI_K_J@Z.c)
 */

LRESULT __fastcall CControlPanelCategoryModuleInner::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  CControlPanelCategoryModuleInner *WindowLongPtrW; // rax

  WindowLongPtrW = (CControlPanelCategoryModuleInner *)GetWindowLongPtrW(hWnd, 0);
  if ( WindowLongPtrW )
    return CControlPanelCategoryModuleInner::_WndProc(WindowLongPtrW, Msg, wParam, lParam);
  else
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
}
