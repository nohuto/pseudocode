/*
 * XREFs of SHCoCreateInstanceWorker @ 0x18028C830
 * Callers:
 *     <none>
 * Callees:
 *     sub_180059254 @ 0x180059254 (sub_180059254.c)
 *     SHCLSIDFromString @ 0x1800D3FF0 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HRESULT __fastcall SHCoCreateInstanceWorker(const WCHAR *a1, IID *p_pclsid, IUnknown *a3, IID *a4, LPVOID *a5)
{
  HRESULT result; // eax
  CLSID pclsid; // [rsp+40h] [rbp-38h] BYREF

  *a5 = 0LL;
  if ( !a1 )
    return sub_180059254(p_pclsid, a3, 1u, 0, 2, a4, a5);
  result = SHCLSIDFromString(a1, &pclsid);
  p_pclsid = &pclsid;
  if ( result >= 0 )
    return sub_180059254(p_pclsid, a3, 1u, 0, 2, a4, a5);
  return result;
}
