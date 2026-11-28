/*
 * XREFs of PropVariantClear_0 @ 0x18009EDFB
 * Callers:
 *     ?WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptions@@@Z @ 0x1803F05EC (-WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptio.c)
 *     IPropertyStore_GetFileTime @ 0x1803F11C4 (IPropertyStore_GetFileTime.c)
 *     IPropertyStore_GetUnknown @ 0x1803F1228 (IPropertyStore_GetUnknown.c)
 *     IPropertyStore_SetFileTime @ 0x1803F12B4 (IPropertyStore_SetFileTime.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PropVariantClear_0(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
