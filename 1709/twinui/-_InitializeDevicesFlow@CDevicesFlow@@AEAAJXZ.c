/*
 * XREFs of ?_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ @ 0x1803C0290
 * Callers:
 *     ?InvokeFlowFromApplication@CDevicesFlow@@UEAAJ_J@Z @ 0x1803BF420 (-InvokeFlowFromApplication@CDevicesFlow@@UEAAJ_J@Z.c)
 *     ?StartFlow@CDevicesFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x1803BFAF0 (-StartFlow@CDevicesFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCDevicesCharmSQMWriter@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesCharmSQMWriter@@@12@XZ @ 0x1803BD648 (--$Make@VCDevicesCharmSQMWriter@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCDevicesCharmSQMWrite.c)
 *     ?Register@KeyboardNavigationBehaviorFactory@@SAJXZ @ 0x1803BF6D8 (-Register@KeyboardNavigationBehaviorFactory@@SAJXZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180472360 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

HRESULT __fastcall CDevicesFlow::_InitializeDevicesFlow(CDevicesFlow *this)
{
  HRESULT inited; // eax
  Microsoft::WRL::ComPtr<CDevicesCharmSQMWriter> *v3; // rax
  IDevicesCharmSqmWriter *ptr; // rcx
  IDevicesCharmSqmWriter *v5; // rax
  CDevicesCharmSQMWriter *v6; // rcx
  Microsoft::WRL::ComPtr<CDevicesCharmSQMWriter> result; // [rsp+38h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v8; // [rsp+40h] [rbp+18h] BYREF

  inited = CDUIResourceManager::InitThread(&g_SharingAndDevicesDUILifetimeManager, 0x10002u, DRMIF_DEFAULT);
  if ( inited >= 0 )
  {
    inited = KeyboardNavigationBehaviorFactory::Register();
    if ( inited >= 0 )
    {
      inited = RegisterPVLBehaviorFactory();
      if ( inited >= 0 )
      {
        v3 = Microsoft::WRL::Details::Make<CDevicesCharmSQMWriter,>(&result);
        ptr = v3->ptr_;
        v3->ptr_ = 0LL;
        v5 = this->_spDevicesCharmSqmWriter.ptr_;
        this->_spDevicesCharmSqmWriter.ptr_ = ptr;
        v8.ptr_ = (ITaskService *)v5;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
        v6 = result.ptr_;
        if ( result.ptr_ )
        {
          result.ptr_ = 0LL;
          v6->Release(v6);
        }
        return this->_spDevicesCharmSqmWriter.ptr_ == 0LL ? 0x8007000E : 0;
      }
    }
  }
  return inited;
}
