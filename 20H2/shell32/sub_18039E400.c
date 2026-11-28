/*
 * XREFs of sub_18039E400 @ 0x18039E400
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_18039E400(__int64 a1, __int64 a2, LPWSTR *a3)
{
  HRESULT result; // eax
  WCHAR psz[28]; // [rsp+20h] [rbp-48h] BYREF

  *a3 = 0LL;
  result = sub_180056860((char *)psz, 25LL, (const char *)L"imageres.dll,-%u");
  if ( result >= 0 )
    return SHStrDupW(psz, a3);
  return result;
}
