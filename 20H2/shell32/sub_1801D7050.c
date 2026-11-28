/*
 * XREFs of sub_1801D7050 @ 0x1801D7050
 * Callers:
 *     sub_1801D5070 @ 0x1801D5070 (sub_1801D5070.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D2B04 @ 0x1801D2B04 (sub_1801D2B04.c)
 */

LONG_PTR __fastcall sub_1801D7050(__int64 a1, HWND a2)
{
  LONG_PTR result; // rax
  LPARAM v4; // rbx
  HWND Parent; // rax
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  result = sub_1801D2B04(a1, 1, &lParam);
  if ( (int)result >= 0 )
  {
    v4 = lParam;
    Parent = GetParent(a2);
    SendMessageW(Parent, 0x465u, 0xFFFFFFFFFFFFFFFFuLL, v4);
    return SetWindowLongPtrW(a2, 0, -1LL);
  }
  return result;
}
