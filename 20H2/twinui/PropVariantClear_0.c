/*
 * XREFs of PropVariantClear_0 @ 0x1800B90E9
 * Callers:
 *     ?WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptions@@@Z @ 0x1803E0A0C (-WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptio.c)
 *     IPropertyStore_GetFileTime @ 0x1803E1604 (IPropertyStore_GetFileTime.c)
 *     IPropertyStore_GetUnknown @ 0x1803E1668 (IPropertyStore_GetUnknown.c)
 *     IPropertyStore_SetFileTime @ 0x1803E16F4 (IPropertyStore_SetFileTime.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PropVariantClear_0(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
