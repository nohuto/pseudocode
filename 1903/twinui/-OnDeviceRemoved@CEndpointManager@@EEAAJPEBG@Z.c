/*
 * XREFs of ?OnDeviceRemoved@CEndpointManager@@EEAAJPEBG@Z @ 0x180407400
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800B940C (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z @ 0x180406FB4 (-FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z.c)
 */

__int64 __fastcall CEndpointManager::OnDeviceRemoved(CEndpointManager *this, const wchar_t *pszDeviceId)
{
  int DeviceMonitor; // edi
  CEndpointMonitor *v5; // rbx
  unsigned int dwDeviceState; // [rsp+40h] [rbp+8h] BYREF
  ATL::CComPtr<IMMDevice> pEndpointDevice; // [rsp+50h] [rbp+18h] BYREF
  CEndpointMonitor *pMonitor; // [rsp+58h] [rbp+20h] BYREF

  pEndpointDevice.p = 0LL;
  DeviceMonitor = this->pDeviceEnumerator->GetDevice(
                    this->pDeviceEnumerator,
                    pszDeviceId,
                    (IMMDevice **)&pEndpointDevice);
  if ( DeviceMonitor >= 0 )
  {
    DeviceMonitor = pEndpointDevice.p->GetState(pEndpointDevice.p, &dwDeviceState);
    if ( DeviceMonitor >= 0 && dwDeviceState == 1 )
    {
      DeviceMonitor = CEndpointManager::FindDeviceMonitor(this, pszDeviceId, &pMonitor);
      if ( DeviceMonitor >= 0 )
      {
        v5 = pMonitor;
        pMonitor->pEndpointVolume->UnregisterControlChangeNotify(pMonitor->pEndpointVolume, pMonitor);
        v5->fRemoved = 1;
      }
    }
  }
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&pEndpointDevice);
  return (unsigned int)DeviceMonitor;
}
