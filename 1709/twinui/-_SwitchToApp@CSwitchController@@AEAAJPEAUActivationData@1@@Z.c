/*
 * XREFs of ?_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x18002401C
 * Callers:
 *     ?SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z @ 0x1800248D0 (-SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z.c)
 *     ?SwitchToApp@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEBUSWITCH_TO_APP_OPTIONS@@@Z @ 0x180194080 (-SwitchToApp@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEBUSWITCH_TO_APP_OPTIONS@@@Z.c)
 *     ?SwitchToAppWithCallback@CSwitchController@@UEAAJPEBGPEBUSWITCH_TO_APP_OPTIONS@@PEAUISwitchToAppCallback@@PEA_K@Z @ 0x1801941B0 (-SwitchToAppWithCallback@CSwitchController@@UEAAJPEBGPEBUSWITCH_TO_APP_OPTIONS@@PEAUISwitchToApp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_RemoveAppWithPendingTermination@CSwitchController@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x180023F80 (-_RemoveAppWithPendingTermination@CSwitchController@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CDelayedTileActivation_CreateInstance@@YAJPEAUIImmersiveApplication@@KAEBU_GUID@@PEAPEAX@Z @ 0x1801957F0 (-CDelayedTileActivation_CreateInstance@@YAJPEAUIImmersiveApplication@@KAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CSwitchController::_SwitchToApp(
        CSwitchController *this,
        CSwitchController::ActivationData *pActivationData)
{
  unsigned int v2; // edi
  Microsoft::WRL::ComPtr<IImmersiveApplication> *p_spImmApp; // rsi
  IImmersiveApplication *ptr; // rcx
  int Service; // ebx
  IImmersiveApplication *v9; // rbx
  int v10; // eax
  IDelayedAppActivation *v11; // rcx
  __int64 v12; // rdx
  const _GUID *v13; // r8
  int fRunning; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationManager> spIAM; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  p_spImmApp = &pActivationData->spImmApp;
  ptr = pActivationData->spImmApp.ptr_;
  Service = 0;
  if ( ptr )
  {
    ptr->IsRunning(ptr, &fRunning);
    if ( !fRunning )
      goto LABEL_30;
    v9 = p_spImmApp->ptr_;
    spIAM.ptr_ = 0LL;
    CoTaskMemFree(0LL);
    Service = v9->GetApplicationId(v9, (wchar_t **)&spIAM);
    if ( Service >= 0 )
    {
      if ( (pActivationData->switchFlags & 2) == 0 )
        Service = CSwitchController::_RemoveAppWithPendingTermination(this, p_spImmApp->ptr_);
      if ( Service == -2147023598 )
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_spImmApp);
    }
    CoTaskMemFree(spIAM.ptr_);
    if ( Service >= 0 )
    {
LABEL_30:
      if ( !pActivationData->spDelayedActivation.ptr_
        || p_spImmApp->ptr_->IsQuirkEnabled(p_spImmApp->ptr_, IAQ_WIN81_WINDOWING_BEHAVIOR)
        || p_spImmApp->ptr_->IsQuirkEnabled(p_spImmApp->ptr_, IAQ_WIN8_WINDOWING_BEHAVIOR) )
      {
        spIAM.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spIAM);
        Service = IUnknown_QueryService(
                    this->_spunkSite.ptr_,
                    &IID_IImmersiveApplicationManager,
                    &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
                    (void **)&spIAM.ptr_);
        if ( Service >= 0 )
        {
          v10 = spIAM.ptr_->ActivateApplication(spIAM.ptr_, p_spImmApp->ptr_, IAAO_NOFORGETIFHUNG);
          Service = v10;
          if ( v10 < 0 )
          {
            if ( v10 == -2147024891 )
              goto LABEL_27;
            v11 = pActivationData->spDelayedActivation.ptr_;
            if ( !v11 )
            {
              if ( v10 == -2147023598 )
                v2 = 0x200000;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pActivationData->spDelayedActivation);
              Service = CDelayedTileActivation_CreateInstance(
                          p_spImmApp->ptr_,
                          v2,
                          v13,
                          (void **)&pActivationData->spDelayedActivation.ptr_);
              goto LABEL_27;
            }
            if ( v10 != -2147023598 )
            {
              if ( v10 == -2147019873 )
                Service = 0;
              goto LABEL_27;
            }
            Service = 0;
            v12 = 0x200000LL;
            goto LABEL_18;
          }
          v11 = pActivationData->spDelayedActivation.ptr_;
          if ( v11 )
          {
            v12 = 0x1000000LL;
LABEL_18:
            v11->UpdateActivateOptions(v11, v12, v12);
          }
        }
LABEL_27:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spIAM);
      }
    }
  }
  return (unsigned int)Service;
}
