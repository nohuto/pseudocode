/*
 * XREFs of AssocGetDetailsOfPropKey @ 0x18022B200
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18022A894 @ 0x18022A894 (sub_18022A894.c)
 *     sub_18022B284 @ 0x18022B284 (sub_18022B284.c)
 */

HRESULT __stdcall AssocGetDetailsOfPropKey(
        IShellFolder *psf,
        LPCITEMIDLIST pidl,
        const PROPERTYKEY *pkey,
        VARIANT *pv,
        BOOL *pfFoundPropKey)
{
  HRESULT v6; // edi
  PROPVARIANT pvar; // [rsp+20h] [rbp-38h] BYREF

  if ( pfFoundPropKey )
    *pfFoundPropKey = 0;
  v6 = sub_18022B284(psf, pidl, pkey, &pvar);
  if ( v6 >= 0 )
  {
    v6 = sub_18022A894((VARIANT *)&pvar, pv);
    PropVariantClear(&pvar);
    if ( pfFoundPropKey )
      *pfFoundPropKey = 1;
  }
  return v6;
}
