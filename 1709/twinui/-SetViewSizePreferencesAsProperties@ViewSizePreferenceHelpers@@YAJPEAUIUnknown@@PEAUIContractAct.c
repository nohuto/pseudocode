/*
 * XREFs of ?SetViewSizePreferencesAsProperties@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAUIContractActivation@@@Z @ 0x18000C120
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x180019CB0 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJIPEAPEAUIInspectable@@@ZI@Z @ 0x18001C654 (--$_SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18007A5F0 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180082664 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$_SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z @ 0x180196F48 (--$_SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__.c)
 *     ?SetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAVPropertySetHelper@ShellHelpers@Internal@Windows@@PEAUHWND__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x1801974D8 (-SetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAVPropertySetHelper@ShellHelpers@In.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18019B118 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall ViewSizePreferenceHelpers::SetViewSizePreferencesAsProperties(
        IUnknown *sitePointer,
        IContractActivation *activationManager)
{
  HRESULT Service; // edi
  Windows::Foundation::Collections::IPropertySet *v5; // rcx
  HRESULT v6; // esi
  HRESULT v7; // eax
  unsigned int v8; // ebx
  Windows::Foundation::Collections::IPropertySet *v9; // rcx
  unsigned int v10; // ebx
  HRESULT (__fastcall *v11)(Windows::Foundation::IPropertyValueStatics *, unsigned int, IInspectable **); // r8
  HRESULT v12; // eax
  HRESULT v13; // eax
  HWND__ *v14; // rbx
  HRESULT v15; // eax
  HRESULT v16; // eax
  int v18; // eax
  int ptr; // ecx
  int v20; // eax
  HRESULT v21; // r9d
  unsigned int v22; // edx
  Microsoft::WRL::Details::Dummy v23; // r8
  __int64 v24; // rax
  __int64 v25; // rbx
  HRESULT (__fastcall *v26)(Windows::Foundation::IPropertyValueStatics *, HSTRING__ *, IInspectable **); // r8
  HRESULT v27; // eax
  Windows::Foundation::Collections::IPropertySet *v28; // rcx
  unsigned int v29; // edx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> propertySet; // [rsp+38h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> sourcePreference; // [rsp+40h] [rbp-61h] BYREF
  Windows::Internal::ShellHelpers::PropertySetHelper propertySetHelper; // [rsp+48h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> targetPreference; // [rsp+50h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<IApplicationActivationPhonePriv> spInfoSetter; // [rsp+58h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer> serializedProperties; // [rsp+60h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Detail::IPropertySetSerializer> serializer; // [rsp+68h] [rbp-39h] BYREF
  HWND__ *sourceWindow; // [rsp+70h] [rbp-31h] BYREF
  wchar_t *launchingApp; // [rsp+78h] [rbp-29h] BYREF
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strRef; // [rsp+80h] [rbp-21h] BYREF
  HSTRING__ *v40; // [rsp+A8h] [rbp+7h]
  Microsoft::WRL::Wrappers::HStringReference v41; // [rsp+B0h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+100h] [rbp+5Fh]

  strRef._cchStringData = -2LL;
  launchingApp = 0LL;
  LODWORD(propertySetHelper.m_propSetInsp.ptr_) = 0;
  propertySet.ptr_ = 0LL;
  Service = IUnknown_QueryService(
              sitePointer,
              (const GUID *const)&SID_LaunchSourceViewSizePreference,
              &GUID_e5aa01f7_1fb8_4830_8720_4e6734cbd5f3,
              (void **)&propertySet.ptr_);
  if ( Service >= 0 )
  {
    v18 = propertySet.ptr_->GetRuntimeClassName(propertySet.ptr_, (HSTRING__ **)&propertySetHelper);
    ptr = (int)propertySetHelper.m_propSetInsp.ptr_;
    if ( v18 < 0 )
      ptr = 0;
    LODWORD(propertySetHelper.m_propSetInsp.ptr_) = ptr;
    Service = ((__int64 (__fastcall *)(Windows::Foundation::Collections::IPropertySet *, wchar_t **))propertySet.ptr_->GetIids)(
                propertySet.ptr_,
                &launchingApp);
    if ( Service >= 0 )
      Service = launchingApp == 0LL ? 0x80070490 : 0;
  }
  v5 = propertySet.ptr_;
  if ( propertySet.ptr_ )
  {
    propertySet.ptr_ = 0LL;
    v5->Release(v5);
  }
  LODWORD(spInfoSetter.ptr_) = 0;
  sourcePreference.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sourcePreference);
  v6 = IUnknown_QueryService(
         sitePointer,
         (const GUID *const)&SID_LaunchTargetViewSizePreference,
         &GUID_2f0666c6_12f7_4360_b511_a394a0553725,
         (void **)&sourcePreference.ptr_);
  if ( v6 >= 0 )
    v6 = ((__int64 (__fastcall *)(ICallingProcessInfo *, Microsoft::WRL::ComPtr<IApplicationActivationPhonePriv> *))sourcePreference.ptr_->OpenCallerProcessHandle)(
           sourcePreference.ptr_,
           &spInfoSetter);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sourcePreference);
  if ( Service < 0 && v6 < 0 )
    return 0LL;
  sourcePreference.ptr_ = 0LL;
  v40 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (Microsoft::WRL::Wrappers::HStringReference *)&strRef._cchStringDataCapacity,
    RuntimeClass_Windows_Foundation_Collections_ValueSet,
    0x28u,
    0x27u);
  v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         v40,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&sourcePreference);
  v8 = v7;
  v40 = 0LL;
  if ( v7 >= 0 )
  {
    targetPreference.ptr_ = (IInspectable *)sourcePreference.ptr_;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&targetPreference);
    if ( Service >= 0 )
    {
      v20 = ViewSizePreferenceHelpers::SetSourceViewSizePreference(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&targetPreference,
              (HWND__ *)launchingApp,
              (APPLICATION_VIEW_SIZE_PREFERENCE)propertySetHelper.m_propSetInsp.ptr_);
      v8 = v20;
      if ( v20 < 0 )
      {
        v21 = v20;
        v22 = 62;
        goto LABEL_33;
      }
    }
    else
    {
      propertySet.ptr_ = 0LL;
      if ( IUnknown_QueryService(
             sitePointer,
             (const GUID *const)&SID_LaunchSourceAppUserModelId,
             &GUID_989191ac_28ff_4cf0_9584_e0d078bc2396,
             (void **)&propertySet.ptr_) >= 0
        && ((int (__fastcall *)(Windows::Foundation::Collections::IPropertySet *, Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *))propertySet.ptr_->GetIids)(
             propertySet.ptr_,
             &strRef) >= 0 )
      {
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v41, &strRef, v23);
        v25 = v24;
        v40 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          (Microsoft::WRL::Wrappers::HStringReference *)&strRef._cchStringDataCapacity,
          L"ViewSizePreferences.SourceAumid",
          0x20u,
          0x1Fu);
        v27 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<HSTRING__ *>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&targetPreference,
                v40,
                v26,
                *(HSTRING__ **)(v25 + 24));
        v8 = v27;
        v40 = 0LL;
        v41.hstr_ = 0LL;
        if ( v27 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x4Au,
            "shell\\inc\\viewsizepreference_propertyset.h",
            v27);
          v28 = propertySet.ptr_;
          if ( propertySet.ptr_ )
          {
            propertySet.ptr_ = 0LL;
            v28->Release(v28);
          }
          goto LABEL_41;
        }
      }
      v9 = propertySet.ptr_;
      if ( propertySet.ptr_ )
      {
        propertySet.ptr_ = 0LL;
        v9->Release(v9);
      }
    }
    if ( v6 < 0
      || (v10 = (unsigned int)spInfoSetter.ptr_,
          v40 = 0LL,
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            (Microsoft::WRL::Wrappers::HStringReference *)&strRef._cchStringDataCapacity,
            L"ViewSizePreferences.TargetViewSizePreference",
            0x2Du,
            0x2Cu),
          v12 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned int>(
                  (Windows::Internal::ShellHelpers::PropertySetHelper *)&targetPreference,
                  v40,
                  v11,
                  v10),
          v8 = v12,
          v40 = 0LL,
          v12 >= 0) )
    {
      sourceWindow = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sourceWindow);
      v13 = RoCreatePropertySetSerializer(&sourceWindow);
      v8 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x57u,
          "shell\\inc\\viewsizepreference_propertyset.h",
          v13);
      }
      else
      {
        serializer.ptr_ = 0LL;
        v14 = sourceWindow;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serializer);
        v15 = (*(__int64 (__fastcall **)(HWND__ *, ICallingProcessInfo *, Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Detail::IPropertySetSerializer> *))(*(_QWORD *)v14 + 48LL))(
                v14,
                sourcePreference.ptr_,
                &serializer);
        v8 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x5Au,
            "shell\\inc\\viewsizepreference_propertyset.h",
            v15);
        }
        else
        {
          serializedProperties.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serializedProperties);
          v16 = activationManager->QueryInterface(
                  activationManager,
                  &GUID_e7a5f14e_0650_44f2_9168_35cd1d04fe20,
                  (void **)&serializedProperties);
          v8 = v16;
          if ( v16 < 0 )
          {
            v29 = 95;
          }
          else
          {
            v16 = ((__int64 (__fastcall *)(Windows::Storage::Streams::IBuffer *, _QWORD, _QWORD, _QWORD, Windows::Foundation::Collections::Detail::IPropertySetSerializer *))serializedProperties.ptr_->GetIids)(
                    serializedProperties.ptr_,
                    0LL,
                    0LL,
                    0LL,
                    serializer.ptr_);
            v8 = v16;
            if ( v16 >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serializedProperties);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serializer);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sourceWindow);
              Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&targetPreference);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&sourcePreference);
              return 0LL;
            }
            v29 = 98;
          }
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v29,
            "shell\\inc\\viewsizepreference_propertyset.h",
            v16);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serializedProperties);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serializer);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sourceWindow);
LABEL_41:
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&targetPreference);
      goto LABEL_42;
    }
    wil::details::in1diag3::Return_Hr(retaddr, 0x22u, "shell\\inc\\viewsizepreference_propertyset.h", v12);
    v21 = v8;
    v22 = 82;
LABEL_33:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v22, "shell\\inc\\viewsizepreference_propertyset.h", v21);
    goto LABEL_41;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x38u, "shell\\inc\\viewsizepreference_propertyset.h", v7);
LABEL_42:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&sourcePreference);
  return v8;
}
