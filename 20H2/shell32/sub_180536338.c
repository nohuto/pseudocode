/*
 * XREFs of sub_180536338 @ 0x180536338
 * Callers:
 *     sub_180537060 @ 0x180537060 (sub_180537060.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180542EF8 @ 0x180542EF8 (sub_180542EF8.c)
 */

int __fastcall sub_180536338(__int64 a1, HWND a2, HDC a3)
{
  int result; // eax
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  result = (int)a2;
  if ( !*(_DWORD *)(a1 + 256) )
  {
    GetWindowRect(a2, &Rect);
    result = OffsetRect(&Rect, -Rect.left, -Rect.top);
    if ( a3 )
    {
      if ( (*(_BYTE *)(a1 + 252) & 4) != 0 )
      {
        GetSysColor(16);
        return sub_180542EF8(a3);
      }
      else
      {
        return DrawEdge(a3, &Rect, 1u, 0xFu);
      }
    }
  }
  return result;
}
