/*
 * XREFs of ?GetFlags@CStorageProviderInfo@@UEAAJPEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x1800D4D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::GetFlags(CStorageProviderInfo *this, enum STORAGE_PROVIDER_INFO_FLAGS *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 68);
  return 0LL;
}
