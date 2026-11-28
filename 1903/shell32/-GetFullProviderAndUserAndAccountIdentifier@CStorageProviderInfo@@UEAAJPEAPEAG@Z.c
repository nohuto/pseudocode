/*
 * XREFs of ?GetFullProviderAndUserAndAccountIdentifier@CStorageProviderInfo@@UEAAJPEAPEAG@Z @ 0x180236C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::GetFullProviderAndUserAndAccountIdentifier(
        CStorageProviderInfo *this,
        unsigned __int16 **a2)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           (_QWORD *)this + 2,
           a2);
}
