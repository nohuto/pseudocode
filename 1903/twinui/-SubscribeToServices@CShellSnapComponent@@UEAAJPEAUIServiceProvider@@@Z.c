/*
 * XREFs of ?SubscribeToServices@CShellSnapComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x18005CDD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellSnapComponent::SubscribeToServices(
        CShellSnapComponent *this,
        IServiceProvider *pServiceProvider)
{
  HRESULT v4; // ebx
  ISnapAssistController *ptr; // rcx
  ISnappedWindowModel *v6; // rcx
  IImmersiveSettingsCache *v7; // rcx
  ITabletModeController *v8; // rcx
  unsigned int v10; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowManagementArrangementEvents>);
  v4 = pServiceProvider->QueryService(
         pServiceProvider,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         (void **)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowManagementArrangementEvents>);
  if ( v4 < 0 )
  {
    v10 = 116;
  }
  else
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPriviledgedPositioner,IWindowManagementArrangementEvents>);
    v4 = pServiceProvider->QueryService(
           pServiceProvider,
           (const _GUID *)&SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           (void **)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPriviledgedPositioner,IWindowManagementArrangementEvents>);
    if ( v4 < 0 )
    {
      v10 = 117;
    }
    else
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spHotkeyHandler);
      v4 = pServiceProvider->QueryService(
             pServiceProvider,
             (const _GUID *)&SID_ImmersiveSettingsCache,
             &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
             (void **)&this->_spHotkeyHandler);
      if ( v4 < 0 )
      {
        v10 = 118;
      }
      else
      {
        ptr = this->_spSnapAssistController.ptr_;
        if ( ptr )
        {
          this->_spSnapAssistController.ptr_ = 0LL;
          ptr->Release(ptr);
        }
        v4 = pServiceProvider->QueryService(
               pServiceProvider,
               &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
               &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
               (void **)&this->_spSnapAssistController);
        if ( v4 < 0 )
        {
          v10 = 119;
        }
        else
        {
          v6 = this->_spWindowModel.ptr_;
          if ( v6 )
          {
            this->_spWindowModel.ptr_ = 0LL;
            v6->Release(v6);
          }
          v4 = pServiceProvider->QueryService(
                 pServiceProvider,
                 (const _GUID *)&SID_MultitaskingViewServiceProvider,
                 &GUID_90adbab9_cdb8_43dd_8daa_ba1180be5215,
                 (void **)&this->_spWindowModel);
          if ( v4 < 0 )
          {
            v10 = 120;
          }
          else
          {
            v7 = this->_spSettingsCache.ptr_;
            if ( v7 )
            {
              this->_spSettingsCache.ptr_ = 0LL;
              v7->Release(v7);
            }
            v4 = pServiceProvider->QueryService(
                   pServiceProvider,
                   &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
                   &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
                   (void **)&this->_spSettingsCache);
            if ( v4 < 0 )
            {
              v10 = 121;
            }
            else
            {
              v8 = this->_spTabletModeController.ptr_;
              if ( v8 )
              {
                this->_spTabletModeController.ptr_ = 0LL;
                v8->Release(v8);
              }
              v4 = pServiceProvider->QueryService(
                     pServiceProvider,
                     &GUID_45b9a96a_a75e_486a_be8f_12055bb1d55c,
                     &GUID_45b9a96a_a75e_486a_be8f_12055bb1d55c,
                     (void **)&this->_spTabletModeController);
              if ( v4 >= 0 )
                return 0LL;
              v10 = 122;
            }
          }
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(retaddr, v10, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v4);
  return (unsigned int)v4;
}
