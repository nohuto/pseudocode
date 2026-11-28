/*
 * XREFs of ?SetIconResource@CStorageProviderInfo@@UEAAJPEBG@Z @ 0x1803DC0E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::SetIconResource(CStorageProviderInfo *this, const unsigned __int16 *a2)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)this + 64,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL);
}
