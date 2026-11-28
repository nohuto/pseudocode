/*
 * XREFs of ?InitializeActivationPropertySetAndSerialize@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIBuffer@Streams@Storage@Windows@@@Z @ 0x180323A30
 * Callers:
 *     ?ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z @ 0x180321A8C (-ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18006AAFC (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ??$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJIPEAPEAUIInspectable@@@ZI@Z @ 0x1800A51D0 (--$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z @ 0x1801492B8 (--$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@.c)
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z @ 0x180215358 (--$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ??$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJHPEAPEAUIInspectable@@@ZH@Z @ 0x1802154A0 (--$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall ComponentUIHostedActivationManager::InitializeActivationPropertySetAndSerialize(
        ComponentUIHostedActivationManager *this,
        Windows::Storage::Streams::IBuffer **serializedPropSet)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  Microsoft::WRL::Details::Dummy v6; // r8
  IInspectable *v7; // r8
  HRESULT v8; // eax
  Microsoft::WRL::Details::Dummy v9; // r8
  HRESULT v10; // eax
  IInspectable *v11; // r8
  unsigned int v12; // edx
  Microsoft::WRL::Details::Dummy v13; // r8
  IInspectable *v14; // r8
  HRESULT v15; // eax
  Microsoft::WRL::Details::Dummy v16; // r8
  HSTRING__ *hstr; // rbx
  DWORD CurrentProcessId; // eax
  IInspectable *v19; // r8
  HRESULT v20; // eax
  Microsoft::WRL::Details::Dummy v21; // r8
  unsigned int v22; // edx
  __int64 v23; // rax
  IInspectable *v24; // r8
  HRESULT v25; // eax
  unsigned int v26; // edx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Detail::IPropertySetSerializer> serializer; // [rsp+28h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> properties; // [rsp+30h] [rbp-D8h] BYREF
  HWND__ *targetFrameWindow; // [rsp+38h] [rbp-D0h] BYREF
  int v31[2]; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::WRL::Wrappers::HStringReference experienceIdValueHString; // [rsp+48h] [rbp-C0h] BYREF
  HSTRING__ *v33; // [rsp+68h] [rbp-A0h]
  Microsoft::WRL::Wrappers::HStringReference v34; // [rsp+70h] [rbp-98h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v35; // [rsp+90h] [rbp-78h] BYREF
  __int64 v36; // [rsp+B0h] [rbp-58h] BYREF
  Microsoft::WRL::Wrappers::HStringReference hwndPropertyKeyHString; // [rsp+C8h] [rbp-40h] BYREF
  Microsoft::WRL::Wrappers::HStringReference experienceIdPropertyKeyHString; // [rsp+E8h] [rbp-20h] BYREF
  HSTRING__ *name; // [rsp+108h] [rbp+0h]
  void *retaddr; // [rsp+130h] [rbp+28h]

  experienceIdValueHString.header_.Reserved.Reserved1 = (void *)-2LL;
  *serializedPropSet = 0LL;
  targetFrameWindow = 0LL;
  v34.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v34,
    RuntimeClass_Windows_Foundation_Collections_ValueSet,
    0x28u,
    0x27u);
  v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         v34.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&targetFrameWindow);
  v5 = v4;
  if ( v4 >= 0 )
  {
    serializer.ptr_ = (Windows::Foundation::Collections::Detail::IPropertySetSerializer *)targetFrameWindow;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&serializer);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&experienceIdPropertyKeyHString.header_.Reserved.Reserved2[8],
      (const wchar_t **)&c_ExperienceIdPropertyKey_0,
      v6);
    v33 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&experienceIdValueHString.header_.Reserved.Reserved2[8],
      L"Windows.Internal.ShellExperience.ComponentUI",
      0x2Du,
      0x2Cu);
    v8 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
           (Windows::Internal::ShellHelpers::PropertySetHelper *)&serializer,
           name,
           v7,
           v33);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x13Fu,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v8);
LABEL_27:
      v33 = 0LL;
      name = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serializer);
      goto LABEL_28;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&hwndPropertyKeyHString.header_.Reserved.Reserved2[8],
      (const wchar_t **)&c_HostHwndPropertyKey,
      v9);
    v10 = this->m_targetFrame.ptr_->GetFrameWindow(this->m_targetFrame.ptr_, (HWND__ **)v31);
    v5 = v10;
    if ( v10 < 0 )
    {
      v12 = 324;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v10);
LABEL_26:
      experienceIdPropertyKeyHString.header_.Reserved.Reserved1 = 0LL;
      goto LABEL_27;
    }
    v10 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&serializer,
            (HSTRING__ *)experienceIdPropertyKeyHString.header_.Reserved.Reserved1,
            v11,
            v31[0]);
    v5 = v10;
    if ( v10 < 0 )
    {
      v12 = 325;
      goto LABEL_9;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&v36,
      (const wchar_t **)&c_HostViewIdPropertyKey_0,
      v13);
    v15 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&serializer,
            (HSTRING__ *)hwndPropertyKeyHString.header_.Reserved.Reserved1,
            v14,
            this->m_hostViewInstanceId);
    v5 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x149u,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v15);
LABEL_25:
      hwndPropertyKeyHString.header_.Reserved.Reserved1 = 0LL;
      goto LABEL_26;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v35,
      (const wchar_t **)&c_HostProcessIdPropertyKey_0,
      v16);
    hstr = v35.hstr_;
    CurrentProcessId = GetCurrentProcessId();
    v20 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&serializer,
            hstr,
            v19,
            CurrentProcessId);
    v5 = v20;
    if ( v20 < 0 )
    {
      v22 = 333;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v22,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v20);
LABEL_24:
      v35.hstr_ = 0LL;
      goto LABEL_25;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v34,
      (const wchar_t **)&c_AllowWindowReusePropertyKey_0,
      v21);
    v20 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&serializer,
            *(HSTRING__ **)(v23 + 24),
            v24,
            0);
    v5 = v20;
    if ( v20 < 0 )
    {
      v22 = 335;
      goto LABEL_16;
    }
    properties.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&properties);
    v25 = RoCreatePropertySetSerializer(&properties);
    v5 = v25;
    if ( v25 >= 0 )
    {
      v25 = properties.ptr_->__vftable[1].QueryInterface(
              properties.ptr_,
              (const _GUID *)targetFrameWindow,
              (void **)serializedPropSet);
      v5 = v25;
      if ( v25 >= 0 )
      {
        v5 = 0;
        goto LABEL_23;
      }
      v26 = 340;
    }
    else
    {
      v26 = 338;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v26,
      "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      v25);
LABEL_23:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&properties);
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x138u,
    "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    v4);
LABEL_28:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&targetFrameWindow);
  return v5;
}
