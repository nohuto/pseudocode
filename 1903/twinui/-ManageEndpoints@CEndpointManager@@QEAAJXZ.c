/*
 * XREFs of ?ManageEndpoints@CEndpointManager@@QEAAJXZ @ 0x1804071C4
 * Callers:
 *     ?InitializeEndpointDevices@CHardwareButtonFlyout@@QEAAJXZ @ 0x180403984 (-InitializeEndpointDevices@CHardwareButtonFlyout@@QEAAJXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800B940C (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x180406ED0 (-CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CEndpointManager::ManageEndpoints(CEndpointManager *this)
{
  IMMDeviceEnumerator **p_pDeviceEnumerator; // rsi
  int Instance; // ebx
  IMMDeviceEnumerator *v4; // rcx
  unsigned int v5; // edi
  unsigned int cDeviceCount; // [rsp+60h] [rbp+30h] BYREF
  ATL::CComPtr<IMMDevice> pDevice; // [rsp+68h] [rbp+38h] BYREF
  ATL::CComPtr<IMMDeviceCollection> pDeviceCollection; // [rsp+70h] [rbp+40h] BYREF
  wchar_t *pszId; // [rsp+78h] [rbp+48h] BYREF

  p_pDeviceEnumerator = &this->pDeviceEnumerator;
  Instance = CoCreateInstance(
               &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
               0LL,
               0x17u,
               &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
               (LPVOID *)&this->pDeviceEnumerator);
  if ( Instance >= 0 )
  {
    v4 = *p_pDeviceEnumerator;
    pDeviceCollection.p = 0LL;
    Instance = v4->EnumAudioEndpoints(v4, eRender, 1u, &pDeviceCollection.p);
    if ( Instance >= 0 )
    {
      cDeviceCount = 0;
      pDeviceCollection.p->GetCount(pDeviceCollection.p, &cDeviceCount);
      v5 = 0;
      if ( cDeviceCount )
      {
        while ( 1 )
        {
          pDevice.p = 0LL;
          pDeviceCollection.p->Item(pDeviceCollection.p, v5, (IMMDevice **)&pDevice);
          pDevice.p->GetId(pDevice.p, &pszId);
          Instance = CEndpointManager::CreateNewDeviceMonitor(this, pszId);
          if ( Instance < 0 )
            break;
          CoTaskMemFree(pszId);
          wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&pDevice);
          if ( ++v5 >= cDeviceCount )
            goto LABEL_8;
        }
        CoTaskMemFree(pszId);
        wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&pDevice);
      }
    }
LABEL_8:
    if ( pDeviceCollection.p )
      pDeviceCollection.p->Release(pDeviceCollection.p);
    if ( Instance >= 0 )
      return (unsigned int)(*p_pDeviceEnumerator)->RegisterEndpointNotificationCallback(*p_pDeviceEnumerator, this);
  }
  return (unsigned int)Instance;
}
