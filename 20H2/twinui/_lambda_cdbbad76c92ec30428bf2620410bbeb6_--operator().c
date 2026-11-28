/*
 * XREFs of _lambda_cdbbad76c92ec30428bf2620410bbeb6_::operator() @ 0x1801F5130
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_cdbbad76c92ec30428bf2620410bbeb6__0__std::allocator_std::_Func_class_long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1801FF6E0 (std--_Func_impl_std--_Callable_obj__lambda_cdbbad76c92ec30428bf2620410bbeb6__0__std_ea_1801FF6E0.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800147C0 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18003A194 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800408F0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008249C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ??$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJHPEAPEAUIInspectable@@@ZH@Z @ 0x1801F1150 (--$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x1802121D0 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall lambda_cdbbad76c92ec30428bf2620410bbeb6_::operator()(__int64 *a1, char a2)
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
  struct Windows::Foundation::Collections::IPropertySet *v17; // [rsp+40h] [rbp-1h]
  HSTRING v18; // [rsp+48h] [rbp+7h] BYREF
  HSTRING v19; // [rsp+50h] [rbp+Fh] BYREF
  struct IInspectable *v20[2]; // [rsp+58h] [rbp+17h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+27h] BYREF
  __int64 v22; // [rsp+80h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v20[1] = (struct IInspectable *)-2LL;
  v20[0] = 0LL;
  v4 = Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::WeakRef *)(a1 + 1), v20);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( v20[0] && a2 )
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
          (void *)0x4AA,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v6);
LABEL_12:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
        goto LABEL_15;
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
        v12 = 1196LL;
LABEL_11:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v10);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
        goto LABEL_12;
      }
      v13 = *a1;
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
        v12 = 1197LL;
        goto LABEL_11;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
    }
    v5 = 0;
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4A5,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_15:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v20);
  return v5;
}
