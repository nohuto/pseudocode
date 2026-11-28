/*
 * XREFs of sub_18007E988 @ 0x18007E988
 * Callers:
 *     sub_18007DA68 @ 0x18007DA68 (sub_18007DA68.c)
 *     sub_18007E30C @ 0x18007E30C (sub_18007E30C.c)
 *     sub_18008173C @ 0x18008173C (sub_18008173C.c)
 *     sub_1800820AC @ 0x1800820AC (sub_1800820AC.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007ED04 @ 0x18007ED04 (sub_18007ED04.c)
 *     sub_18007F9D8 @ 0x18007F9D8 (sub_18007F9D8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18007E988(__int64 a1, const WCHAR *a2, __int64 a3, _QWORD *a4, _BYTE *a5)
{
  __int64 v9; // rbx
  int v10; // eax
  unsigned int v11; // edi
  __int64 v13; // [rsp+20h] [rbp-58h] BYREF
  LPCWSTR lpString1; // [rsp+28h] [rbp-50h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  *a5 = 0;
  v9 = 0LL;
  if ( !*(_QWORD *)(a1 + 72) )
    return 0LL;
  while ( 1 )
  {
    v10 = sub_18007F9D8(a1, v9, &v13);
    v11 = v10;
    if ( v10 < 0 )
    {
      sub_18006CA9C((int)retaddr, 211, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", v10);
      return v11;
    }
    if ( a3 == v13 || !*(_QWORD *)(v13 + 48) )
      goto LABEL_12;
    sub_18007ED04(v13, &lpString1);
    if ( !lpString1 )
      break;
    if ( !lstrcmpW(lpString1, a2) )
    {
      *a5 = 1;
      *a4 = v9;
      if ( lpString1 )
        CoTaskMemFree((LPVOID)lpString1);
      return 0LL;
    }
    if ( lpString1 )
      CoTaskMemFree((LPVOID)lpString1);
LABEL_12:
    if ( (unsigned __int64)++v9 >= *(_QWORD *)(a1 + 72) )
      return 0LL;
  }
  sub_18006CA9C(
    (int)retaddr,
    217,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    -2147024882);
  if ( lpString1 )
    CoTaskMemFree((LPVOID)lpString1);
  return 2147942414LL;
}
