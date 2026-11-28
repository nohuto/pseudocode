/*
 * XREFs of sub_18028CA2C @ 0x18028CA2C
 * Callers:
 *     sub_180233604 @ 0x180233604 (sub_180233604.c)
 *     sub_180281AEC @ 0x180281AEC (sub_180281AEC.c)
 *     sub_1804C9270 @ 0x1804C9270 (sub_1804C9270.c)
 * Callees:
 *     sub_180059254 @ 0x180059254 (sub_180059254.c)
 *     SHCLSIDFromString @ 0x1800D3FF0 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_18028CA2C(const WCHAR *a1, __int64 a2, __int64 a3, IID *a4, LPVOID *a5)
{
  HRESULT result; // eax
  CLSID pclsid; // [rsp+40h] [rbp-28h] BYREF

  *a5 = 0LL;
  result = SHCLSIDFromString(a1, &pclsid);
  if ( result >= 0 )
    return sub_180059254(&pclsid, 0LL, 0x401u, 1, 2, a4, a5);
  return result;
}
