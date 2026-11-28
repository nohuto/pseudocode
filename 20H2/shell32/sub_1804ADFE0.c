/*
 * XREFs of sub_1804ADFE0 @ 0x1804ADFE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18039B2B0 @ 0x18039B2B0 (sub_18039B2B0.c)
 *     sub_1804AD274 @ 0x1804AD274 (sub_1804AD274.c)
 *     sub_1804AD458 @ 0x1804AD458 (sub_1804AD458.c)
 *     sub_1804AD4D0 @ 0x1804AD4D0 (sub_1804AD4D0.c)
 *     sub_1804AD6BC @ 0x1804AD6BC (sub_1804AD6BC.c)
 *     sub_1804ADDA4 @ 0x1804ADDA4 (sub_1804ADDA4.c)
 *     sub_1804ADE38 @ 0x1804ADE38 (sub_1804ADE38.c)
 *     sub_1804ADE6C @ 0x1804ADE6C (sub_1804ADE6C.c)
 *     sub_1804ADF44 @ 0x1804ADF44 (sub_1804ADF44.c)
 */

LRESULT __fastcall sub_1804ADFE0(HWND hWnd, UINT Msg, IStream *wParam, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rbx
  int v10; // eax

  WindowLongPtrW = GetWindowLongPtrW(hWnd, -21);
  switch ( Msg )
  {
    case 1u:
      SetWindowLongPtrW(hWnd, -21, *lParam);
      break;
    case 0x401u:
      PostQuitMessage(0);
      break;
    case 0x402u:
      if ( WindowLongPtrW && wParam )
        sub_1804AD274(WindowLongPtrW, wParam, (int)lParam);
      break;
    case 0x403u:
      if ( WindowLongPtrW )
        sub_1804AD4D0(WindowLongPtrW);
      break;
    case 0x404u:
      if ( WindowLongPtrW )
      {
        v10 = sub_1804ADF44(WindowLongPtrW);
        PostMessageW(*(HWND *)(WindowLongPtrW + 24), 0x416u, *(unsigned int *)(WindowLongPtrW + 104), v10);
      }
      break;
    case 0x405u:
      if ( WindowLongPtrW )
        sub_1804AD6BC(WindowLongPtrW);
      break;
    case 0x406u:
      if ( WindowLongPtrW && *(_QWORD *)(WindowLongPtrW + 112) && (int)sub_1804ADE38(WindowLongPtrW) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(WindowLongPtrW + 112) + 56LL))(*(_QWORD *)(WindowLongPtrW + 112));
        sub_1804ADE6C(WindowLongPtrW);
      }
      break;
    case 0x407u:
      if ( lParam )
      {
        if ( WindowLongPtrW )
          sub_1804AD458(WindowLongPtrW, (__int64)lParam);
        sub_18039B2B0((__int64)lParam);
      }
      break;
    case 0x408u:
      if ( WindowLongPtrW )
      {
        sub_1804ADF44(WindowLongPtrW);
        sub_1804ADDA4(WindowLongPtrW, -2147217664);
      }
      break;
    default:
      return DefWindowProcW(hWnd, Msg, (WPARAM)wParam, (LPARAM)lParam);
  }
  return 0LL;
}
