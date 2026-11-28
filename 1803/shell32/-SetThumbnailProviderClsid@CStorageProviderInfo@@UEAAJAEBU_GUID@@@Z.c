/*
 * XREFs of ?SetThumbnailProviderClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z @ 0x1800269A0
 * Callers:
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x18004C6B4 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::SetThumbnailProviderClsid(struct _GUID *this, const struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  this[13] = *a2;
  return result;
}
