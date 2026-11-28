/*
 * XREFs of ?s_WndProc@CDropFeedback@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804562A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_WndProc@CDropFeedback@@AEAA_JI_K_J@Z @ 0x1804561B4 (-_WndProc@CDropFeedback@@AEAA_JI_K_J@Z.c)
 */

LRESULT __fastcall CDropFeedback::s_WndProc(HWND hWnd, unsigned int message, WPARAM wParam, LONG_PTR *lParam)
{
  CDropFeedback *WindowLongPtrW; // rdi
  __int64 *v9; // rbx
  __int64 v10; // rdx
  CDropFeedback *v11; // rcx

  WindowLongPtrW = (CDropFeedback *)GetWindowLongPtrW(hWnd, 0);
  if ( message == 129 )
  {
    v9 = (__int64 *)*lParam;
    SetWindowLongPtrW(hWnd, 0, *lParam);
    v10 = *v9;
    v9[8] = (__int64)hWnd;
    (*(void (__fastcall **)(__int64 *))(v10 + 8))(v9);
  }
  else if ( message == 130 )
  {
    SetWindowLongPtrW(hWnd, 0, 0LL);
    WindowLongPtrW->_hwnd = 0LL;
    v11 = WindowLongPtrW;
    WindowLongPtrW = 0LL;
    if ( !v11 )
      return DefWindowProcW(hWnd, message, wParam, (LPARAM)lParam);
    v11->Release(v11);
  }
  if ( WindowLongPtrW )
    return CDropFeedback::_WndProc(WindowLongPtrW, message, wParam, (LPARAM)lParam);
  return DefWindowProcW(hWnd, message, wParam, (LPARAM)lParam);
}
