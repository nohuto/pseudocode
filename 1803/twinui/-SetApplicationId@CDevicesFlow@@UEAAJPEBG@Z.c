/*
 * XREFs of ?SetApplicationId@CDevicesFlow@@UEAAJPEBG@Z @ 0x18030F770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesFlow::SetApplicationId(
        CDevicesFlow *this,
        const unsigned __int16 *a2,
        __int64 a3,
        __int64 a4)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (_QWORD *)this + 33,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL,
           a4);
}
