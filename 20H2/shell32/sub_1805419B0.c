/*
 * XREFs of sub_1805419B0 @ 0x1805419B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1805419B0(__int64 a1, __int64 a2)
{
  HWND v3; // rcx
  WPARAM v4; // rbx
  int v5; // esi
  int v6; // ebx
  LPARAM lParam; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+2Ch] [rbp-2Ch]
  tagRECT Rect; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(HWND *)(a1 + 232);
  if ( v3 && (*(_BYTE *)(a2 + 32) & 6) != 0 )
  {
    v4 = *(int *)(a2 + 28);
    v5 = SendMessageW(v3, 0x1409u, 0LL, 0LL);
    SendMessageW(*(HWND *)(a1 + 240), 0x41Du, v4, (LPARAM)&lParam);
    v6 = v5;
    if ( SHIDWORD(lParam) < v5 )
      v6 = HIDWORD(lParam);
    GetClientRect(*(HWND *)(a1 + 232), &Rect);
    if ( SHIDWORD(lParam) >= Rect.bottom - Rect.top + v5 )
      v6 += v9 - (Rect.bottom - Rect.top) - v5;
    if ( v6 != v5 )
      SendMessageW(*(HWND *)(a1 + 232), 0x1408u, 0LL, v6);
  }
  return 0LL;
}
