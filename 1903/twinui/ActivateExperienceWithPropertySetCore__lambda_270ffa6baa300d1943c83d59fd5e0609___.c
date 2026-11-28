/*
 * XREFs of ActivateExperienceWithPropertySetCore__lambda_270ffa6baa300d1943c83d59fd5e0609___ @ 0x180223B50
 * Callers:
 *     _lambda_29e748752007521b1953b2222a783f11_::operator() @ 0x180132FCC (_lambda_29e748752007521b1953b2222a783f11_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18006AAFC (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ @ 0x18016BDDC (--$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmersiveWindowFact.c)
 *     _lambda_270ffa6baa300d1943c83d59fd5e0609_::operator() @ 0x18022403C (_lambda_270ffa6baa300d1943c83d59fd5e0609_--operator().c)
 *     ?CoCreateActivationManagerAndSetProperties@@YAJPEAUIBuffer@Streams@Storage@Windows@@PEAPEAUIApplicationActivationManagerPriv@@@Z @ 0x1802248F8 (-CoCreateActivationManagerAndSetProperties@@YAJPEAUIBuffer@Streams@Storage@Windows@@PEAPEAUIAppl.c)
 *     ?GetSeralizedPropertysetAndActivateOptions@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAPEAUIBuffer@Streams@Storage@4@PEAW4ACTIVATEOPTIONSINTERNAL@@@Z @ 0x1802249EC (-GetSeralizedPropertysetAndActivateOptions@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windo.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ActivateExperienceWithPropertySetCore__lambda_270ffa6baa300d1943c83d59fd5e0609_(
        const wchar_t *inputPropertySet,
        IApplicationActivationManagerPriv *options,
        ActivateApplicationForExperienceOptions activationCallback,
        IApplicationActivationManagerPriv *experienceId)
{
  HRESULT v6; // eax
  int v7; // ebx
  bool v8; // si
  HRESULT SeralizedPropertysetAndActivateOptions; // eax
  CImmersiveWindowFactory *ptr; // rdi
  HRESULT ActivationManagerAndSetProperties; // eax
  Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv> activationManager; // [rsp+38h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer> serializedProperties; // [rsp+40h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> activateOptions; // [rsp+48h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<CImmersiveWindowFactory> windowFactory; // [rsp+50h] [rbp-1h] BYREF
  Microsoft::WRL::ComPtr<CImmersiveWindowFactory> result; // [rsp+58h] [rbp+7h] BYREF
  __int64 v18; // [rsp+60h] [rbp+Fh]
  Microsoft::WRL::Wrappers::HStringReference v19; // [rsp+68h] [rbp+17h] BYREF
  void *retaddr; // [rsp+B0h] [rbp+5Fh]

  v18 = -2LL;
  activationManager.ptr_ = options;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&activationManager);
  if ( activationManager.ptr_
    || (v19.hstr_ = 0LL,
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &v19,
          RuntimeClass_Windows_Foundation_Collections_ValueSet,
          0x28u,
          0x27u),
        v6 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
               v19.hstr_,
               (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&activationManager),
        v7 = v6,
        v19.hstr_ = 0LL,
        v6 >= 0) )
  {
    v8 = activationCallback & 1;
    activateOptions.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&activateOptions);
    SeralizedPropertysetAndActivateOptions = GetSeralizedPropertysetAndActivateOptions(
                                               L"Windows.Internal.ShellExperience.HostedFramework",
                                               (Windows::Foundation::Collections::IPropertySet *)activationManager.ptr_,
                                               activationCallback,
                                               (Windows::Storage::Streams::IBuffer **)&activateOptions,
                                               (ACTIVATEOPTIONSINTERNAL *)&windowFactory);
    v7 = SeralizedPropertysetAndActivateOptions;
    if ( SeralizedPropertysetAndActivateOptions >= 0 )
    {
      Microsoft::WRL::Details::Make<CImmersiveWindowFactory,>((Microsoft::WRL::ComPtr<CMessageNotificationHolder> *)&result);
      ptr = result.ptr_;
      if ( result.ptr_ )
      {
        result.ptr_->_fAllowReuse = v8;
        serializedProperties.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&serializedProperties);
        ActivationManagerAndSetProperties = CoCreateActivationManagerAndSetProperties(
                                              (Windows::Storage::Streams::IBuffer *)activateOptions.ptr_,
                                              (IApplicationActivationManagerPriv **)&serializedProperties);
        v7 = ActivationManagerAndSetProperties;
        if ( ActivationManagerAndSetProperties >= 0 )
        {
          v7 = lambda_270ffa6baa300d1943c83d59fd5e0609_::operator()(
                 experienceId,
                 (CImmersiveWindowFactory *)serializedProperties.ptr_,
                 (ACTIVATEOPTIONSINTERNAL)ptr);
          if ( v7 >= 0 )
            v7 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0xA8u,
            "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
            ActivationManagerAndSetProperties);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&serializedProperties);
      }
      else
      {
        v7 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0xA4u,
          "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
          -2147024882);
      }
      if ( ptr )
      {
        result.ptr_ = 0LL;
        ptr->Release(ptr);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xA1u,
        "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        SeralizedPropertysetAndActivateOptions);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&activateOptions);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x9Bu,
      "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      v6);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activationManager);
  return (unsigned int)v7;
}
