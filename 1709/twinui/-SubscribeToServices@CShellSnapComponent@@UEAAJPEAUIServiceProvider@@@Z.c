/*
 * XREFs of ?SubscribeToServices@CShellSnapComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800758A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellSnapComponent::SubscribeToServices(
        CShellSnapComponent *this,
        IServiceProvider *pServiceProvider)
{
  HRESULT v4; // ebx
  ITabletModeController *ptr; // rcx
  unsigned int v7; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowManagementArrangementEvents>);
  v4 = pServiceProvider->QueryService(
         pServiceProvider,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         (void **)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowManagementArrangementEvents>);
  if ( v4 < 0 )
  {
    v7 = 110;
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
      v7 = 111;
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
        v7 = 112;
      }
      else
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spSnapAssistController);
        v4 = pServiceProvider->QueryService(
               pServiceProvider,
               &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
               &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
               (void **)&this->_spSnapAssistController);
        if ( v4 < 0 )
        {
          v7 = 113;
        }
        else
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spWindowModel);
          v4 = pServiceProvider->QueryService(
                 pServiceProvider,
                 (const _GUID *)&SID_MultitaskingViewServiceProvider,
                 &GUID_90adbab9_cdb8_43dd_8daa_ba1180be5215,
                 (void **)&this->_spWindowModel);
          if ( v4 < 0 )
          {
            v7 = 114;
          }
          else
          {
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spSettingsCache);
            v4 = pServiceProvider->QueryService(
                   pServiceProvider,
                   &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
                   &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
                   (void **)&this->_spSettingsCache);
            if ( v4 < 0 )
            {
              v7 = 115;
            }
            else
            {
              ptr = this->_spTabletModeController.ptr_;
              if ( ptr )
              {
                this->_spTabletModeController.ptr_ = 0LL;
                ptr->Release(ptr);
              }
              v4 = pServiceProvider->QueryService(
                     pServiceProvider,
                     &GUID_45b9a96a_a75e_486a_be8f_12055bb1d55c,
                     &GUID_45b9a96a_a75e_486a_be8f_12055bb1d55c,
                     (void **)&this->_spTabletModeController);
              if ( v4 >= 0 )
                return 0LL;
              v7 = 116;
            }
          }
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v7,
    "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    v4);
  return (unsigned int)v4;
}
