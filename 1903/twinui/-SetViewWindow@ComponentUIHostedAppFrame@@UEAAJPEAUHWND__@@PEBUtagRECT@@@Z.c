/*
 * XREFs of ?SetViewWindow@ComponentUIHostedAppFrame@@UEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x180333740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ComponentUIHostedAppFrame::SetViewWindow(
        ComponentUIHostedAppFrame *this,
        HWND viewWindow,
        const tagRECT *rect)
{
  if ( GetParent(*(HWND *)&this->gap8) != viewWindow )
    SetParent(*(HWND *)&this->gap8, viewWindow);
  SetWindowPos(*(HWND *)&this->gap8, 0LL, 0, 0, rect->right - rect->left, rect->bottom - rect->top, 0x254u);
  return 0LL;
}
