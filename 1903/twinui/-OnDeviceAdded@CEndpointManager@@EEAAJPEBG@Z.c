/*
 * XREFs of ?OnDeviceAdded@CEndpointManager@@EEAAJPEBG@Z @ 0x180407310
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800B940C (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x180406ED0 (-CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CEndpointManager::OnDeviceAdded(CEndpointManager *this, const wchar_t *pszDeviceId)
{
  int NewDeviceMonitor; // ebx
  int v5; // eax
  ATL::CComPtr<IMMEndpoint> spEndpoint; // [rsp+20h] [rbp-10h] BYREF
  __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001 flow; // [rsp+50h] [rbp+20h] BYREF
  unsigned int dwDeviceState; // [rsp+60h] [rbp+30h] BYREF
  ATL::CComPtr<IMMDevice> pEndpointDevice; // [rsp+68h] [rbp+38h] BYREF

  pEndpointDevice.p = 0LL;
  NewDeviceMonitor = this->pDeviceEnumerator->GetDevice(
                       this->pDeviceEnumerator,
                       pszDeviceId,
                       (IMMDevice **)&pEndpointDevice);
  if ( NewDeviceMonitor >= 0 )
  {
    spEndpoint.p = 0LL;
    v5 = pEndpointDevice.p->QueryInterface(
           pEndpointDevice.p,
           &GUID_1be09788_6894_4089_8586_9a2a6c265ac5,
           (void **)&spEndpoint);
    flow = eCapture;
    NewDeviceMonitor = v5;
    if ( v5 >= 0 )
    {
      NewDeviceMonitor = spEndpoint.p->GetDataFlow(spEndpoint.p, &flow);
      if ( NewDeviceMonitor >= 0 && flow == eRender )
      {
        NewDeviceMonitor = pEndpointDevice.p->GetState(pEndpointDevice.p, &dwDeviceState);
        if ( NewDeviceMonitor >= 0 && dwDeviceState == 1 )
          NewDeviceMonitor = CEndpointManager::CreateNewDeviceMonitor(this, pszDeviceId);
      }
    }
    if ( spEndpoint.p )
      spEndpoint.p->Release(spEndpoint.p);
  }
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&pEndpointDevice);
  return (unsigned int)NewDeviceMonitor;
}
