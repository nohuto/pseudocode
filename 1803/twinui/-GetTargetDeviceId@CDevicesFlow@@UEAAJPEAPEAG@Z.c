/*
 * XREFs of ?GetTargetDeviceId@CDevicesFlow@@UEAAJPEAPEAG@Z @ 0x18030F020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesFlow::GetTargetDeviceId(CDevicesFlow *this, unsigned __int16 **a2, __int64 a3, __int64 a4)
{
  __int64 *v4; // rcx

  *a2 = 0LL;
  v4 = (__int64 *)((char *)this + 88);
  if ( *v4 )
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(v4, a2, a3, a4);
  else
    return 2147943568LL;
}
