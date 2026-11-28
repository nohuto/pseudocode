/*
 * XREFs of ?OnDeviceAdded@CEndpointManager@@EEAAJPEBG@Z @ 0x180466C80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801611EC (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x18046678C (-CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z.c)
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
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&pEndpointDevice);
  return (unsigned int)NewDeviceMonitor;
}
