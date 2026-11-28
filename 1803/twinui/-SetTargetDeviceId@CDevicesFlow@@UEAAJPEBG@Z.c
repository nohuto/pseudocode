/*
 * XREFs of ?SetTargetDeviceId@CDevicesFlow@@UEAAJPEBG@Z @ 0x18030F8E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesFlow::SetTargetDeviceId(
        CDevicesFlow *this,
        const unsigned __int16 *a2,
        __int64 a3,
        __int64 a4)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (_QWORD *)this + 11,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL,
           a4);
}
