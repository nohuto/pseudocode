/*
 * XREFs of ?ActivateExtensionForExperienceWithPropertySetAndPlugin@@YAJPEBG0U_GUID@@PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x1802245EC
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_13523783fc9b6acffe9ba88f79e9bf7e__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1802D30E0 (std--_Func_impl_std--_Callable_obj__lambda_13523783fc9b6acffe9ba88f79e9bf7e__0__std_ea_1802D30E0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180036DC4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18006AAFC (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0EC@@StringReference@Internal@Windows@@QEAA@AEAY0EC@$$CBG@Z @ 0x180149150 (--$-0$0EC@@StringReference@Internal@Windows@@QEAA@AEAY0EC@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationActivationStatics@Private@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationActivationStatics@Private@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180149218 (--$GetActivationFactory@V-$ComPtr@UIApplicationActivationStatics@Private@Activation@ApplicationM.c)
 *     ??$ActivateInstance@V?$ComPtr@UIApplicationActivationProperties@Private@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationActivationProperties@Private@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180223F94 (--$ActivateInstance@V-$ComPtr@UIApplicationActivationProperties@Private@Activation@ApplicationMo.c)
 *     ?GetSeralizedPropertysetAndActivateOptions@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAPEAUIBuffer@Streams@Storage@4@PEAW4ACTIVATEOPTIONSINTERNAL@@@Z @ 0x1802249EC (-GetSeralizedPropertysetAndActivateOptions@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windo.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ActivateExtensionForExperienceWithPropertySetAndPlugin(
        const wchar_t *extensionId,
        const wchar_t *contractId,
        _GUID *activationEventArgumentFactoryId,
        IInspectable *activationEventArgumentContext,
        wchar_t *experienceId,
        Windows::Foundation::Collections::IPropertySet *inputPropertySet)
{
  HRESULT v10; // eax
  unsigned int v11; // ebx
  HRESULT v12; // eax
  HRESULT SeralizedPropertysetAndActivateOptions; // eax
  unsigned int v14; // edx
  const wchar_t *v15; // rdx
  HSTRING__ **v16; // rax
  HRESULT v17; // eax
  Windows::ApplicationModel::Activation::Private::IApplicationActivationStatics *ptr; // rsi
  Windows::ApplicationModel::Activation::Private::IApplicationActivationProperties *v19; // rdi
  HSTRING__ *hstring; // rbx
  int v21; // eax
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::Private::IApplicationActivationProperties> activationProps; // [rsp+50h] [rbp-A9h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> propertySet; // [rsp+58h] [rbp-A1h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer> serializedProperties; // [rsp+60h] [rbp-99h] BYREF
  ACTIVATEOPTIONSINTERNAL activateOptions; // [rsp+68h] [rbp-91h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::Private::IApplicationActivationResult> activationResult; // [rsp+70h] [rbp-89h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::Private::IApplicationActivationStatics> appActivationStatics; // [rsp+78h] [rbp-81h] BYREF
  __int64 v29; // [rsp+80h] [rbp-79h]
  Microsoft::WRL::Wrappers::HStringReference v30; // [rsp+90h] [rbp-69h] BYREF
  Windows::Internal::StringReference v31; // [rsp+B0h] [rbp-49h] BYREF
  Windows::Internal::StringReference v32; // [rsp+D0h] [rbp-29h] BYREF
  void *retaddr; // [rsp+138h] [rbp+3Fh]

  v29 = -2LL;
  propertySet.ptr_ = inputPropertySet;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&propertySet);
  if ( propertySet.ptr_
    || (v30.hstr_ = 0LL,
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &v30,
          RuntimeClass_Windows_Foundation_Collections_ValueSet,
          0x28u,
          0x27u),
        v10 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
                v30.hstr_,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&propertySet),
        v11 = v10,
        v10 >= 0) )
  {
    activationProps.ptr_ = 0LL;
    if ( WindowsCreateStringReference(
           RuntimeClass_Windows_ApplicationModel_Activation_Private_ApplicationActivationProperties,
           0x4Bu,
           (HSTRING_HEADER *)&v30.header_.Reserved.Reserved2[8],
           (HSTRING *)&v30) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v12 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::Private::IApplicationActivationProperties>>(
            (HSTRING__ *)v30.header_.Reserved.Reserved1,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::Private::IApplicationActivationProperties> >)&activationProps);
    v11 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x131u,
        "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        v12);
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&activationProps);
      goto LABEL_23;
    }
    serializedProperties.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serializedProperties);
    SeralizedPropertysetAndActivateOptions = GetSeralizedPropertysetAndActivateOptions(
                                               experienceId,
                                               propertySet.ptr_,
                                               None,
                                               &serializedProperties.ptr_,
                                               &activateOptions);
    v11 = SeralizedPropertysetAndActivateOptions;
    if ( SeralizedPropertysetAndActivateOptions >= 0 )
    {
      SeralizedPropertysetAndActivateOptions = activationProps.ptr_->put_ActivationOptions(
                                                 activationProps.ptr_,
                                                 (Windows::ApplicationModel::Activation::Private::ApplicationActivationOptions)activateOptions);
      v11 = SeralizedPropertysetAndActivateOptions;
      if ( SeralizedPropertysetAndActivateOptions >= 0 )
      {
        SeralizedPropertysetAndActivateOptions = activationProps.ptr_->put_ContextBuffer(
                                                   activationProps.ptr_,
                                                   serializedProperties.ptr_);
        v11 = SeralizedPropertysetAndActivateOptions;
        if ( SeralizedPropertysetAndActivateOptions >= 0 )
        {
          appActivationStatics.ptr_ = 0LL;
          Windows::Internal::StringReference::StringReference(&v31, (const wchar_t (*)[66])v15);
          v17 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::Private::IApplicationActivationStatics>>(
                  *v16,
                  (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::Private::IApplicationActivationStatics> >)&appActivationStatics);
          v11 = v17;
          if ( v17 >= 0 )
          {
            activationResult.ptr_ = 0LL;
            *(_GUID *)&v30.header_.Reserved.Reserved1 = *activationEventArgumentFactoryId;
            ptr = appActivationStatics.ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&activationResult);
            v19 = activationProps.ptr_;
            Windows::Internal::StringReference::_ConstructorHelper(&v32, contractId);
            hstring = v32._hstring;
            Windows::Internal::StringReference::_ConstructorHelper(&v31, extensionId);
            v21 = ((__int64 (__fastcall *)(Windows::ApplicationModel::Activation::Private::IApplicationActivationStatics *, HSTRING__ *, HSTRING__ *, Microsoft::WRL::Wrappers::HStringReference *, IInspectable *, Windows::ApplicationModel::Activation::Private::IApplicationActivationProperties *, _QWORD, Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::Private::IApplicationActivationResult> *))ptr->ActivateApplicationForPluginWithExtension)(
                    ptr,
                    v31._hstring,
                    hstring,
                    &v30,
                    activationEventArgumentContext,
                    v19,
                    0LL,
                    &activationResult);
            v11 = 0;
            if ( v21 < 0 )
              v11 = v21;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&activationResult);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x13Du,
              "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
              v17);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appActivationStatics);
          goto LABEL_21;
        }
        v14 = 314;
      }
      else
      {
        v14 = 313;
      }
    }
    else
    {
      v14 = 309;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      SeralizedPropertysetAndActivateOptions);
LABEL_21:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serializedProperties);
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x12Du,
    "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
    v10);
LABEL_23:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propertySet);
  return v11;
}
