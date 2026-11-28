/*
 * XREFs of sub_1800B3CD0 @ 0x1800B3CD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18009CE10 @ 0x18009CE10 (sub_18009CE10.c)
 *     sub_1800B3E18 @ 0x1800B3E18 (sub_1800B3E18.c)
 *     sub_1800C7070 @ 0x1800C7070 (sub_1800C7070.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall sub_1800B3CD0(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rbx
  LRESULT v11; // rbx
  __int64 v12; // rcx
  HWND v13; // rax
  __int64 v14; // rcx
  HWND v15; // rax
  __int64 v16; // rcx
  HWND v17; // rax
  void *ppvOut; // [rsp+20h] [rbp-48h] BYREF
  HWND hWnda; // [rsp+28h] [rbp-40h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, -21);
  v9 = WindowLongPtrW;
  switch ( Msg )
  {
    case 5u:
      if ( WindowLongPtrW && *(_QWORD *)(WindowLongPtrW + 120) )
        sub_1800B3E18(WindowLongPtrW, (unsigned __int16)lParam, WORD1(lParam));
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    case 7u:
      if ( WindowLongPtrW )
      {
        v16 = *(_QWORD *)(WindowLongPtrW + 120);
        if ( v16 )
        {
          if ( (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 360LL))(v16) )
          {
            v17 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v9 + 120) + 360LL))(*(_QWORD *)(v9 + 120));
            SetFocus(v17);
          }
        }
      }
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    case 0xBu:
      if ( wParam )
      {
        v11 = DefWindowProcW(hWnd, 0xBu, wParam, (LPARAM)lParam);
        RedrawWindow(hWnd, 0LL, 0LL, 0x485u);
        return v11;
      }
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    case 0x1Au:
      sub_18009CE10(dword_1806DA808, 1u, 0);
      if ( (unsigned __int8)sub_1800C7070(26LL, lParam) )
      {
        if ( v9 )
        {
          v14 = *(_QWORD *)(v9 + 120);
          if ( v14 )
          {
            v15 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 360LL))(v14);
            SendMessageW(v15, 0x1Au, wParam, (LPARAM)lParam);
          }
        }
      }
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    case 0x53u:
      if ( WindowLongPtrW
        && IUnknown_QueryService(*(IUnknown **)(WindowLongPtrW + 96), &SID_STopLevelBrowser, &stru_1805FEE50, &ppvOut) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, HWND *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &hWnda) >= 0 )
          PostMessageW(hWnda, 0x111u, 0x7091uLL, 0LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    case 0x7Eu:
      goto LABEL_17;
    case 0x81u:
      SetWindowLongPtrW(hWnd, -21, *lParam);
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  }
  if ( Msg != 783 && Msg != 785 )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
LABEL_17:
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  v12 = *(_QWORD *)(WindowLongPtrW + 120);
  if ( !v12 )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  v13 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 360LL))(v12);
  return SendMessageW(v13, Msg, wParam, (LPARAM)lParam);
}
