/*
 * XREFs of ?SetUriHandlerClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z @ 0x1800268F0
 * Callers:
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x18004C6B4 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::SetUriHandlerClsid(struct _GUID *this, const struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  this[15] = *a2;
  return result;
}
