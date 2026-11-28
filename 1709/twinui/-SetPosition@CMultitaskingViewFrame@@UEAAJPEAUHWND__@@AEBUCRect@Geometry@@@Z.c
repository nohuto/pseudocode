/*
 * XREFs of ?SetPosition@CMultitaskingViewFrame@@UEAAJPEAUHWND__@@AEBUCRect@Geometry@@@Z @ 0x1802F4D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMultitaskingViewFrame::SetPosition(
        CMultitaskingViewFrame *this,
        HWND hwndInsertAfter,
        const Geometry::CRect *rcPos)
{
  const char *v3; // r9
  void *retaddr; // [rsp+48h] [rbp+0h]

  if ( SetWindowPos(
         this->_hwnd,
         hwndInsertAfter,
         rcPos->left,
         rcPos->top,
         rcPos->right - rcPos->left,
         rcPos->bottom - rcPos->top,
         hwndInsertAfter != 0LL ? 16 : 20) )
  {
    return 0LL;
  }
  else
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x1E0u,
             "shell\\twinui\\multitaskingview\\lib\\frame.cpp",
             v3);
  }
}
