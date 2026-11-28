/*
 * XREFs of ?GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@23@@Z @ 0x18013CCF0
 * Callers:
 *     ?Invoke@ThemeSave@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18012E680 (-Invoke@ThemeSave@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801307F0 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x18000EBD8 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180047878 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18013BB20 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z @ 0x18013D318 (-GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z.c)
 *     ?GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z @ 0x18013D420 (-GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801423F8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@.c)
 *     ?IsAppxTheme@ThemeAppModelWrapper@@SAJV?$ComPtr@UITheme@@@WRL@Microsoft@@AEA_N@Z @ 0x18022C6B8 (-IsAppxTheme@ThemeAppModelWrapper@@SAJV-$ComPtr@UITheme@@@WRL@Microsoft@@AEA_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetDetailsForTelemetry(
        SystemSettings::Personalization::ThemeHelper *this,
        __int64 a2,
        struct SystemSettings::Personalization::TelemetryDetails *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  struct ITheme *v6; // r14
  OLECHAR *v7; // rsi
  DWORD LastError; // ebx
  SystemSettings::Personalization::ThemeHelper *v9; // rcx
  SystemSettings::Personalization::ThemeHelper *v10; // rcx
  char *v11; // rbx
  unsigned int v12; // r8d
  wil::details_abi *v13; // rcx
  __int64 v14; // rdx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v16; // rdi
  int v17; // r14d
  int IsAppxTheme; // eax
  struct wil::ThreadErrorContext *v19; // r8
  int v20; // ebx
  struct ITheme *v21; // rcx
  struct ITheme *v23[2]; // [rsp+48h] [rbp-19h] BYREF
  _BYTE v24[8]; // [rsp+58h] [rbp-9h] BYREF
  int v25[2]; // [rsp+60h] [rbp-1h] BYREF
  __int64 v26; // [rsp+68h] [rbp+7h]
  unsigned int v27[2]; // [rsp+70h] [rbp+Fh] BYREF
  const char *v28; // [rsp+78h] [rbp+17h]
  __int64 v29; // [rsp+80h] [rbp+1Fh]
  __int16 v30; // [rsp+88h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  struct ITheme *v32; // [rsp+C8h] [rbp+67h] BYREF
  struct DiagnosticsInfo v33; // [rsp+E0h] [rbp+7Fh] BYREF

  v32 = this;
  v23[1] = (struct ITheme *)-2LL;
  v23[0] = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct ITheme **))(**((_QWORD **)&xmmword_180394670 + 1) + 72LL))(
         *((_QWORD *)&xmmword_180394670 + 1),
         a2,
         v23);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = v23[0];
    v7 = *(OLECHAR **)a3;
    if ( *(_QWORD *)a3 )
    {
      LastError = GetLastError();
      SysFreeString(v7);
      SetLastError(LastError);
    }
    *(_QWORD *)a3 = 0LL;
    (*(void (__fastcall **)(struct ITheme *, struct SystemSettings::Personalization::TelemetryDetails *))(*(_QWORD *)v6 + 24LL))(
      v6,
      a3);
    SystemSettings::Personalization::ThemeHelper::GetThemeImageCount(v9, v23[0], (int *)a3 + 2);
    SystemSettings::Personalization::ThemeHelper::GetThemeColor(v10, v23[0], (unsigned int *)a3 + 3, (bool *)a3 + 16);
    v11 = (char *)a3 + 17;
    *((_BYTE *)a3 + 17) = 0;
    *(_QWORD *)v27 = retaddr;
    v28 = "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp";
    v29 = 0LL;
    v30 = 274;
    v12 = `wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl & 2) == 0 )
    {
      v32 = *(struct ITheme **)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemesInStore>::GetCachedFeatureEnabledState(
                                 &`wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl,
                                 v24);
      v12 = (unsigned int)v32;
    }
    LODWORD(v32) = 0;
    BYTE4(v32) = 3;
    v33.cost = 0;
    LOWORD(v33.flags) = WORD2(v32);
    wil_details_FeatureReporting_ReportUsageToService(
      (signed __int32 *)&unk_1803A2CC8,
      0x5273B3u,
      (v12 >> 8) & 1,
      (v12 >> 9) & 1,
      (const struct FEATURE_LOGGED_TRAITS *)&v33,
      1,
      3);
    LOBYTE(v13) = 1;
    ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v13, v14);
    v16 = ThreadLocalDataCache;
    *(_QWORD *)v25 = ThreadLocalDataCache;
    v26 = 0LL;
    v17 = 0;
    if ( ThreadLocalDataCache )
    {
      HIDWORD(v26) = *((_DWORD *)ThreadLocalDataCache + 4);
      LODWORD(v26) = **((_DWORD **)ThreadLocalDataCache + 1);
      *((_DWORD *)ThreadLocalDataCache + 4) = v26;
      v17 = HIDWORD(v26);
      v16 = *(struct wil::details_abi::ThreadLocalData **)v25;
    }
    v32 = v23[0];
    if ( v23[0] )
      (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v23[0] + 8LL))(v23[0]);
    IsAppxTheme = ThemeAppModelWrapper::IsAppxTheme(&v32, v11);
    v20 = IsAppxTheme;
    if ( IsAppxTheme >= 0 )
      v20 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x114,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)IsAppxTheme);
    if ( v20 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v20,
        (__int64)v25,
        v19,
        (const struct wil::FailureInfo *)v27);
    if ( v16 )
      *((_DWORD *)v16 + 4) = v17;
    if ( v20 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x117,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v20);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x108,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v4);
  }
  v21 = v23[0];
  if ( v23[0] )
  {
    v23[0] = 0LL;
    (*(void (__fastcall **)(struct ITheme *, _QWORD))(*(_QWORD *)v21 + 16LL))(v21, *(_QWORD *)v21);
  }
  return v5;
}
