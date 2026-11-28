/*
 * XREFs of ?GetApplicationId@CApplicationData@DataPersistence@@UEAAJPEAPEAG@Z @ 0x180174D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DataPersistence::CApplicationData::GetApplicationId(
        DataPersistence::CApplicationData *this,
        unsigned __int16 **a2,
        __int64 a3,
        __int64 a4)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           (__int64 *)this + 2,
           a2,
           a3,
           a4);
}
