/*
 * XREFs of sub_180540A8C @ 0x180540A8C
 * Callers:
 *     sub_1805403BC @ 0x1805403BC (sub_1805403BC.c)
 *     sub_180540C20 @ 0x180540C20 (sub_180540C20.c)
 *     sub_180541FAC @ 0x180541FAC (sub_180541FAC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180540A8C(__int64 a1, int a2)
{
  LRESULT v2; // rax
  unsigned int v3; // ecx
  LPARAM lParam; // [rsp+20h] [rbp-38h] BYREF

  v2 = SendMessageW(*(HWND *)(a1 + 240), 0x417u, a2, (LPARAM)&lParam);
  v3 = -1;
  if ( v2 )
    return HIDWORD(lParam);
  return v3;
}
