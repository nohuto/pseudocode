/*
 * XREFs of sub_1805176E0 @ 0x1805176E0
 * Callers:
 *     sub_1805172D8 @ 0x1805172D8 (sub_1805172D8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18051774C @ 0x18051774C (sub_18051774C.c)
 */

HRESULT __fastcall sub_1805176E0(const WCHAR *a1, LPWSTR *a2)
{
  HRESULT result; // eax
  CHAR psz[2096]; // [rsp+20h] [rbp-848h] BYREF

  *a2 = 0LL;
  result = sub_18051774C(a1);
  if ( result >= 0 )
    return SHStrDupA(psz, a2);
  return result;
}
