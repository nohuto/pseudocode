/*
 * XREFs of ?GetApplicationId@CApplicationData@DataPersistence@@UEAAJPEAPEAG@Z @ 0x18015AE50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DataPersistence::CApplicationData::GetApplicationId(
        DataPersistence::CApplicationData *this,
        wchar_t **ppszAppId)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->gap10,
           ppszAppId);
}
