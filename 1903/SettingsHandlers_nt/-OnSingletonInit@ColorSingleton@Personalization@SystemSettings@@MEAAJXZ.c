/*
 * XREFs of ?OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180176CE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$?8UIThemeManager2@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UIThemeManager2@@@01@$$T@Z @ 0x18001E370 (--$-8UIThemeManager2@@@WRL@Microsoft@@YA_NAEBV-$ComPtr@UIThemeManager2@@@01@$$T@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001E924 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_SystemLightTheme@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18006725C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_SystemLightTheme@@@wil@@CAX_NW4Repor.c)
 *     ?get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x18006A048 (-get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ.c)
 *     ?get_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x18006A0AC (-get_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180119700 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$IEventHandler@PEAUIInspectable@@@Fo.c)
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z @ 0x1801769A8 (--$-0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIAppThemeApiStatics@ApplicationTheme@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIAppThemeApiStatics@ApplicationTheme@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180176A00 (--$GetActivationFactory@V-$ComPtr@UIAppThemeApiStatics@ApplicationTheme@@@WRL@Microsoft@@@Founda.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSingleton::OnSingletonInit(
        SystemSettings::Personalization::ColorSingleton *this)
{
  __int64 *v2; // r14
  __int64 *v3; // rax
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v7; // r14
  _OWORD *v8; // rdi
  _OWORD *v9; // rax
  _OWORD *v10; // rbx
  _OWORD *v11; // rbp
  __int64 v12; // rdx
  __int64 *v13; // rcx
  __int64 v14; // r8
  __int64 *ppv; // rax
  HRESULT Instance; // eax
  unsigned __int32 v17; // edi
  __int64 v18; // rcx
  bool AppsUseLightMode; // bl
  __int64 v20; // rcx
  HSTRING v21[4]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = (__int64 *)((char *)this + 168);
  v3 = (__int64 *)Windows::Internal::StringReference::StringReference(v21, L"ApplicationTheme.AppThemeAPI");
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<ApplicationTheme::IAppThemeApiStatics>>(*v3, v2);
  if ( v4 < 0 )
  {
    v5 = 77LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v7 = *v2;
  v21[0] = (HSTRING)this;
  v21[1] = (HSTRING)SystemSettings::Personalization::ColorSingleton::OnThemeColorsChanged;
  v8 = 0LL;
  v9 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  v11 = 0LL;
  if ( v9 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<IInspectable *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<IInspectable *>>((__int64)v9);
    v10[1] = *(_OWORD *)v21;
    *(_QWORD *)v10 = &off_18025F988;
    v8 = v10;
    v11 = v10;
  }
  v21[0] = (HSTRING)v8;
  (*(void (__fastcall **)(__int64, _OWORD *, char *))(*(_QWORD *)v7 + 80LL))(v7, v8, (char *)this + 176);
  if ( v11 )
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v8 + 16LL))(v8);
  if ( Microsoft::WRL::operator==<IThemeManager2>((_QWORD *)this + 23) )
  {
    ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(v13);
    Instance = CoCreateInstance(
                 &CLSID_ThemeManager2,
                 0LL,
                 1u,
                 &GUID_c1e8c83e_845d_4d95_81db_e283fdffc000,
                 (LPVOID *)ppv);
    v17 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        85LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
        (const char *)(unsigned int)Instance);
      return v17;
    }
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 23) + 24LL))(*((_QWORD *)this + 23), 1LL);
    if ( v4 < 0 )
    {
      v5 = 86LL;
      goto LABEL_3;
    }
  }
  wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::ReportUsageToService((__int64)v13, v12, v14);
  AppsUseLightMode = SystemSettings::Personalization::ColorSingleton::get_AppsUseLightMode(v18);
  SystemSettings::Personalization::ColorSingleton::s_showColorModes = AppsUseLightMode != SystemSettings::Personalization::ColorSingleton::get_SystemUsesLightMode(v20);
  return 0LL;
}
