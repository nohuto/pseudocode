/*
 * XREFs of ?SetFlags@CStorageProviderInfo@@UEAAJW4STORAGE_PROVIDER_INFO_FLAGS@@0@Z @ 0x180026970
 * Callers:
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x18004C6B4 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::SetFlags(__int64 a1, int a2, int a3)
{
  *(_DWORD *)(a1 + 272) = a3 & a2 | *(_DWORD *)(a1 + 272) & ~a2;
  return 0LL;
}
