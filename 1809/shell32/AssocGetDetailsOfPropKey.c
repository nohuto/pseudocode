/*
 * XREFs of AssocGetDetailsOfPropKey @ 0x1802039C0
 * Callers:
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180382AC0 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?StealVariantFromPropVariant@@YAJPEAUtagPROPVARIANT@@PEAUtagVARIANT@@@Z @ 0x180203134 (-StealVariantFromPropVariant@@YAJPEAUtagPROPVARIANT@@PEAUtagVARIANT@@@Z.c)
 *     AssocGetDetailsOfPropKeyEx @ 0x180203A44 (AssocGetDetailsOfPropKeyEx.c)
 */

HRESULT __stdcall AssocGetDetailsOfPropKey(
        IShellFolder *psf,
        LPCITEMIDLIST pidl,
        const PROPERTYKEY *pkey,
        VARIANT *pv,
        BOOL *pfFoundPropKey)
{
  HRESULT DetailsOfPropKey; // edi
  PROPVARIANT pvar; // [rsp+20h] [rbp-38h] BYREF

  if ( pfFoundPropKey )
    *pfFoundPropKey = 0;
  DetailsOfPropKey = AssocGetDetailsOfPropKeyEx(psf, pidl, pkey, &pvar);
  if ( DetailsOfPropKey >= 0 )
  {
    DetailsOfPropKey = StealVariantFromPropVariant(&pvar, pv);
    PropVariantClear(&pvar);
    if ( pfFoundPropKey )
      *pfFoundPropKey = 1;
  }
  return DetailsOfPropKey;
}
