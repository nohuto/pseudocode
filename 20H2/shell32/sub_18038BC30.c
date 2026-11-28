/*
 * XREFs of sub_18038BC30 @ 0x18038BC30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18038BA4C @ 0x18038BA4C (sub_18038BA4C.c)
 */

HRESULT __fastcall sub_18038BC30(__int64 a1, LPWSTR *a2)
{
  HRESULT result; // eax
  WCHAR psz[128]; // [rsp+20h] [rbp-118h] BYREF

  *a2 = 0LL;
  result = sub_18038BA4C(a1 - 16, psz, 0x80u);
  if ( result >= 0 )
    return SHStrDupW(psz, a2);
  return result;
}
