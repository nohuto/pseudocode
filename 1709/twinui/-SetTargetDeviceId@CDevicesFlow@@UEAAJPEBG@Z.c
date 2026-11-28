/*
 * XREFs of ?SetTargetDeviceId@CDevicesFlow@@UEAAJPEBG@Z @ 0x1803BFAE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesFlow::SetTargetDeviceId(CDevicesFlow *this, const wchar_t *szTargetDeviceId)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->_spPrintTask,
           szTargetDeviceId,
           0xFFFFFFFFFFFFFFFFuLL);
}
