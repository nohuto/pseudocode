/*
 * XREFs of ?AcquireDeviceSource@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@PEA_NPEAPEAUIDeviceElementSource@@@Z @ 0x180390C70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_HandleAcquireDeviceSource@CDevicesFlow@@AEAAJPEAV?$ComPtr@UIDeviceElementSource@@@WRL@Microsoft@@PEA_NPEAPEAUIDeviceElementSource@@@Z @ 0x18039261C (-_HandleAcquireDeviceSource@CDevicesFlow@@AEAAJPEAV-$ComPtr@UIDeviceElementSource@@@WRL@Microsof.c)
 */

HRESULT __fastcall CDevicesFlow::AcquireDeviceSource(
        CDevicesFlow *this,
        DEVICESFLOW_FLAGS flags,
        bool *pfRequiresEnumeration,
        IDeviceElementSource **ppDeviceElementSource)
{
  int v6; // edx
  int v7; // edx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *p_fProjectFlowReady; // rbx
  CDevicesFlow *v10; // rcx

  *ppDeviceElementSource = 0LL;
  *pfRequiresEnumeration = 0;
  v6 = flags - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 != 6 )
        return -2147418113;
      p_fProjectFlowReady = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_fProjectFlowReady;
    }
    else
    {
      p_fProjectFlowReady = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_ahPlaytoThreadHandle.handle_;
    }
  }
  else
  {
    p_fProjectFlowReady = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_ahPrintThreadHandle.handle_;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_fProjectFlowReady);
  return CDevicesFlow::_HandleAcquireDeviceSource(
           v10,
           (Microsoft::WRL::ComPtr<IDeviceElementSource> *)p_fProjectFlowReady,
           pfRequiresEnumeration,
           ppDeviceElementSource);
}
