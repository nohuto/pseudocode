/*
 * XREFs of sub_1804BA120 @ 0x1804BA120
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804BB154 @ 0x1804BB154 (sub_1804BB154.c)
 *     sub_1804BCF20 @ 0x1804BCF20 (sub_1804BCF20.c)
 *     sub_1804BCFC4 @ 0x1804BCFC4 (sub_1804BCFC4.c)
 *     sub_1804BD244 @ 0x1804BD244 (sub_1804BD244.c)
 */

__int64 __fastcall sub_1804BA120(__int64 a1, _DWORD *a2, __int64 a3)
{
  unsigned int v3; // ebx
  int v7; // eax
  WCHAR pszPath[264]; // [rsp+20h] [rbp-238h] BYREF

  v3 = 0;
  if ( (unsigned int)(*a2 - 2) <= 1
    && (int)sub_1804BB154((LPCWSTR)(a1 + 2LL * (unsigned int)a2[1]), pszPath) >= 0
    && (unsigned int)PathFileExistsAndAttributesW(pszPath, 0LL) )
  {
    v7 = StrToIntW((PCWSTR)(a1 + 2LL * (unsigned int)a2[2]));
    if ( (v7 == 1 || v7 > 3 && (v7 <= 5 || v7 == 8)) && (unsigned int)sub_1804BCFC4(pszPath) )
      return 1;
    if ( (int)sub_180055790((_WORD *)(a3 + 48), 260LL, (__int64)pszPath) >= 0 )
    {
      sub_1804BCF20(a3 + 48);
      sub_1804BD244((PCWSTR)(a3 + 48));
      return 1;
    }
  }
  return v3;
}
