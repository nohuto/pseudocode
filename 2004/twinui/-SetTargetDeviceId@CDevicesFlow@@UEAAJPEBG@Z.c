/*
 * XREFs of ?SetTargetDeviceId@CDevicesFlow@@UEAAJPEBG@Z @ 0x180365A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesFlow::SetTargetDeviceId(CDevicesFlow *this, const unsigned __int16 *a2)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)this + 88,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL);
}
