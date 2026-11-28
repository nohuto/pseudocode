/*
 * XREFs of sub_180462B10 @ 0x180462B10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006D4E0 @ 0x18006D4E0 (sub_18006D4E0.c)
 *     sub_18008B230 @ 0x18008B230 (sub_18008B230.c)
 */

HWND __fastcall sub_180462B10(__int64 a1, HWND a2)
{
  __int64 v3; // rbx
  HWND v4; // rax
  HWND v5; // rdi
  int v7; // [rsp+80h] [rbp+18h] BYREF
  int v8; // [rsp+88h] [rbp+20h] BYREF

  v3 = 0LL;
  if ( IsWindow(a2) )
  {
    v8 = 395;
    v7 = 85;
    sub_18006D4E0((__int64)a2, &v8, &v7);
    v4 = sub_18008B230(0x80020u, L"CvChartWindow", &pszStart, 0x50000000u, 0, 0, v8, v7, a2, 0LL, hInstance, 0LL);
    v5 = v4;
    if ( v4 )
    {
      if ( SetLayeredWindowAttributes(v4, 0, 0, 2u) )
        return v5;
      else
        DestroyWindow(v5);
    }
  }
  return (HWND)v3;
}
