/*
 * XREFs of ?s_AppInstWndProc@CAppInstanceView@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18031FCF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResizeOwnedWindows@CAppInstanceView@@UEAAJXZ @ 0x18031B470 (-ResizeOwnedWindows@CAppInstanceView@@UEAAJXZ.c)
 *     ?SendFocusToApp@CAppInstanceView@@QEAAJXZ @ 0x18031BE60 (-SendFocusToApp@CAppInstanceView@@QEAAJXZ.c)
 */

LRESULT __fastcall CAppInstanceView::s_AppInstWndProc(HWND hwnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
  __int64 v5; // rbx
  LONG_PTR WindowLongPtrW; // rax
  HRESULT v10; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v5 = 0LL;
  WindowLongPtrW = GetWindowLongPtrW(hwnd, -21);
  if ( uMsg == 5 )
  {
    if ( WindowLongPtrW )
    {
      v10 = CAppInstanceView::ResizeOwnedWindows((CAppInstanceView *)(WindowLongPtrW + 136));
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(retaddr, 0x6DBu, "shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v10);
    }
  }
  else if ( uMsg == 7 && WindowLongPtrW )
  {
    CAppInstanceView::SendFocusToApp((CAppInstanceView *)WindowLongPtrW);
  }
  else
  {
    return DefWindowProcW(hwnd, uMsg, wParam, lParam);
  }
  return v5;
}
