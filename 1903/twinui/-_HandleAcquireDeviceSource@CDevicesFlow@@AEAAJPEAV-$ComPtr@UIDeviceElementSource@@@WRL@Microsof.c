/*
 * XREFs of ?_HandleAcquireDeviceSource@CDevicesFlow@@AEAAJPEAV?$ComPtr@UIDeviceElementSource@@@WRL@Microsoft@@PEA_NPEAPEAUIDeviceElementSource@@@Z @ 0x18039261C
 * Callers:
 *     ?AcquireDeviceSource@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@PEA_NPEAPEAUIDeviceElementSource@@@Z @ 0x180390C70 (-AcquireDeviceSource@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@PEA_NPEAPEAUIDeviceElementSource@@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CDevicesFlow::_HandleAcquireDeviceSource(
        CDevicesFlow *this,
        Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *pspElementSource,
        bool *pfRequiresEnumeration,
        CRefCountedObject<CAutoHandle<HBITMAP__ *> > **ppDeviceElementSource)
{
  IDeviceElementSource *ptr; // rcx
  __int64 result; // rax

  *pfRequiresEnumeration = 0;
  *ppDeviceElementSource = 0LL;
  if ( !pspElementSource->ptr_
    && CoCreateInstance(
         &GUID_022ba4be_26c9_495b_8829_1cdd5946720c,
         0LL,
         1u,
         &GUID_b9b4a649_f323_4214_afff_2db147d15ae1,
         (LPVOID *)&pspElementSource->ptr_) >= 0 )
  {
    *pfRequiresEnumeration = 1;
  }
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(pspElementSource);
  ptr = (IDeviceElementSource *)pspElementSource->ptr_;
  result = 2147500037LL;
  *ppDeviceElementSource = pspElementSource->ptr_;
  if ( ptr )
    return 0LL;
  return result;
}
