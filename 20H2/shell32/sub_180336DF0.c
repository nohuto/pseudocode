/*
 * XREFs of sub_180336DF0 @ 0x180336DF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180336C40 @ 0x180336C40 (sub_180336C40.c)
 *     sub_180408750 @ 0x180408750 (sub_180408750.c)
 */

__int64 __fastcall sub_180336DF0(__int64 a1, HDC a2, tagRECT *a3, unsigned int a4, unsigned int a5)
{
  UINT format; // edi
  _WORD *v9; // r8
  int v10; // ebx
  int v11; // edx
  WCHAR *v13; // rdx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-468h] BYREF
  _WORD v15[264]; // [rsp+240h] [rbp-258h] BYREF
  _UNKNOWN *retaddr; // [rsp+498h] [rbp+0h]

  format = sub_180408750(a1, a4, a5, a2);
  if ( a5 )
  {
    v13 = *(WCHAR **)(a1 + 328);
  }
  else
  {
    v9 = *(_WORD **)(a1 + 328);
    if ( !v9 || !*v9 )
      return 0LL;
    v10 = sub_180055790(pszPath, 260LL, (__int64)v9);
    if ( v10 < 0 )
    {
      v11 = 91;
LABEL_6:
      sub_18006CA9C((int)retaddr, v11, (int)"shell\\shell32\\pathcontrol.cpp", v10);
      return (unsigned int)v10;
    }
    PathCompactPathW(a2, pszPath, a3->right - a3->left);
    if ( (format & 0x20000) != 0 )
      format = format & 0xFFFDFFFD | 2;
    if ( (int)sub_180336C40(pszPath, v15) < 0 )
    {
      v10 = sub_180055790(v15, 260LL, (__int64)pszPath);
      if ( v10 < 0 )
      {
        v11 = 103;
        goto LABEL_6;
      }
    }
    v13 = v15;
  }
  DrawTextExW(a2, v13, -1, a3, format, 0LL);
  return 0LL;
}
