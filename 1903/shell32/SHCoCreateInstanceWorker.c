/*
 * XREFs of SHCoCreateInstanceWorker @ 0x1802640D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x18004F6A8 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     SHCLSIDFromString @ 0x1800B2F00 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

HRESULT __fastcall SHCoCreateInstanceWorker(const WCHAR *a1, CLSID *p_pclsid, IUnknown *a3, IID *a4, LPVOID *a5)
{
  HRESULT result; // eax
  CLSID pclsid; // [rsp+40h] [rbp-38h] BYREF

  *a5 = 0LL;
  if ( !a1 )
    return _SHCoCreateInstance(p_pclsid, a3, 1u, 0, 2u, a4, a5);
  result = SHCLSIDFromString(a1, &pclsid);
  p_pclsid = &pclsid;
  if ( result >= 0 )
    return _SHCoCreateInstance(p_pclsid, a3, 1u, 0, 2u, a4, a5);
  return result;
}
