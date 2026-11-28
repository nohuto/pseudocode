/*
 * XREFs of _lambda_7316a6a7735ed9b2d2fd99ada10c1e5f_::operator() @ 0x1801F4E1C
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem____IInspectable___::_)(Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem___IInspectable__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___IInspectable_____lambda_7316a6a7735ed9b2d2fd99ada10c1e5f___1_Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem___IInspectable___::Invoke @ 0x1801F88C0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_1801F88C0.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800147C0 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18003A194 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800408F0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008249C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJHPEAPEAUIInspectable@@@ZH@Z @ 0x1801F1150 (--$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x1802121D0 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall lambda_7316a6a7735ed9b2d2fd99ada10c1e5f_::operator()(Microsoft::WRL::WeakRef *a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  unsigned int v7; // r8d
  HSTRING_HEADER *v8; // rax
  __int64 v9; // r8
  int v10; // eax
  unsigned int v11; // r8d
  __int64 v12; // rdx
  __int64 v13; // rdi
  HSTRING v14; // rbx
  HSTRING_HEADER *v15; // rax
  struct Windows::Foundation::Collections::IPropertySet *v17; // [rsp+40h] [rbp-11h]
  HSTRING v18; // [rsp+48h] [rbp-9h] BYREF
  HSTRING v19; // [rsp+50h] [rbp-1h] BYREF
  struct IInspectable *v20[2]; // [rsp+58h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+17h] BYREF
  __int64 v22; // [rsp+80h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v20[1] = (struct IInspectable *)-2LL;
  v20[0] = 0LL;
  v4 = Microsoft::WRL::WeakRef::As<IInspectable>(a1, v20);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( v20[0] )
    {
      v18 = 0LL;
      v22 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Foundation.Collections.ValueSet",
        0x28u,
        0x27u);
      v6 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
             v22,
             (__int64 *)&v18);
      v5 = v6;
      v22 = 0LL;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9E5,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v6);
LABEL_11:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
        goto LABEL_14;
      }
      v19 = v18;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v19);
      v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
             &hstringHeader,
             (const WCHAR **)off_180474C98,
             v7);
      v10 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<int>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v19,
              (HSTRING)v8[1].Reserved.Reserved1,
              v9);
      v5 = v10;
      v22 = 0LL;
      if ( v10 < 0 )
      {
        v12 = 2535LL;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v10);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
        goto LABEL_11;
      }
      v13 = *((_QWORD *)a1 + 1);
      v14 = v18;
      v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &hstringHeader,
              (const WCHAR **)off_180474C88,
              v11);
      v10 = ExperienceManagerUtils::RaiseReactivatedEvent(
              *(ExperienceManagerUtils **)(v13 + 160),
              (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*(unsigned int *)(v13 + 264),
              *(_QWORD *)(v13 + 144),
              *(HSTRING *)(v13 + 152),
              (HSTRING)v15[1].Reserved.Reserved1,
              v14,
              0LL,
              v17);
      v5 = v10;
      v22 = 0LL;
      if ( v10 < 0 )
      {
        v12 = 2536LL;
        goto LABEL_10;
      }
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 120LL))(a2, *(_QWORD *)(*((_QWORD *)a1 + 1) + 120LL));
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
    }
    v5 = 0;
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9E0,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_14:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v20);
  return v5;
}
