/*
 * XREFs of sub_180220DBC @ 0x180220DBC
 * Callers:
 *     sub_180220AF0 @ 0x180220AF0 (sub_180220AF0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802239DC @ 0x1802239DC (sub_1802239DC.c)
 */

LRESULT __fastcall sub_180220DBC(HWND hwnd)
{
  HWND DlgItem; // rdi
  LRESULT result; // rax
  _DWORD lParam[24]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v5[8]; // [rsp+80h] [rbp-18h] BYREF

  DlgItem = GetDlgItem(hwnd, 101);
  result = SendMessageW(DlgItem, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
  lParam[1] = result;
  if ( (int)result >= 0 )
  {
    lParam[2] = 0;
    lParam[0] = 4;
    result = SendMessageW(DlgItem, 0x104Bu, 0LL, (LPARAM)lParam);
    if ( (_DWORD)result )
    {
      api_ms_win_shcore_path_l1_1_0_172(v5, lParam[10]);
      return sub_1802239DC(hwnd);
    }
  }
  return result;
}
