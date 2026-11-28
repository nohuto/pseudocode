/*
 * XREFs of ?ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UEAAJPEBG0W4ACTIVATEOPTIONSINTERNAL@@KPEAK@Z @ 0x180064090
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800641FC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x18006424C (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z.c)
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x180064D68 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationPreLaunch::ActivateApplicationForSpeculativeLaunch(
        CApplicationPreLaunch *this,
        const wchar_t *pszAppUserModelId,
        const wchar_t *pszArguments,
        ACTIVATEOPTIONSINTERNAL aoi,
        char flags,
        unsigned int *pdwPID)
{
  ACTIVATEOPTIONSINTERNAL v7; // r14d
  Microsoft::WRL::ComPtr<IUnknown> *v10; // rax
  HRESULT Service; // edi
  IImmersiveApplicationArrayService *ptr; // rbx
  char v13; // al
  Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService> spImmAppsService; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spImmersiveApp; // [rsp+70h] [rbp+30h] BYREF
  int fEligible; // [rsp+88h] [rbp+48h] BYREF

  spImmAppsService.ptr_ = 0LL;
  v7 = aoi | 0x3001002;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmAppsService);
  v10 = CWRLObjectWithGITSite::SiteUnk(
          (CApplicationPreLaunch *)((char *)this - 136),
          (Microsoft::WRL::ComPtr<IUnknown> *)&spImmersiveApp);
  Service = IUnknown_QueryService(
              v10->ptr_,
              (const GUID *const)&SID_ImmersiveApplicationArrayService,
              &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
              (void **)&spImmAppsService.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spImmersiveApp);
  if ( Service >= 0 )
  {
    spImmersiveApp.ptr_ = 0LL;
    ptr = spImmAppsService.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveApp);
    if ( ptr->GetApplication(ptr, pszAppUserModelId, &spImmersiveApp.ptr_) < 0 )
    {
LABEL_3:
      v13 = 1;
      LOBYTE(fEligible) = 1;
      if ( (flags & 2) == 0 )
      {
        Service = CApplicationPreLaunch::IsApplicationEligibleForPreLaunch(
                    (CApplicationPreLaunch *)((char *)this - 136),
                    pszAppUserModelId,
                    (bool *)&fEligible);
        v13 = fEligible;
      }
      if ( Service >= 0 )
      {
        if ( v13 )
        {
          if ( (flags & 1) == 0 )
            Service = ActivateApplicationForLaunch(pszAppUserModelId, pszArguments, pszAppUserModelId, v7, 0LL, pdwPID);
        }
        else
        {
          Service = -2147024846;
        }
      }
      goto LABEL_9;
    }
    fEligible = 0;
    Service = spImmersiveApp.ptr_->IsRunning(spImmersiveApp.ptr_, &fEligible);
    if ( Service >= 0 )
    {
      if ( !fEligible )
        goto LABEL_3;
      Service = -2147024713;
    }
LABEL_9:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveApp);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmAppsService);
  return (unsigned int)Service;
}
