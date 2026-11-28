/*
 * XREFs of ?SubscribeToServices@CImmersiveShellHookService@@EEAAJPEAUIServiceProvider@@@Z @ 0x18002D660
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18002A1F0 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellHookService::SubscribeToServices(
        CImmersiveShellHookService *this,
        IServiceProvider *pServiceProvider)
{
  unsigned int *p_cNonNullSinks; // rdi
  __int64 v4; // rcx
  __int64 result; // rax
  unsigned int *p_shellHookMessage; // r14
  __int64 parray_low; // rdx
  unsigned int *v9; // r9
  CImmersiveWindowMessageService *v10; // rcx
  IImmersiveWindowMessageNotification *v11; // r8
  __int64 (__fastcall *v12)(CImmersiveWindowMessageService *, unsigned int, IImmersiveWindowMessageNotification *, unsigned int *); // rax
  CImmersiveWindowMessageService *v13; // rcx
  unsigned int *v14; // r9
  __int64 parrayT_low; // rdx
  IImmersiveWindowMessageNotification *v16; // r8
  __int64 (__fastcall *v17)(CImmersiveWindowMessageService *, unsigned int, IImmersiveWindowMessageNotification *, unsigned int *); // rax
  CImmersiveWindowMessageService *v18; // rcx
  unsigned int *v19; // r9
  __int64 celemCapacity_low; // rdx
  IImmersiveWindowMessageNotification *v21; // r8
  __int64 (__fastcall *v22)(CImmersiveWindowMessageService *, unsigned int, IImmersiveWindowMessageNotification *, unsigned int *); // rax

  p_cNonNullSinks = &this->_eventSinks._cNonNullSinks;
  v4 = *(_QWORD *)&this->_eventSinks._cNonNullSinks;
  if ( v4 )
  {
    *(_QWORD *)p_cNonNullSinks = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  result = ((__int64 (__fastcall *)(IServiceProvider *, GUID *, GUID *, unsigned int *))pServiceProvider->QueryService)(
             pServiceProvider,
             &IID_IClassicWindowManager,
             &GUID_6c6cbabd_6e36_4f9d_a349_c8852d0e7ee5,
             p_cNonNullSinks);
  if ( (int)result >= 0 )
  {
    p_shellHookMessage = &this->_shellHookMessage;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_shellHookMessage);
    result = ((__int64 (__fastcall *)(IServiceProvider *, GUID *, GUID *, unsigned int *))pServiceProvider->QueryService)(
               pServiceProvider,
               &IID_IImmersiveWindowMessageService,
               &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
               &this->_shellHookMessage);
    if ( (int)result >= 0 )
    {
      parray_low = LODWORD(this->_eventSinks._spaSinks._parray);
      v9 = (unsigned int *)&this->_eventSinks._spaSinks._parray + 1;
      v10 = *(CImmersiveWindowMessageService **)p_shellHookMessage;
      v11 = (IImmersiveWindowMessageNotification *)((unsigned __int64)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookService,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookService,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IImmersiveShellHookService,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::gap10 & -(__int64)(this != (CImmersiveShellHookService *)48));
      v12 = *(__int64 (__fastcall **)(CImmersiveWindowMessageService *, unsigned int, IImmersiveWindowMessageNotification *, unsigned int *))(**(_QWORD **)p_shellHookMessage + 24LL);
      result = v12 == CImmersiveWindowMessageService::Register
             ? CImmersiveWindowMessageService::Register(v10, parray_low, v11, v9)
             : v12(v10, parray_low, v11, v9);
      if ( (int)result >= 0 )
      {
        v13 = *(CImmersiveWindowMessageService **)p_shellHookMessage;
        v14 = (unsigned int *)&this->_eventSinks._spaSinks._parrayT + 1;
        parrayT_low = LODWORD(this->_eventSinks._spaSinks._parrayT);
        v16 = (IImmersiveWindowMessageNotification *)((unsigned __int64)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookService,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookService,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IImmersiveShellHookService,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::gap10 & -(__int64)(this != (CImmersiveShellHookService *)48));
        v17 = *(__int64 (__fastcall **)(CImmersiveWindowMessageService *, unsigned int, IImmersiveWindowMessageNotification *, unsigned int *))(**(_QWORD **)p_shellHookMessage + 24LL);
        if ( v17 == CImmersiveWindowMessageService::Register )
          result = CImmersiveWindowMessageService::Register(v13, parrayT_low, v16, v14);
        else
          result = v17(v13, parrayT_low, v16, v14);
        if ( (int)result >= 0 )
        {
          v18 = *(CImmersiveWindowMessageService **)p_shellHookMessage;
          v19 = (unsigned int *)&this->_eventSinks._spaSinks._celemCapacity + 1;
          celemCapacity_low = LODWORD(this->_eventSinks._spaSinks._celemCapacity);
          v21 = (IImmersiveWindowMessageNotification *)((unsigned __int64)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookService,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookService,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IImmersiveShellHookService,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::gap10 & -(__int64)(this != (CImmersiveShellHookService *)48));
          v22 = *(__int64 (__fastcall **)(CImmersiveWindowMessageService *, unsigned int, IImmersiveWindowMessageNotification *, unsigned int *))(**(_QWORD **)p_shellHookMessage + 24LL);
          if ( v22 == CImmersiveWindowMessageService::Register )
            return CImmersiveWindowMessageService::Register(v18, celemCapacity_low, v21, v19);
          else
            return v22(v18, celemCapacity_low, v21, v19);
        }
      }
    }
  }
  return result;
}
