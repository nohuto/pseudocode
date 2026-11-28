/*
 * XREFs of ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x180204498
 * Callers:
 *     ?GetPropertyValue@BadgeWindowAccessibility@@UEAAJHPEAUtagVARIANT@@@Z @ 0x180204330 (-GetPropertyValue@BadgeWindowAccessibility@@UEAAJHPEAUtagVARIANT@@@Z.c)
 *     ?RaiseNamePropertyChangedEvent@BadgeWindowAccessibility@@AEAAJXZ @ 0x180204594 (-RaiseNamePropertyChangedEvent@BadgeWindowAccessibility@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InitVariantFromString(const wchar_t *psz, tagVARIANT *pvar)
{
  BSTR v4; // rax
  unsigned int v5; // ebx

  pvar->vt = 8;
  v4 = SysAllocString(psz);
  v5 = 0;
  pvar->llVal = (__int64)v4;
  if ( !v4 )
  {
    v5 = psz != 0LL ? -2147024882 : -2147024809;
    VariantInit(pvar);
  }
  return v5;
}
