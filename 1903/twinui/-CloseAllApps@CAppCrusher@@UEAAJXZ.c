/*
 * XREFs of ?CloseAllApps@CAppCrusher@@UEAAJXZ @ 0x18012A880
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_PerformPostTerminationTasks@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@PEAUIViewEventDispatcherDesktopExtension@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1800115EC (-_PerformPostTerminationTasks@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@PEAUIViewEventDispatc.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetImmersiveApplicationArray@CAppCrusher@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x18012CC74 (-_GetImmersiveApplicationArray@CAppCrusher@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z.c)
 */

__int64 __fastcall CAppCrusher::CloseAllApps(CAppCrusher *this)
{
  HRESULT Service; // edi
  IImmersiveMonitorManager *ptr; // rbx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int i; // esi
  IImmersiveApplicationArray *v7; // rbx
  Microsoft::WRL::ComPtr<IProcessLifetimeManagerControl> spPLM; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcherDesktopExtension> secondaryTerminator; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveBackstackSettings> spBackstackSettings; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> spIMM; // [rsp+48h] [rbp-8h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]
  unsigned int cApps; // [rsp+80h] [rbp+30h] BYREF
  PLM_TASKCOMPLETION_CATEGORY_FLAGS ptcf; // [rsp+88h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationArray> spAppArray; // [rsp+90h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spImmApp; // [rsp+98h] [rbp+48h] BYREF

  spIMM.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spIMM);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              (const GUID *const)&SID_IImmersiveMonitorService,
              &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
              (void **)&spIMM.ptr_);
  if ( Service < 0 )
    goto LABEL_16;
  spBackstackSettings.ptr_ = 0LL;
  ptr = spIMM.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBackstackSettings);
  if ( ptr->QueryService(
         ptr,
         0LL,
         (const _GUID *)&SID_ImmersiveBackstackManager,
         &GUID_8d294980_9ce1_42ac_8f77_11fa93d47324,
         (void **)&spBackstackSettings.ptr_) >= 0 )
    spBackstackSettings.ptr_->ClearBackstack(spBackstackSettings.ptr_);
  secondaryTerminator.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&secondaryTerminator);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              &SID_ViewEventDispatcher,
              &GUID_22347704_c4ce_4e82_afeb_c6a00e06cc3a,
              (void **)&secondaryTerminator.ptr_);
  if ( Service < 0 )
  {
LABEL_15:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&secondaryTerminator);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBackstackSettings);
LABEL_16:
    v5 = Service;
    goto LABEL_17;
  }
  spPLM.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPLM);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              (const GUID *const)&SID_ProcessLifetimeManagerControl,
              &GUID_69c083b1_7f6f_490d_9d77_c0219a95b25d,
              (void **)&spPLM.ptr_);
  if ( Service < 0 )
  {
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPLM);
    goto LABEL_15;
  }
  spAppArray.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppArray);
  Service = CAppCrusher::_GetImmersiveApplicationArray(this, &spAppArray.ptr_);
  if ( Service < 0 )
  {
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppArray);
    goto LABEL_14;
  }
  cApps = 0;
  v4 = spAppArray.ptr_->GetCount(spAppArray.ptr_, &cApps);
  v5 = v4;
  if ( v4 >= 0 )
  {
    for ( i = 0; i < cApps; ++i )
    {
      spImmApp.ptr_ = 0LL;
      v7 = spAppArray.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmApp);
      if ( v7->GetAt(v7, i, &GUID_8b14e88b_5663_4caf_b196_c31479262831, (void **)&spImmApp.ptr_) >= 0 )
      {
        spPLM.ptr_->TerminateApplication(
          spPLM.ptr_,
          spImmApp.ptr_,
          PTF_TERMINATEBYSYSTEM|PTF_DEFERFORVISIBLEDEBOUNCE,
          &ptcf);
        CAppCrusher::_PerformPostTerminationTasks(this, spImmApp.ptr_, secondaryTerminator.ptr_);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmApp);
    }
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x131u, "shell\\twinui\\appcrusher\\lib\\appcrusher.cpp", v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppArray);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPLM);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&secondaryTerminator);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBackstackSettings);
LABEL_17:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spIMM);
  return v5;
}
