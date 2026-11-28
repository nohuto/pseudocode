/*
 * XREFs of PropVariantClear_0 @ 0x1800B0643
 * Callers:
 *     ?WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptions@@@Z @ 0x180414ACC (-WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptio.c)
 *     IPropertyStore_GetFileTime @ 0x1804156E0 (IPropertyStore_GetFileTime.c)
 *     IPropertyStore_GetUnknown @ 0x180415744 (IPropertyStore_GetUnknown.c)
 *     IPropertyStore_SetFileTime @ 0x1804157D0 (IPropertyStore_SetFileTime.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PropVariantClear_0(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
