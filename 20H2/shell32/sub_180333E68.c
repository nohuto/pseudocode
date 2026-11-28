/*
 * XREFs of sub_180333E68 @ 0x180333E68
 * Callers:
 *     sub_180330F7C @ 0x180330F7C (sub_180330F7C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1803325F4 @ 0x1803325F4 (sub_1803325F4.c)
 *     sub_180334B88 @ 0x180334B88 (sub_180334B88.c)
 *     sub_180335514 @ 0x180335514 (sub_180335514.c)
 */

int __fastcall sub_180333E68(__int64 a1, HWND a2)
{
  void *v4; // rcx
  HRESULT ThemeColor; // esi
  void *v6; // rcx
  int result; // eax
  void *v8; // rax
  int v9; // [rsp+30h] [rbp-18h] BYREF

  v4 = *(void **)(a1 + 480);
  if ( v4 )
    CloseThemeData(v4);
  *(_QWORD *)(a1 + 480) = OpenThemeData(a2, L"Edit");
  ThemeColor = -2147467259;
  memset((void *)(a1 + 488), 0, 0x5CuLL);
  v6 = *(void **)(a1 + 480);
  if ( !v6
    || (ThemeColor = GetThemeColor(v6, 1, 8, 3803, (COLORREF *)(a1 + 476)),
        result = GetThemeFont(*(HTHEME *)(a1 + 480), 0LL, 1, 8, 210, (LOGFONTW *)(a1 + 488)),
        result < 0) )
  {
    v8 = (void *)SendMessageW(*(HWND *)(a1 + 352), 0x31u, 0LL, 0LL);
    result = GetObjectW(v8, 92, (LPVOID)(a1 + 488));
  }
  *(_BYTE *)(a1 + 508) = 0;
  if ( ThemeColor < 0 )
  {
    result = GetSysColor(17);
    *(_DWORD *)(a1 + 476) = result;
  }
  if ( *(char *)(a1 + 704) < 0 )
  {
    sub_1803325F4(a1, &v9);
    sub_180334B88(a1);
    return sub_180335514(a1, &v9);
  }
  return result;
}
