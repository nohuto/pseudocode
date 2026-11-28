/*
 * XREFs of ??0CEndpointMonitor@@QEAA@PEAUHWND__@@@Z @ 0x1804075B0
 * Callers:
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x180406ED0 (-CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18003A330 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotific.c)
 */

void __fastcall CEndpointMonitor::CEndpointMonitor(CEndpointMonitor *this, HWND__ *hWnd)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>((IInputObject *)this);
  this->_hWnd = hWnd;
  this->__vftable = (CEndpointMonitor_vtbl *)CEndpointMonitor::`vftable';
  this->fRemoved = 0;
  this->pEndpointVolume = 0LL;
  this->pEndpointMetering = 0LL;
  this->_longRef = 1;
}
