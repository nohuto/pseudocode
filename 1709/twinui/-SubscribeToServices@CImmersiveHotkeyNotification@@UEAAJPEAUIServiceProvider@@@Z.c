/*
 * XREFs of ?SubscribeToServices@CImmersiveHotkeyNotification@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800A19A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::SubscribeToServices(
        CImmersiveHotkeyNotification *this,
        IServiceProvider *pServiceProvider)
{
  Microsoft::WRL::ComPtr<IMarshal> *p_marshaller; // rbx
  __int64 result; // rax
  __int64 v6; // rcx
  IImmersiveLauncher *ptr; // rcx

  p_marshaller = &this->marshaller_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->marshaller_);
  result = ((__int64 (__fastcall *)(IServiceProvider *, SID *, GUID *, Microsoft::WRL::ComPtr<IMarshal> *))pServiceProvider->QueryService)(
             pServiceProvider,
             &SID_IImmersiveMonitorService,
             &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
             p_marshaller);
  if ( (int)result >= 0 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->gap98);
    result = ((__int64 (__fastcall *)(IServiceProvider *, GUID *, GUID *, _BYTE *))pServiceProvider->QueryService)(
               pServiceProvider,
               &IID_IImmersiveApplicationManager,
               &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
               &this->gap98);
    if ( (int)result >= 0 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::gap10);
      result = ((__int64 (__fastcall *)(IServiceProvider *, GUID *, GUID *, _BYTE *))pServiceProvider->QueryService)(
                 pServiceProvider,
                 &IID_IImmersiveSystemMode,
                 &GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2,
                 &this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::gap10);
      if ( (int)result >= 0 )
      {
        v6 = *(_QWORD *)&this->gap18;
        if ( v6 )
        {
          *(_QWORD *)&this->gap18 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
        result = ((__int64 (__fastcall *)(IServiceProvider *, SID *, GUID *, _BYTE *))pServiceProvider->QueryService)(
                   pServiceProvider,
                   &SID_ImmersiveLauncher,
                   &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
                   &this->gap18);
        if ( (int)result >= 0 )
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_dwMessageNotificationCookie);
          result = ((__int64 (__fastcall *)(IServiceProvider *, SID *, GUID *, unsigned int *))pServiceProvider->QueryService)(
                     pServiceProvider,
                     &SID_ApplicationTargetingTracker,
                     &GUID_b8e97d25_4032_4a8e_9521_528efa5f4459,
                     &this->_dwMessageNotificationCookie);
          if ( (int)result >= 0 )
          {
            ptr = this->_spLauncher.ptr_;
            if ( ptr )
            {
              this->_spLauncher.ptr_ = 0LL;
              ptr->Release(ptr);
            }
            return ((__int64 (__fastcall *)(IServiceProvider *, GUID *, GUID *, Microsoft::WRL::ComPtr<IImmersiveLauncher> *))pServiceProvider->QueryService)(
                     pServiceProvider,
                     &GUID_d6f29401_6ea3_4757_a73c_b30abb699dc3,
                     &GUID_d6f29401_6ea3_4757_a73c_b30abb699dc3,
                     &this->_spLauncher);
          }
        }
      }
    }
  }
  return result;
}
