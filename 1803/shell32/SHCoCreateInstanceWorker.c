/*
 * XREFs of SHCoCreateInstanceWorker @ 0x180216F30
 * Callers:
 *     <none>
 * Callees:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x18003AD48 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     SHCLSIDFromString @ 0x18009F260 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

HRESULT __fastcall SHCoCreateInstanceWorker(const WCHAR *a1, CLSID *a2, IUnknown *a3, IID *a4, LPVOID *a5)
{
  HRESULT result; // eax
  CLSID *p_pclsid; // rcx
  CLSID pclsid; // [rsp+40h] [rbp-48h] BYREF

  *a5 = 0LL;
  if ( !a1 || (result = SHCLSIDFromString(a1, &pclsid), result >= 0) )
  {
    p_pclsid = &pclsid;
    if ( !a1 )
      p_pclsid = a2;
    return _SHCoCreateInstance(p_pclsid, a3, 1u, 0, 2, a4, a5);
  }
  return result;
}
