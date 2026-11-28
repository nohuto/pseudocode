/*
 * XREFs of PropVariantClear_0 @ 0x1800B8959
 * Callers:
 *     ?WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptions@@@Z @ 0x1803E019C (-WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptio.c)
 *     IPropertyStore_GetFileTime @ 0x1803E0D94 (IPropertyStore_GetFileTime.c)
 *     IPropertyStore_GetUnknown @ 0x1803E0DF8 (IPropertyStore_GetUnknown.c)
 *     IPropertyStore_SetFileTime @ 0x1803E0E84 (IPropertyStore_SetFileTime.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PropVariantClear_0(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
