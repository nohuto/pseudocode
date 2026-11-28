/*
 * XREFs of sub_1803325F4 @ 0x1803325F4
 * Callers:
 *     sub_18032FC60 @ 0x18032FC60 (sub_18032FC60.c)
 *     sub_1803329EC @ 0x1803329EC (sub_1803329EC.c)
 *     sub_180333E68 @ 0x180333E68 (sub_180333E68.c)
 *     sub_180335048 @ 0x180335048 (sub_180335048.c)
 *     sub_1803357B0 @ 0x1803357B0 (sub_1803357B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180331AD4 @ 0x180331AD4 (sub_180331AD4.c)
 */

int __fastcall sub_1803325F4(__int64 a1, _DWORD *a2)
{
  int result; // eax
  HWND v5; // rcx
  int v6; // ecx
  WPARAM wParam; // [rsp+20h] [rbp-18h] BYREF

  sub_180331AD4(a1, (LPARAM)a2);
  result = a2[1];
  if ( result == -1 )
  {
    result = GetWindowTextLengthW(*(HWND *)(a1 + 352));
    a2[1] = result;
  }
  if ( *a2 != result )
  {
    SendMessageW(*(HWND *)(a1 + 352), 0xB1u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
    v5 = *(HWND *)(a1 + 352);
    LODWORD(wParam) = 0;
    SendMessageW(v5, 0xB0u, (WPARAM)&wParam, 0LL);
    v6 = wParam;
    if ( (_DWORD)wParam == *a2 )
    {
      *a2 = a2[1];
      a2[1] = v6;
    }
    return SendMessageW(*(HWND *)(a1 + 352), 0x437u, 0LL, (LPARAM)a2);
  }
  return result;
}
