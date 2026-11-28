/*
 * XREFs of ?ActivateExtensionForExperienceWithPropertySetAndPlugin@@YAJPEBG0U_GUID@@PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18022323C
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_13523783fc9b6acffe9ba88f79e9bf7e__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1802D20C0 (std--_Func_impl_std--_Callable_obj__lambda_13523783fc9b6acffe9ba88f79e9bf7e__0__std_ea_1802D20C0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003CC64 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004F6FC (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18007B0A4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0EC@@StringReference@Internal@Windows@@QEAA@AEAY0EC@$$CBG@Z @ 0x180149EF0 (--$-0$0EC@@StringReference@Internal@Windows@@QEAA@AEAY0EC@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationActivationStatics@Private@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationActivationStatics@Private@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180149FB8 (--$GetActivationFactory@V-$ComPtr@UIApplicationActivationStatics@Private@Activation@ApplicationM.c)
 *     ??$ActivateInstance@V?$ComPtr@UIApplicationActivationProperties@Private@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationActivationProperties@Private@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180222BE4 (--$ActivateInstance@V-$ComPtr@UIApplicationActivationProperties@Private@Activation@ApplicationMo.c)
 *     ?GetSeralizedPropertysetAndActivateOptions@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAPEAUIBuffer@Streams@Storage@4@PEAW4ACTIVATEOPTIONSINTERNAL@@@Z @ 0x18022363C (-GetSeralizedPropertysetAndActivateOptions@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windo.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ActivateExtensionForExperienceWithPropertySetAndPlugin(
        const WCHAR *a1,
        const WCHAR *a2,
        _OWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  int SeralizedPropertysetAndActivateOptions; // eax
  __int64 v14; // rdx
  const unsigned __int16 *v15; // rdx
  __int64 *v16; // rax
  int v17; // eax
  __int64 v18; // rsi
  __int64 v19; // rdi
  __int64 v20; // rbx
  int v21; // eax
  __int64 v23; // [rsp+50h] [rbp-A9h] BYREF
  __int64 v24; // [rsp+58h] [rbp-A1h] BYREF
  __int64 v25; // [rsp+60h] [rbp-99h] BYREF
  int v26; // [rsp+68h] [rbp-91h] BYREF
  __int64 v27; // [rsp+70h] [rbp-89h] BYREF
  __int64 v28[3]; // [rsp+78h] [rbp-81h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-69h] BYREF
  __int64 v30; // [rsp+A8h] [rbp-51h]
  HSTRING string[4]; // [rsp+B0h] [rbp-49h] BYREF
  _QWORD v32[4]; // [rsp+D0h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+3Fh]

  v28[1] = -2LL;
  v24 = a6;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v24);
  if ( v24
    || (v30 = 0LL,
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Foundation.Collections.ValueSet",
          0x28u,
          0x27u),
        v10 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
                v30,
                &v24),
        v11 = v10,
        v10 >= 0) )
  {
    v23 = 0LL;
    if ( WindowsCreateStringReference(
           L"Windows.ApplicationModel.Activation.Private.ApplicationActivationProperties",
           0x4Bu,
           (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[8],
           (HSTRING *)&hstringHeader) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v12 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::Private::IApplicationActivationProperties>>(
            (__int64)hstringHeader.Reserved.Reserved1,
            &v23);
    v11 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x131,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        (const char *)(unsigned int)v12);
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      goto LABEL_23;
    }
    v25 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
    SeralizedPropertysetAndActivateOptions = GetSeralizedPropertysetAndActivateOptions(a5, v24, 0LL, &v25, &v26);
    v11 = SeralizedPropertysetAndActivateOptions;
    if ( SeralizedPropertysetAndActivateOptions >= 0 )
    {
      SeralizedPropertysetAndActivateOptions = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 56LL))(
                                                 v23,
                                                 (unsigned int)v26);
      v11 = SeralizedPropertysetAndActivateOptions;
      if ( SeralizedPropertysetAndActivateOptions >= 0 )
      {
        SeralizedPropertysetAndActivateOptions = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 104LL))(
                                                   v23,
                                                   v25);
        v11 = SeralizedPropertysetAndActivateOptions;
        if ( SeralizedPropertysetAndActivateOptions >= 0 )
        {
          v28[0] = 0LL;
          v16 = (__int64 *)Windows::Internal::StringReference::StringReference(
                             string,
                             (const unsigned __int16 (*)[66])v15);
          v17 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::Private::IApplicationActivationStatics>>(
                  *v16,
                  v28);
          v11 = v17;
          if ( v17 >= 0 )
          {
            v27 = 0LL;
            *(_OWORD *)&hstringHeader.Reserved.Reserved1 = *a3;
            v18 = v28[0];
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
            v19 = v23;
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v32, a2);
            v20 = v32[0];
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)string, a1);
            v21 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64, HSTRING_HEADER *, __int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v18 + 72LL))(
                    v18,
                    string[0],
                    v20,
                    &hstringHeader,
                    a4,
                    v19,
                    0LL,
                    &v27);
            v11 = 0;
            if ( v21 < 0 )
              v11 = v21;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x13D,
              (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
              (const char *)(unsigned int)v17);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v28);
          goto LABEL_21;
        }
        v14 = 314LL;
      }
      else
      {
        v14 = 313LL;
      }
    }
    else
    {
      v14 = 309LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)SeralizedPropertysetAndActivateOptions);
LABEL_21:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x12D,
    (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
    (const char *)(unsigned int)v10);
LABEL_23:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
  return v11;
}
