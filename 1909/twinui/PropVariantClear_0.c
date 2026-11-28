/*
 * XREFs of PropVariantClear_0 @ 0x1800B24E3
 * Callers:
 *     ?WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptions@@@Z @ 0x180419CBC (-WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptio.c)
 *     IPropertyStore_GetFileTime @ 0x18041A8D0 (IPropertyStore_GetFileTime.c)
 *     IPropertyStore_GetUnknown @ 0x18041A934 (IPropertyStore_GetUnknown.c)
 *     IPropertyStore_SetFileTime @ 0x18041A9C0 (IPropertyStore_SetFileTime.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PropVariantClear_0(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
