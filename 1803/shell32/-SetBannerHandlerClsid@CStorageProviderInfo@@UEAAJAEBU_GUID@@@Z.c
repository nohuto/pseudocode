/*
 * XREFs of ?SetBannerHandlerClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z @ 0x180026A30
 * Callers:
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x18004C6B4 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::SetBannerHandlerClsid(struct _GUID *this, const struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  this[11] = *a2;
  return result;
}
