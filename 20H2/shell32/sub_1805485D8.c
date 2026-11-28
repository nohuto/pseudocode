/*
 * XREFs of sub_1805485D8 @ 0x1805485D8
 * Callers:
 *     sub_1805488B0 @ 0x1805488B0 (sub_1805488B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180516018 @ 0x180516018 (sub_180516018.c)
 *     sub_18053B718 @ 0x18053B718 (sub_18053B718.c)
 *     sub_18053CAF8 @ 0x18053CAF8 (sub_18053CAF8.c)
 */

__int64 __fastcall sub_1805485D8(__int64 a1, int a2)
{
  WPARAM v2; // rbx
  int v4; // eax
  HWND v5; // rcx
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  v2 = a2;
  GetClientRect(*(HWND *)(a1 + 16), &Rect);
  v4 = SendMessageW(*(HWND *)(a1 + 16), 0x419u, v2, 0LL);
  if ( !(unsigned int)sub_180516018(*(HWND *)(a1 + 16), &Rect, v4) )
    return 0LL;
  SendMessageW(*(HWND *)(a1 + 16), 0x448u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
  *(_DWORD *)(*(_QWORD *)(a1 + 40) + 336LL) |= 0x4000000u;
  sub_18053CAF8(*(_QWORD *)(a1 + 40), 1u);
  sub_18053B718(*(_QWORD *)(a1 + 40), 1u);
  v5 = *(HWND *)(*(_QWORD *)(a1 + 40) + 272LL);
  if ( v5 )
    v5 = (HWND)*((_QWORD *)v5 + 4);
  if ( !v5 )
    v5 = *(HWND *)(a1 + 16);
  PostMessageW(v5, dword_1806D7508, v2, 0LL);
  return 1LL;
}
