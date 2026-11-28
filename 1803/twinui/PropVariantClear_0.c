/*
 * XREFs of PropVariantClear_0 @ 0x1800597E7
 * Callers:
 *     ?WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptions@@@Z @ 0x1803AD90C (-WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptio.c)
 *     IPropertyStore_GetFileTime @ 0x1803AE4E8 (IPropertyStore_GetFileTime.c)
 *     IPropertyStore_GetUnknown @ 0x1803AE540 (IPropertyStore_GetUnknown.c)
 *     IPropertyStore_SetFileTime @ 0x1803AE5C8 (IPropertyStore_SetFileTime.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PropVariantClear_0(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
