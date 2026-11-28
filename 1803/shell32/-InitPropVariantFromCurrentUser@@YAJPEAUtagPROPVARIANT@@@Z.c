/*
 * XREFs of ?InitPropVariantFromCurrentUser@@YAJPEAUtagPROPVARIANT@@@Z @ 0x1800C3C9C
 * Callers:
 *     ?GetDefaultPropValue@@YAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800C1DBC (-GetDefaultPropValue@@YAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     SHGetUserDisplayName @ 0x1800C3D10 (SHGetUserDisplayName.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

HRESULT __fastcall InitPropVariantFromCurrentUser(PROPVARIANT *ppropvar)
{
  HRESULT result; // eax
  ULONG nSize[4]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR psz[264]; // [rsp+30h] [rbp-228h] BYREF

  nSize[0] = 260;
  *(_OWORD *)&ppropvar->vt = 0uLL;
  ppropvar->bstrblobVal.pData = 0LL;
  result = SHGetUserDisplayName(psz, nSize);
  if ( result >= 0 )
    return InitPropVariantFromStringAsVector(psz, ppropvar);
  return result;
}
