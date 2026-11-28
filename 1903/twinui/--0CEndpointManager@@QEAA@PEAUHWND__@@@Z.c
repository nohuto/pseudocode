/*
 * XREFs of ??0CEndpointManager@@QEAA@PEAUHWND__@@@Z @ 0x180406CC0
 * Callers:
 *     ?InitializeEndpointDevices@CHardwareButtonFlyout@@QEAAJXZ @ 0x180403984 (-InitializeEndpointDevices@CHardwareButtonFlyout@@QEAAJXZ.c)
 * Callees:
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x1800238B8 (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ?Create@?$DynamicArrayBase@PEAVCEndpointMonitor@@V?$DoubleAllocationPolicy@PEAVCEndpointMonitor@@@DirectUI@@$00$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x180406E30 (-Create@-$DynamicArrayBase@PEAVCEndpointMonitor@@V-$DoubleAllocationPolicy@PEAVCEndpointMonitor@.c)
 */

void __fastcall CEndpointManager::CEndpointManager(CEndpointManager *this, HWND__ *hWnd)
{
  DirectUI::DynamicArray<CEndpointMonitor *,0> *v4; // rdi
  bool v5; // dl
  unsigned int v6; // ecx
  DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> *fZeroData; // [rsp+30h] [rbp+8h] BYREF

  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((Windows::Storage::IStreamedFileDataRequestedHandler *)this);
  this->_cRef = 1;
  v4 = 0LL;
  this->__vftable = (CEndpointManager_vtbl *)CEndpointManager::`vftable';
  this->pDeviceEnumerator = 0LL;
  this->_hWnd = hWnd;
  if ( DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0>::Create(
         v6,
         v5,
         &fZeroData) >= 0 )
    v4 = (DirectUI::DynamicArray<CEndpointMonitor *,0> *)fZeroData;
  this->_EndpointMonitors = v4;
}
