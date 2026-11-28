/*
 * XREFs of ?StartFlow@CDevicesFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x180391E70
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18006116C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x180392154 (-_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ @ 0x1803926E8 (-_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ.c)
 */

HRESULT __fastcall CDevicesFlow::StartFlow(CDevicesFlow *this, IImmersiveMonitor *pMonitor, HWND__ *hwndSource)
{
  HRESULT result; // eax
  HWND__ *Ancestor; // rax

  result = CDevicesFlow::_InitializeDevicesFlow(this);
  this->_fInitialized = result >= 0;
  if ( result >= 0 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::operator=(&this->_spMonitor, pMonitor);
    this->_hwndSource = hwndSource;
    Ancestor = GetAncestor(hwndSource, 2u);
    this->_hwndTop = Ancestor;
    if ( !Ancestor )
      this->_hwndTop = this->_hwndSource;
    return CDevicesFlow::_CreateAndInitializeUIPage(this, this->_dfFlags);
  }
  return result;
}
