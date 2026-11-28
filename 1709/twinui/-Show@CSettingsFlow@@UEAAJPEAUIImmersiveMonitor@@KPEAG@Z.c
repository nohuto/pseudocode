/*
 * XREFs of ?Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z @ 0x1803AA4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1CMarshaledInterface@@QEAA@XZ @ 0x18003EFCC (--1CMarshaledInterface@@QEAA@XZ.c)
 *     ??0CMarshaledInterface@@QEAA@AEBV0@@Z @ 0x18003F008 (--0CMarshaledInterface@@QEAA@AEBV0@@Z.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008044C (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?_InitializeUIThread@CSettingsFlow@@IEAAJXZ @ 0x1800B800C (-_InitializeUIThread@CSettingsFlow@@IEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UISettingsFlowController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B816C (-InternalRelease@-$ComPtr@UISettingsFlowController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     UIThreadInvoker::InvokeAsync__lambda_4b52c297514503922703149595c959d6___ @ 0x1803A9AB4 (UIThreadInvoker--InvokeAsync__lambda_4b52c297514503922703149595c959d6___.c)
 *     ?AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803AA034 (-AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CSettingsFlow::Show(
        CSettingsFlow *this,
        IImmersiveMonitor *pMonitor,
        unsigned int dwFlags,
        wchar_t *bstrActivationContext)
{
  int Interface; // ebx
  const _GUID *v9; // rdx
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  CMarshaledInterface::CMarshalStream *v11; // rcx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>_vtbl *v12; // rcx
  CMarshaledInterface marshallSite; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<ISettingsFlowController> spController; // [rsp+28h] [rbp-38h] BYREF
  IUnknown *celemCapacity; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 *p_celem; // [rsp+38h] [rbp-28h] BYREF
  CMarshaledInterface v18; // [rsp+40h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v19; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v20; // [rsp+50h] [rbp-10h]
  wchar_t *v21; // [rsp+58h] [rbp-8h]
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+90h] [rbp+30h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_SettingsFlow_Start);
  AcquireSRWLockExclusive((PSRWLOCK)&this->_spunkSite);
  if ( this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISettingsFlow>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISettingsFlow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,ISettingsFlow>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::IImmersiveShellComponent::IUnknown::__vftable
    || (Interface = CSettingsFlow::_InitializeUIThread((CSettingsFlow *)((char *)this - 88)), Interface >= 0) )
  {
    spController.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<ISettingsFlowController>::InternalRelease(&spController);
    Interface = CAgileObjectContainer::AutoQueryInterface(
                  (CAgileObjectContainer *)this->_rgPublish._parray,
                  v9,
                  (void **)&spController.ptr_);
    if ( Interface >= 0 )
    {
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&marshallSite);
      ptr = marshallSite._spMarshal.ptr_;
      celemCapacity = (IUnknown *)this[-1]._rgPublish._celemCapacity;
      LODWORD(spMonitor.ptr_) = 2;
      if ( marshallSite._spMarshal.ptr_ )
      {
        marshallSite._spMarshal.ptr_ = 0LL;
        ptr->Release(ptr);
        v11 = marshallSite._spMarshal.ptr_;
        if ( marshallSite._spMarshal.ptr_ )
        {
          marshallSite._spMarshal.ptr_ = 0LL;
          v11->Release(v11);
        }
      }
      Interface = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                    &marshallSite._spMarshal.ptr_,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    &celemCapacity,
                    (MARSHAL_KIND *)&spMonitor);
      if ( Interface >= 0 )
      {
        spMonitor.ptr_ = pMonitor;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spMonitor);
        p_celem = &this[-1]._rgPublish._celem;
        CMarshaledInterface::CMarshaledInterface(&v18, &marshallSite);
        v19.ptr_ = (IAppLayoutItem *)pMonitor;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v19);
        v12 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISettingsFlow>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISettingsFlow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,ISettingsFlow>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::IImmersiveShellComponent::IUnknown::__vftable;
        v20 = dwFlags;
        v21 = bstrActivationContext;
        Interface = UIThreadInvoker::InvokeAsync__lambda_4b52c297514503922703149595c959d6___(
                      (const CSettingsFlow::Show::__l14::<lambda_4b52c297514503922703149595c959d6> *)v12,
                      (__int64)&p_celem);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v19);
        CMarshaledInterface::~CMarshaledInterface(&v18);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
      }
      CMarshaledInterface::~CMarshaledInterface(&marshallSite);
    }
    Microsoft::WRL::ComPtr<ISettingsFlowController>::InternalRelease(&spController);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)&this->_spunkSite);
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_SettingsFlow_Stop);
  return (unsigned int)Interface;
}
