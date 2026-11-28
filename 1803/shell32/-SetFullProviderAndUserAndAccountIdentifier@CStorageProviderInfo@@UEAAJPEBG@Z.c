/*
 * XREFs of ?SetFullProviderAndUserAndAccountIdentifier@CStorageProviderInfo@@UEAAJPEBG@Z @ 0x180026BA0
 * Callers:
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x18004C6B4 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::SetFullProviderAndUserAndAccountIdentifier(
        CStorageProviderInfo *this,
        const unsigned __int16 *a2)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (char *)this + 16,
           a2,
           -1LL);
}
