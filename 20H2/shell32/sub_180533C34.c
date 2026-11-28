/*
 * XREFs of sub_180533C34 @ 0x180533C34
 * Callers:
 *     sub_1805314B0 @ 0x1805314B0 (sub_1805314B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180516018 @ 0x180516018 (sub_180516018.c)
 *     sub_1805403BC @ 0x1805403BC (sub_1805403BC.c)
 */

__int64 __fastcall sub_180533C34(__int64 a1, __int64 a2)
{
  int v3; // edx
  int v5; // [rsp+30h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-20h] BYREF

  v3 = sub_1805403BC(a1 + 104, a2, 0LL, &v5, 0LL);
  if ( v3 >= 0 )
  {
    GetClientRect(*(HWND *)(a1 + 344), &Rect);
    return sub_180516018(*(HWND *)(a1 + 344), &Rect, v5) != 0;
  }
  return (unsigned int)v3;
}
