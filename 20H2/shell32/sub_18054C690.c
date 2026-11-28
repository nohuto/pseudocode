/*
 * XREFs of sub_18054C690 @ 0x18054C690
 * Callers:
 *     sub_180550240 @ 0x180550240 (sub_180550240.c)
 *     sub_1805516E0 @ 0x1805516E0 (sub_1805516E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18053AC10 @ 0x18053AC10 (sub_18053AC10.c)
 */

HWND __fastcall sub_18054C690(__int64 a1)
{
  HWND v2; // rcx
  HWND result; // rax
  HWND v4; // rbx
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(HWND *)(a1 - 144);
  if ( !v2 )
    v2 = *(HWND *)(a1 - 136);
  result = GetParent(v2);
  v4 = result;
  if ( result )
  {
    result = GetDesktopWindow();
    if ( result != v4 )
    {
      Rect = 0LL;
      GetClientRect(v4, &Rect);
      return (HWND)sub_18053AC10(*(_QWORD *)(a1 + 40) + 96LL, (__int128 *)&Rect.left);
    }
  }
  return result;
}
