/*
 * XREFs of ?s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z @ 0x18000B5CC
 * Callers:
 *     _lambda_5d626f19f0ca47c8936b11010049d0f9_::operator() @ 0x18000B510 (_lambda_5d626f19f0ca47c8936b11010049d0f9_--operator().c)
 *     ?DismissView@CredentialResetExperienceManager@@AEAAJXZ @ 0x180308110 (-DismissView@CredentialResetExperienceManager@@AEAAJXZ.c)
 *     ?v_SetActive@CredentialResetExperienceManager@@MEAAJXZ @ 0x1803085A0 (-v_SetActive@CredentialResetExperienceManager@@MEAAJXZ.c)
 * Callees:
 *     ??$As@UIServiceProvider@@@?$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000663C (--$As@UIServiceProvider@@@-$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z @ 0x1800418D8 (-GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CredentialResetExperienceManager::s_ReportRunning(bool isRunning)
{
  IServiceProvider *ptr; // rbx
  unsigned int isActive; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IAboveLockActivationManager> spActivationManager; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<ILockAppHost> spLockAppHost; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> spServiceProvider; // [rsp+78h] [rbp+38h] BYREF

  spLockAppHost.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLockAppHost);
  if ( GetLockAppHost(&spLockAppHost.ptr_) >= 0 )
  {
    spServiceProvider.ptr_ = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<ILockAppHost>::As<IServiceProvider>(
                (Microsoft::WRL::ComPtr<IWpnPlatform> *)&spLockAppHost,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider> >)&spServiceProvider) >= 0 )
    {
      spActivationManager.ptr_ = 0LL;
      ptr = spServiceProvider.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spActivationManager);
      if ( ptr->QueryService(
             ptr,
             &IID_IAboveLockActivationManager,
             &GUID_f50a27f7_82b6_4711_be12_9becff694462,
             (void **)&spActivationManager.ptr_) >= 0 )
        spActivationManager.ptr_->ReportActiveExperienceAboveLock(
          spActivationManager.ptr_,
          ALE_CredentialReset,
          isRunning);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spActivationManager);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spServiceProvider);
  }
  isActive = isRunning;
  RtlPublishWnfStateData(WNF_NGC_CREDENTIAL_RESET_EXPERIENCE_ACTIVE, 0LL, &isActive, 4u, 0LL);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLockAppHost);
}
