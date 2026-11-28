/*
 * XREFs of SHPropertyBag_ReadStreamScreenResForDpi @ 0x18051F3A8
 * Callers:
 *     ?LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x1804A19A4 (-LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?SHPropertyBag_ReadStreamScreenResWithVersionForDpi@@YAJPEAUIPropertyBag@@PEBGKHPEAPEAUIStream@@@Z @ 0x18051F2E8 (-SHPropertyBag_ReadStreamScreenResWithVersionForDpi@@YAJPEAUIPropertyBag@@PEBGKHPEAPEAUIStream@@.c)
 */

int __fastcall SHPropertyBag_ReadStreamScreenResForDpi(
        IPropertyBag *propBag,
        const unsigned __int16 *a2,
        int a3,
        struct IStream **a4)
{
  int result; // eax
  const unsigned __int16 *v8; // rdx

  result = SHPropertyBag_ReadStreamScreenResWithVersionForDpi(propBag, a2, 1, a3, a4);
  if ( result < 0 )
    return SHPropertyBag_ReadStreamScreenResWithVersionForDpi(propBag, v8, 0, a3, a4);
  return result;
}
