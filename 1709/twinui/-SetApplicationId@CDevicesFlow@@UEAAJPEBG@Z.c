/*
 * XREFs of ?SetApplicationId@CDevicesFlow@@UEAAJPEBG@Z @ 0x1803BF970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesFlow::SetApplicationId(CDevicesFlow *this, const wchar_t *szApplicationId)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->_hwndSource,
           szApplicationId,
           0xFFFFFFFFFFFFFFFFuLL);
}
