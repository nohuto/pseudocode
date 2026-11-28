/*
 * XREFs of ?s_AppInstWndProc@CAppInstanceView@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1802EDFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResizeOwnedWindows@CAppInstanceView@@UEAAJXZ @ 0x1802E9860 (-ResizeOwnedWindows@CAppInstanceView@@UEAAJXZ.c)
 *     ?SendFocusToApp@CAppInstanceView@@QEAAJXZ @ 0x1802EA254 (-SendFocusToApp@CAppInstanceView@@QEAAJXZ.c)
 */

LRESULT __fastcall CAppInstanceView::s_AppInstWndProc(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  __int64 v5; // rbx
  LONG_PTR WindowLongPtrW; // rax
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = 0LL;
  WindowLongPtrW = GetWindowLongPtrW(hWnd, -21);
  if ( Msg == 5 )
  {
    if ( WindowLongPtrW )
    {
      v10 = CAppInstanceView::ResizeOwnedWindows((CAppInstanceView *)(WindowLongPtrW + 136));
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x6D5,
          (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
          (const char *)(unsigned int)v10);
    }
  }
  else if ( Msg == 7 && WindowLongPtrW )
  {
    CAppInstanceView::SendFocusToApp((CAppInstanceView *)WindowLongPtrW);
  }
  else
  {
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  }
  return v5;
}
