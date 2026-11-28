/*
 * XREFs of ?_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x180392154
 * Callers:
 *     ?CreateUIPageForConfiguration@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x180391200 (-CreateUIPageForConfiguration@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?InvokeFlowFromApplication@CDevicesFlow@@UEAAJ_J@Z @ 0x180391590 (-InvokeFlowFromApplication@CDevicesFlow@@UEAAJ_J@Z.c)
 *     ?StartFlow@CDevicesFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x180391E70 (-StartFlow@CDevicesFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z @ 0x180391F04 (-_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z.c)
 *     ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z @ 0x1803A8020 (-_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z.c)
 */

HRESULT __fastcall CDevicesFlow::_CreateAndInitializeUIPage(
        CDevicesFlow *this,
        DEVICESFLOW_FLAGS flags,
        __int64 a3,
        bool a4)
{
  HRESULT result; // eax
  DEVICESFLOW_FLAGS dfFlags; // ebx
  HWND__ *hwndSource; // r8
  IImmersiveMonitor *ptr; // rdx
  bool fContinueNormalFlow; // [rsp+48h] [rbp+10h] BYREF

  if ( flags != DFF_PROJECT
    || (result = CDevicesFlow::_CreateAndInitializeProjectPage(this, &fContinueNormalFlow), result >= 0)
    && fContinueNormalFlow )
  {
    dfFlags = this->_dfFlags;
    hwndSource = this->_hwndSource;
    ptr = this->_spMonitor.ptr_;
    this->_dfFlags = flags;
    result = CFlowBase::_BaseStartFlowHelper(
               &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CFlowBase> >,
               ptr,
               hwndSource,
               a4,
               &ANIMTEL_GUID_SHOWDEVICESPANECONTENT_0);
    this->_dfFlags = dfFlags;
  }
  return result;
}
