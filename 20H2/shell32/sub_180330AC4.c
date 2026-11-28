/*
 * XREFs of sub_180330AC4 @ 0x180330AC4
 * Callers:
 *     sub_1803341F4 @ 0x1803341F4 (sub_1803341F4.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18008A6C4 @ 0x18008A6C4 (sub_18008A6C4.c)
 *     sub_18008B230 @ 0x18008B230 (sub_18008B230.c)
 *     sub_18010BEBC @ 0x18010BEBC (sub_18010BEBC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_180330AC4(HWND *a1, HWND a2, int *a3)
{
  signed int v3; // ebx
  LONG WindowLongW; // eax
  HWND v8; // rax
  LONG v9; // eax
  HWND v10; // rax
  HWND v11; // rsi
  LPARAM v12; // rcx
  LPARAM lParam[10]; // [rsp+60h] [rbp-78h] BYREF
  _DWORD v15[2]; // [rsp+B0h] [rbp-28h] BYREF

  v3 = 0;
  if ( !qword_1806DB938 )
  {
    qword_1806DB938 = (__int64)LoadLibraryW(L"msftedit.dll");
    if ( !qword_1806DB938 )
      v3 = sub_180036360();
  }
  if ( v3 >= 0 )
  {
    WindowLongW = GetWindowLongW(a1[43], -20);
    v8 = sub_18008B230(
           (WindowLongW & 0x400000) != 0 ? 0x3000 : 0,
           L"RICHEDIT50W",
           0LL,
           0x50000044u,
           *a3,
           a3[1],
           a3[2] - *a3,
           a3[3] - a3[1],
           a2,
           (HMENU)0x100,
           hInstance,
           a1);
    a1[44] = v8;
    if ( !v8 )
      return (unsigned int)sub_180036360();
    if ( (unsigned int)sub_18008A6C4((__int64)v8, (__int64)sub_180336020, 256LL, (__int64)a1) )
    {
      v3 = 0;
    }
    else
    {
      v3 = sub_180036360();
      if ( v3 < 0 )
        return (unsigned int)v3;
    }
    v15[0] = 8;
    v15[1] = 1;
    sub_18010BEBC((__int64)v15);
    v9 = GetWindowLongW(a1[43], -20);
    v10 = sub_18008B230(
            ((v9 & 0x400000) != 0 ? 0x2000 : 0) | 0x80028u,
            L"tooltips_class32",
            0LL,
            0x80000102,
            0,
            0,
            0,
            0,
            a1[44],
            0LL,
            hInstance,
            0LL);
    a1[45] = v10;
    v11 = v10;
    if ( v10 )
    {
      memset(lParam, 0, 0x48uLL);
      v12 = (LPARAM)a1[44];
      lParam[6] = -1LL;
      lParam[2] = v12;
      lParam[0] = 0x11100000048LL;
      lParam[1] = (LPARAM)a2;
      SendMessageW(v11, 0x432u, 0LL, (LPARAM)lParam);
      SendMessageW(a1[45], 0x401u, 1uLL, 0LL);
    }
  }
  return (unsigned int)v3;
}
