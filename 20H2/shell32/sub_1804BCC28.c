/*
 * XREFs of sub_1804BCC28 @ 0x1804BCC28
 * Callers:
 *     sub_1804BD0F8 @ 0x1804BD0F8 (sub_1804BD0F8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804B935C @ 0x1804B935C (sub_1804B935C.c)
 *     sub_1804BAE20 @ 0x1804BAE20 (sub_1804BAE20.c)
 *     sub_1804BC830 @ 0x1804BC830 (sub_1804BC830.c)
 */

LRESULT __fastcall sub_1804BCC28(HWND hWnd, int a2, HWND a3, LPARAM a4)
{
  int v7; // esi
  ATOM v8; // ax
  ATOM v9; // bx
  __int64 v10; // rcx
  unsigned __int64 puiHi; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 puiLo; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR String1[32]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[32]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR ClassName[32]; // [rsp+C0h] [rbp-40h] BYREF

  v7 = 0;
  if ( a2 == 992 )
  {
    if ( !hConv )
    {
      if ( dword_1806DBD2C )
        return 0LL;
      if ( a4 )
      {
        GlobalGetAtomNameW(a4, Buffer, 32);
        GlobalGetAtomNameW(WORD1(a4), String1, 32);
      }
      else
      {
        Buffer[0] = 0;
        v7 = 1;
        String1[0] = 0;
      }
      dword_1806DBD48 = sub_1804BAE20(a3);
      if ( (dword_1806DBD48 & 0x80u) != 0 && !lstrcmpiW(String1, L"Explorer") && !lstrcmpiW(Buffer, L"Explorer") )
        v7 = 1;
      if ( !lstrcmpiW(String1, L"Progman") && !lstrcmpiW(Buffer, L"Progman") || v7 )
      {
        qword_1806DBD50 = a3;
        v8 = GlobalAddAtomW(L"Progman");
        dword_1806DBD2C = 1;
        v9 = v8;
        sub_1804B935C(v10, (WPARAM)hWnd, v8 | ((unsigned __int64)v8 << 16));
        dword_1806DBD2C = 0;
        GlobalDeleteAtom(v9);
        return 0LL;
      }
    }
    KillTimer(hWnd, 1uLL);
    return 0LL;
  }
  if ( a2 != 996 )
    return 0LL;
  if ( dword_1806DBD2C )
  {
    GetClassNameW(a3, ClassName, 32);
    qword_1806DBD38 = a3;
    return sub_1804BC830(hWnd, qword_1806DBD50, 0x3E4u, (WPARAM)hWnd, a4, 1);
  }
  else
  {
    if ( (dword_1806DBD48 & 0x100) != 0 )
    {
      UnpackDDElParam(0x3E4u, a4, &puiLo, &puiHi);
      if ( puiHi )
        GlobalFree((HGLOBAL)puiHi);
      return 0LL;
    }
    return sub_1804BC830(hWnd, qword_1806DBD50, 0x3E4u, (WPARAM)hWnd, a4, 0);
  }
}
