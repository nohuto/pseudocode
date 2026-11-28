/*
 * XREFs of PropVariantClear_0 @ 0x1800F0562
 * Callers:
 *     ?WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptions@@@Z @ 0x180473498 (-WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptio.c)
 *     IPropertyStore_GetFileTime @ 0x180473C38 (IPropertyStore_GetFileTime.c)
 *     IPropertyStore_GetUnknown @ 0x180473C90 (IPropertyStore_GetUnknown.c)
 *     IPropertyStore_SetFileTime @ 0x180473D18 (IPropertyStore_SetFileTime.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PropVariantClear_0(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
