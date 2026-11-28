/*
 * XREFs of ?OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180138930
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180115020 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightTheme@@@details@wil@@QEAAX_NW4.c)
 *     ?get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x18013926C (-get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ.c)
 *     ?get_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x180139574 (-get_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSingleton::OnSingletonInit(LPVOID *this)
{
  __int64 *v2; // rdi
  HSTRING v3; // rbx
  __int64 v4; // rcx
  int ActivationFactory; // ebx
  __int64 v6; // rdx
  __int64 v8; // r14
  _DWORD *v9; // rdi
  _DWORD *v10; // rax
  _DWORD *v11; // rbx
  _DWORD *v12; // rbp
  __int64 v13; // r8
  HRESULT Instance; // eax
  unsigned __int32 v15; // edi
  unsigned __int8 AppsUseLightMode; // bl
  __int128 v17; // [rsp+30h] [rbp-68h]
  HSTRING v18; // [rsp+58h] [rbp-40h] BYREF
  HSTRING_HEADER v19; // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v2 = (__int64 *)(this + 21);
  if ( WindowsCreateStringReference(L"ApplicationTheme.AppThemeAPI", 0x1Cu, &v19, &v18) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v3 = v18;
  v4 = *v2;
  if ( *v2 )
  {
    *v2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  ActivationFactory = RoGetActivationFactory(v3, &GUID_c5f80e59_a9fc_439d_9fc4_d290858e1867, v2);
  if ( ActivationFactory < 0 )
  {
    v6 = 79LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
      (const char *)(unsigned int)ActivationFactory);
    return (unsigned int)ActivationFactory;
  }
  v8 = *v2;
  *(_QWORD *)&v17 = this;
  *((_QWORD *)&v17 + 1) = SystemSettings::Personalization::ColorSingleton::OnThemeColorsChanged;
  v9 = 0LL;
  v10 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  v12 = 0LL;
  if ( v10 )
  {
    *(_QWORD *)v10 = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Enumeration::DeviceInformationCollection *>::`vftable';
    v10[3] = 1;
    *(_QWORD *)v10 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<IInspectable *>>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *((_OWORD *)v11 + 1) = v17;
    *(_QWORD *)v11 = off_180270B80;
    v9 = v11;
    v12 = v11;
  }
  (*(void (__fastcall **)(__int64, _DWORD *, char *))(*(_QWORD *)v8 + 80LL))(v8, v9, (char *)this + 176);
  if ( v12 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v9 + 16LL))(v9);
  if ( !this[23] )
  {
    Instance = CoCreateInstance(&CLSID_ThemeManager2, 0LL, 1u, &GUID_c1e8c83e_845d_4d95_81db_e283fdffc000, this + 23);
    v15 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x57,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
        (const char *)(unsigned int)Instance);
      return v15;
    }
    ActivationFactory = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)this[23] + 24LL))(this[23], 1LL);
    if ( ActivationFactory < 0 )
    {
      v6 = 88LL;
      goto LABEL_7;
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemLightTheme>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::GetImpl'::`2'::impl,
    1u,
    v13);
  AppsUseLightMode = SystemSettings::Personalization::ColorSingleton::get_AppsUseLightMode();
  SystemSettings::Personalization::ColorSingleton::s_showColorModes = AppsUseLightMode != SystemSettings::Personalization::ColorSingleton::get_SystemUsesLightMode();
  return 0LL;
}
