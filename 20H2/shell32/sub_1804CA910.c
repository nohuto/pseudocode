/*
 * XREFs of sub_1804CA910 @ 0x1804CA910
 * Callers:
 *     sub_1804C947C @ 0x1804C947C (sub_1804C947C.c)
 *     sub_1804C9808 @ 0x1804C9808 (sub_1804C9808.c)
 * Callees:
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804CA910(HKEY a1, const WCHAR *a2, WCHAR *a3, UINT a4)
{
  unsigned int v6; // ebx
  WCHAR pszSource[264]; // [rsp+30h] [rbp-238h] BYREF

  v6 = -2147467259;
  if ( !sub_1800B0A1C(a1, 0LL, a2, 2u, pszSource, 0x104u) && pszSource[0] == 64 )
    return (unsigned int)SHLoadIndirectString(pszSource, a3, a4, 0LL);
  return v6;
}
