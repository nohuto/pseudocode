/*
 * XREFs of ?GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@23@@Z @ 0x18017BD34
 * Callers:
 *     ?Invoke@ThemeSave@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18016FF50 (-Invoke@ThemeSave@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180171A40 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020C78 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042824 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800698BC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800D51A4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z @ 0x18017C438 (-GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z.c)
 *     ?GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z @ 0x18017C4E4 (-GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18017E42C (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ThemesInStore@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18017E58C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ThemesInStore@@@wil@@CAX_NW4Reportin.c)
 *     ?IsAppxTheme@ThemeAppModelWrapper@@SAJV?$ComPtr@UITheme@@@WRL@Microsoft@@AEA_N@Z @ 0x18022C454 (-IsAppxTheme@ThemeAppModelWrapper@@SAJV-$ComPtr@UITheme@@@WRL@Microsoft@@AEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetDetailsForTelemetry(
        SystemSettings::Personalization::ThemeHelper *this,
        unsigned int a2,
        struct SystemSettings::Personalization::TelemetryDetails *a3)
{
  __int64 v5; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  struct ITheme *v8; // rbx
  __int64 v9; // rdi
  OLECHAR **v10; // rax
  SystemSettings::Personalization::ThemeHelper *v11; // rcx
  SystemSettings::Personalization::ThemeHelper *v12; // rcx
  int IsAppxTheme; // eax
  struct wil::ThreadErrorContext *v14; // r8
  int v15; // ebx
  int v17[2]; // [rsp+28h] [rbp-38h] BYREF
  int v18; // [rsp+34h] [rbp-2Ch]
  unsigned int v19[2]; // [rsp+38h] [rbp-28h] BYREF
  const char *v20; // [rsp+40h] [rbp-20h]
  __int64 v21; // [rsp+48h] [rbp-18h]
  __int16 v22; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  struct ITheme *v24; // [rsp+80h] [rbp+20h] BYREF
  struct ITheme *v25; // [rsp+98h] [rbp+38h] BYREF

  v24 = 0LL;
  v5 = *((_QWORD *)&xmmword_18036A530 + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct ITheme **))(*(_QWORD *)v5 + 72LL))(v5, a2, &v24);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = v24;
    v9 = *(_QWORD *)v24;
    v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((OLECHAR **)a3);
    (*(void (__fastcall **)(struct ITheme *, OLECHAR **))(v9 + 24))(v8, v10);
    SystemSettings::Personalization::ThemeHelper::GetThemeImageCount(v11, v24, (int *)a3 + 2);
    SystemSettings::Personalization::ThemeHelper::GetThemeColor(v12, v24, (unsigned int *)a3 + 3, (bool *)a3 + 16);
    *((_BYTE *)a3 + 17) = 0;
    *(_QWORD *)v19 = retaddr;
    v20 = "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp";
    v21 = 0LL;
    v22 = 274;
    wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::ReportUsageToService();
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v17);
    v25 = v24;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v25);
    IsAppxTheme = ThemeAppModelWrapper::IsAppxTheme(&v25, (char *)a3 + 17);
    v15 = IsAppxTheme;
    if ( IsAppxTheme >= 0 )
      v15 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        276LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)IsAppxTheme);
    if ( v15 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v15,
        (int)v17,
        v14,
        (unsigned int)v19,
        (const struct DiagnosticsInfo *)0xFFFFFFFFFFFFFFFELL);
    if ( *(_QWORD *)v17 )
      *(_DWORD *)(*(_QWORD *)v17 + 16LL) = v18;
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        279LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v15);
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      264LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  return v7;
}
