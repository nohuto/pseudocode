/*
 * XREFs of sub_180064CBC @ 0x180064CBC
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 * Callees:
 *     sub_180063514 @ 0x180063514 (sub_180063514.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180064CBC(__int64 a1, __int64 a2)
{
  HWND v2; // rdi
  HWND v5; // rcx
  tagRECT lParam; // [rsp+40h] [rbp-28h] BYREF

  v2 = 0LL;
  if ( *(_QWORD *)(a1 + 240) && GetWindowRect(*(HWND *)(a1 + 136), &lParam) )
    SetWindowPos(
      *(HWND *)(a1 + 240),
      0LL,
      lParam.left,
      lParam.top,
      lParam.right - lParam.left,
      lParam.bottom - lParam.top,
      0x214u);
  if ( a2 == 1 )
    ShowWindow(*(HWND *)(a1 + 136), 9);
  v5 = *(HWND *)(a1 + 144);
  if ( v5 )
  {
    *(_QWORD *)&lParam.left = 0LL;
    EnumChildWindows(v5, EnumFunc, (LPARAM)&lParam);
    v2 = *(HWND *)&lParam.left;
  }
  sub_180063514(a1, a2, v2);
  return 0LL;
}
