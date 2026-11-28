/*
 * XREFs of ?s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z @ 0x18000D194
 * Callers:
 *     _lambda_5d626f19f0ca47c8936b11010049d0f9_::operator() @ 0x18000D0DC (_lambda_5d626f19f0ca47c8936b11010049d0f9_--operator().c)
 *     ?DismissView@CredentialResetExperienceManager@@AEAAJXZ @ 0x18033D950 (-DismissView@CredentialResetExperienceManager@@AEAAJXZ.c)
 *     ?v_SetActive@CredentialResetExperienceManager@@MEAAJXZ @ 0x18033DDC0 (-v_SetActive@CredentialResetExperienceManager@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIServiceProvider@@@?$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000D274 (--$As@UIServiceProvider@@@-$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z @ 0x18000D2B0 (-GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CredentialResetExperienceManager::s_ReportRunning(bool isRunning)
{
  IServiceProvider *ptr; // rbx
  bool Buffer; // [rsp+60h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IAboveLockActivationManager> spActivationManager; // [rsp+68h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<ILockAppHost> spLockAppHost; // [rsp+70h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> spServiceProvider; // [rsp+78h] [rbp+30h] BYREF

  Buffer = isRunning;
  spLockAppHost.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spLockAppHost);
  if ( GetLockAppHost(&spLockAppHost.ptr_) >= 0 )
  {
    spServiceProvider.ptr_ = 0LL;
    if ( Microsoft::WRL::ComPtr<ILockAppHost>::As<IServiceProvider>(
           (Microsoft::WRL::ComPtr<IWpnPlatform> *)&spLockAppHost,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider> >)&spServiceProvider) >= 0 )
    {
      spActivationManager.ptr_ = 0LL;
      ptr = spServiceProvider.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActivationManager);
      if ( ptr->QueryService(
             ptr,
             &IID_IAboveLockActivationManager,
             &GUID_3721d4ef_bca1_418a_98e2_ec3def272b2f,
             (void **)&spActivationManager.ptr_) >= 0 )
        spActivationManager.ptr_->ReportActiveExperienceAboveLock(spActivationManager.ptr_, ALE_CredentialReset, Buffer);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActivationManager);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spServiceProvider);
  }
  RtlPublishWnfStateData(WNF_NGC_CREDENTIAL_RESET_EXPERIENCE_ACTIVE, 0LL, &Buffer, 1u, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spLockAppHost);
}
