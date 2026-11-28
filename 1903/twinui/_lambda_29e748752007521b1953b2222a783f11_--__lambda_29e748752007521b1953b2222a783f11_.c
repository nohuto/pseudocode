/*
 * XREFs of _lambda_29e748752007521b1953b2222a783f11_::__lambda_29e748752007521b1953b2222a783f11_ @ 0x1801327A0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_29e748752007521b1953b2222a783f11___::_scalar_deleting_destructor_ @ 0x180134840 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_29e748752007521b1953b2222a783f11___--_scala.c)
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PEA_K@Z @ 0x180134BA8 (-ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@.c)
 *     _HostedApplicationExperienceManager::ActivateApplicationWithOptions_::_1_::dtor$10 @ 0x18013516E (_HostedApplicationExperienceManager--ActivateApplicationWithOptions_--_1_--dtor$10.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180034CB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_180034CB0.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall lambda_29e748752007521b1953b2222a783f11_::__lambda_29e748752007521b1953b2222a783f11_(
        Microsoft::WRL::ComPtr<IImmersiveWindowManager> *a1)
{
  std::_Ref_count_base *ptr; // rcx
  std::_Ref_count_base *v3; // rcx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> *v4; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 7);
  ptr = (std::_Ref_count_base *)a1[6].ptr_;
  if ( ptr )
    std::_Ref_count_base::_Decref(ptr);
  v3 = (std::_Ref_count_base *)a1[4].ptr_;
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  v4 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> *)a1[1].ptr_;
  if ( v4 )
  {
    a1[1].ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release(v4);
  }
}
