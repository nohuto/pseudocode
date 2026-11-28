/*
 * XREFs of ?StartFlow@CDevicesFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x1803BFAF0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180026B8C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ?_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x1803BFDC4 (-_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ @ 0x1803C0290 (-_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ.c)
 */

HRESULT __fastcall CDevicesFlow::StartFlow(
        CDevicesFlow *this,
        IVirtualDesktopWindowMoveManager *pMonitor,
        HWND__ *hwndSource)
{
  HRESULT result; // eax
  HWND__ *Ancestor; // rax

  result = CDevicesFlow::_InitializeDevicesFlow(this);
  this->_fInitialized = result >= 0;
  if ( result >= 0 )
  {
    Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
      (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&this->_spMonitor,
      pMonitor);
    this->_hwndSource = hwndSource;
    Ancestor = GetAncestor(hwndSource, 2u);
    this->_hwndTop = Ancestor;
    if ( !Ancestor )
      this->_hwndTop = this->_hwndSource;
    return CDevicesFlow::_CreateAndInitializeUIPage(this, this->_dfFlags);
  }
  return result;
}
