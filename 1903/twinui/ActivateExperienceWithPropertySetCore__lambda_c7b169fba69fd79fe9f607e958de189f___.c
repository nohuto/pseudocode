/*
 * XREFs of ActivateExperienceWithPropertySetCore__lambda_c7b169fba69fd79fe9f607e958de189f___ @ 0x180223D74
 * Callers:
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x1802242FC (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundati.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_aa66737833d96f3b6ff08dcc8264afe2__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1802D31E0 (std--_Func_impl_std--_Callable_obj__lambda_aa66737833d96f3b6ff08dcc8264afe2__0__std_ea_1802D31E0.c)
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
 *     _lambda_c7b169fba69fd79fe9f607e958de189f_::operator() @ 0x180224228 (_lambda_c7b169fba69fd79fe9f607e958de189f_--operator().c)
 *     ?CoCreateActivationManagerAndSetProperties@@YAJPEAUIBuffer@Streams@Storage@Windows@@PEAPEAUIApplicationActivationManagerPriv@@@Z @ 0x1802248F8 (-CoCreateActivationManagerAndSetProperties@@YAJPEAUIBuffer@Streams@Storage@Windows@@PEAPEAUIAppl.c)
 *     ?GetSeralizedPropertysetAndActivateOptions@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAPEAUIBuffer@Streams@Storage@4@PEAW4ACTIVATEOPTIONSINTERNAL@@@Z @ 0x1802249EC (-GetSeralizedPropertysetAndActivateOptions@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windo.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ActivateExperienceWithPropertySetCore__lambda_c7b169fba69fd79fe9f607e958de189f_(
        const wchar_t *experienceId,
        IApplicationActivationManagerPriv *inputPropertySet,
        ActivateApplicationForExperienceOptions options,
        IApplicationActivationManagerPriv *activationCallback)
{
  HRESULT v7; // eax
  int v8; // ebx
  bool v9; // si
  HRESULT SeralizedPropertysetAndActivateOptions; // eax
  CImmersiveWindowFactory *ptr; // rdi
  HRESULT ActivationManagerAndSetProperties; // eax
  Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv> activationManager; // [rsp+38h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer> serializedProperties; // [rsp+40h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> activateOptions; // [rsp+48h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<CImmersiveWindowFactory> windowFactory; // [rsp+50h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<CImmersiveWindowFactory> result; // [rsp+58h] [rbp-9h] BYREF
  __int64 v19; // [rsp+60h] [rbp-1h]
  Microsoft::WRL::Wrappers::HStringReference v20; // [rsp+68h] [rbp+7h] BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  v19 = -2LL;
  activationManager.ptr_ = inputPropertySet;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&activationManager);
  if ( activationManager.ptr_
    || (v20.hstr_ = 0LL,
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &v20,
          RuntimeClass_Windows_Foundation_Collections_ValueSet,
          0x28u,
          0x27u),
        v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
               v20.hstr_,
               (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&activationManager),
        v8 = v7,
        v20.hstr_ = 0LL,
        v7 >= 0) )
  {
    v9 = options & 1;
    activateOptions.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&activateOptions);
    SeralizedPropertysetAndActivateOptions = GetSeralizedPropertysetAndActivateOptions(
                                               experienceId,
                                               (Windows::Foundation::Collections::IPropertySet *)activationManager.ptr_,
                                               options,
                                               (Windows::Storage::Streams::IBuffer **)&activateOptions,
                                               (ACTIVATEOPTIONSINTERNAL *)&windowFactory);
    v8 = SeralizedPropertysetAndActivateOptions;
    if ( SeralizedPropertysetAndActivateOptions >= 0 )
    {
      Microsoft::WRL::Details::Make<CImmersiveWindowFactory,>((Microsoft::WRL::ComPtr<CMessageNotificationHolder> *)&result);
      ptr = result.ptr_;
      if ( result.ptr_ )
      {
        result.ptr_->_fAllowReuse = v9;
        serializedProperties.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&serializedProperties);
        ActivationManagerAndSetProperties = CoCreateActivationManagerAndSetProperties(
                                              (Windows::Storage::Streams::IBuffer *)activateOptions.ptr_,
                                              (IApplicationActivationManagerPriv **)&serializedProperties);
        v8 = ActivationManagerAndSetProperties;
        if ( ActivationManagerAndSetProperties >= 0 )
        {
          v8 = lambda_c7b169fba69fd79fe9f607e958de189f_::operator()(
                 activationCallback,
                 (CImmersiveWindowFactory *)serializedProperties.ptr_,
                 (ACTIVATEOPTIONSINTERNAL)ptr);
          if ( v8 >= 0 )
            v8 = 0;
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
        v8 = -2147024882;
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
      v7);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activationManager);
  return (unsigned int)v8;
}
