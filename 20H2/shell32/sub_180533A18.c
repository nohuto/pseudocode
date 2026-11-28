/*
 * XREFs of sub_180533A18 @ 0x180533A18
 * Callers:
 *     sub_180531720 @ 0x180531720 (sub_180531720.c)
 *     sub_1805332E0 @ 0x1805332E0 (sub_1805332E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180533A18(__int64 a1, LONG *a2)
{
  HWND v4; // rcx
  int v5; // esi
  HWND v6; // rcx
  WPARAM v7; // r8
  int v8; // eax
  int v9; // ecx
  __int64 result; // rax
  LPARAM lParam; // [rsp+20h] [rbp-20h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-18h] BYREF

  v4 = *(HWND *)(a1 + 344);
  if ( v4 )
    v5 = SendMessageW(v4, 0x43Au, 0LL, 0LL);
  else
    v5 = 1048592;
  Rect = 0LL;
  if ( a2 )
  {
    Rect.right = *a2;
    Rect.bottom = a2[1];
  }
  else
  {
    v6 = *(HWND *)(a1 + 344);
    if ( v6 )
      GetClientRect(v6, &Rect);
  }
  if ( (*(_DWORD *)(a1 + 472) & 0x4000) != 0 )
  {
    v7 = 1LL;
    v8 = (unsigned __int16)v5;
    if ( Rect.right - Rect.left > (unsigned __int16)v5 )
      v8 = Rect.right - Rect.left;
    LODWORD(lParam) = v8;
  }
  else
  {
    v9 = HIWORD(v5);
    if ( Rect.bottom - Rect.top > HIWORD(v5) )
      v9 = Rect.bottom - Rect.top;
    v7 = 0LL;
    HIDWORD(lParam) = v9;
  }
  SendMessageW(*(HWND *)(a1 + 344), 0x463u, v7, (LPARAM)&lParam);
  if ( a2 )
    *(_QWORD *)a2 = lParam;
  result = (unsigned int)lParam;
  if ( (*(_DWORD *)(a1 + 472) & 0x4000) != 0 )
    return HIDWORD(lParam);
  return result;
}
