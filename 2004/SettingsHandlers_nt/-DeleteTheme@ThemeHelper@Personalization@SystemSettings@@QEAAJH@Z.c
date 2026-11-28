/*
 * XREFs of ?DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x18013F308
 * Callers:
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180132470 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 *     ?OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@Z @ 0x1801409A0 (-OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV-$ComPtr@VTheme.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x18000EBD8 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180019E84 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18004EA38 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18004F384 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18013D770 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     Concurrency::create_task__lambda_3b38d3f0a32c1f1383785ee4bbf625af___ @ 0x180142538 (Concurrency--create_task__lambda_3b38d3f0a32c1f1383785ee4bbf625af___.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180144048 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@.c)
 *     ?IsAppxTheme@ThemeAppModelWrapper@@SAJV?$ComPtr@UITheme@@@WRL@Microsoft@@AEA_N@Z @ 0x18022DF38 (-IsAppxTheme@ThemeAppModelWrapper@@SAJV-$ComPtr@UITheme@@@WRL@Microsoft@@AEA_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::DeleteTheme(
        SystemSettings::Personalization::ThemeHelper *this,
        __int64 a2)
{
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rdx
  unsigned int v6; // r8d
  wil::details_abi *v7; // rcx
  __int64 v8; // rdx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v10; // rsi
  int IsAppxTheme; // eax
  struct wil::ThreadErrorContext *v12; // r8
  Concurrency::task_options *v13; // rax
  volatile signed __int32 *v14; // rbx
  unsigned __int64 v15; // r9
  __int64 v16; // r15
  OLECHAR *v17; // rsi
  DWORD LastError; // ebx
  __int64 v19; // rcx
  __int64 v21; // [rsp+40h] [rbp-79h] BYREF
  BSTR bstrString; // [rsp+48h] [rbp-71h] BYREF
  int v23[2]; // [rsp+50h] [rbp-69h] BYREF
  __int64 v24; // [rsp+58h] [rbp-61h]
  _QWORD v25[2]; // [rsp+60h] [rbp-59h] BYREF
  unsigned int v26[2]; // [rsp+70h] [rbp-49h] BYREF
  const char *v27; // [rsp+78h] [rbp-41h]
  __int64 v28; // [rsp+80h] [rbp-39h]
  __int16 v29; // [rsp+88h] [rbp-31h]
  __int64 v30; // [rsp+90h] [rbp-29h]
  _BYTE v31[8]; // [rsp+98h] [rbp-21h] BYREF
  _BYTE v32[8]; // [rsp+A0h] [rbp-19h] BYREF
  volatile signed __int32 *v33; // [rsp+A8h] [rbp-11h]
  _BYTE v34[96]; // [rsp+B0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]
  char v36; // [rsp+120h] [rbp+67h] BYREF
  __int64 v37; // [rsp+130h] [rbp+77h] BYREF
  struct DiagnosticsInfo v38; // [rsp+138h] [rbp+7Fh] BYREF

  v30 = -2LL;
  *((_BYTE *)this + 748) = 0;
  v21 = 0LL;
  bstrString = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *))(**((_QWORD **)this + 23) + 72LL))(
         *((_QWORD *)this + 23),
         a2,
         &v21);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 422LL;
LABEL_33:
    v15 = (unsigned int)v3;
    goto LABEL_34;
  }
  *(_QWORD *)v26 = retaddr;
  v27 = "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp";
  v28 = 0LL;
  v29 = 424;
  v6 = `wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v37 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemesInStore>::GetCachedFeatureEnabledState(
                       &`wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl,
                       v31);
    v6 = v37;
  }
  LODWORD(v37) = 0;
  BYTE4(v37) = 3;
  v38.cost = 0;
  LOWORD(v38.flags) = WORD2(v37);
  wil_details_FeatureReporting_ReportUsageToService(
    (signed __int32 *)&unk_1803A3DC8,
    0x5273B3u,
    (v6 >> 8) & 1,
    (v6 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v38,
    1,
    3);
  LOBYTE(v7) = 1;
  ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v7, v8);
  v10 = ThreadLocalDataCache;
  *(_QWORD *)v23 = ThreadLocalDataCache;
  v24 = 0LL;
  if ( ThreadLocalDataCache )
  {
    HIDWORD(v24) = *((_DWORD *)ThreadLocalDataCache + 4);
    LODWORD(v24) = **((_DWORD **)ThreadLocalDataCache + 1);
    *((_DWORD *)ThreadLocalDataCache + 4) = v24;
    v10 = *(struct wil::details_abi::ThreadLocalData **)v23;
  }
  v37 = v21;
  if ( v21 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
  IsAppxTheme = ThemeAppModelWrapper::IsAppxTheme(&v37, &v36);
  v4 = IsAppxTheme;
  if ( IsAppxTheme >= 0 )
  {
    if ( v36 )
    {
      v13 = Concurrency::task_options::task_options((Concurrency::task_options *)v34);
      v25[0] = this;
      v25[1] = &v21;
      Concurrency::create_task__lambda_3b38d3f0a32c1f1383785ee4bbf625af___(v32, v25, v13);
      v14 = v33;
      if ( v33 )
      {
        if ( _InterlockedExchangeAdd(v33 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
          if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
        }
        v10 = *(struct wil::details_abi::ThreadLocalData **)v23;
      }
      Concurrency::task_options::~task_options((Concurrency::task_options *)v34);
    }
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)IsAppxTheme);
  }
  if ( v4 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v4,
      (__int64)v23,
      v12,
      (const struct wil::FailureInfo *)v26);
  if ( v10 )
    *((_DWORD *)v10 + 4) = HIDWORD(v24);
  if ( v4 < 0 )
  {
    v15 = (unsigned int)v4;
    v5 = 438LL;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)v15);
    goto LABEL_36;
  }
  v16 = v21;
  v17 = bstrString;
  if ( bstrString )
  {
    LastError = GetLastError();
    SysFreeString(v17);
    SetLastError(LastError);
  }
  bstrString = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, __int64, BSTR *))(*(_QWORD *)v16 + 280LL))(v16, 0xFFFFFFFFLL, &bstrString);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 440LL;
    goto LABEL_33;
  }
  *((_BYTE *)this + 747) = 1;
  v3 = (*(__int64 (__fastcall **)(_QWORD, BSTR))(**((_QWORD **)this + 23) + 144LL))(*((_QWORD *)this + 23), bstrString);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 442LL;
    goto LABEL_33;
  }
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 23) + 48LL))(
         *((_QWORD *)this + 23),
         *((_QWORD *)this + 25),
         1LL);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 443LL;
    goto LABEL_33;
  }
  v4 = 0;
LABEL_36:
  if ( bstrString )
    SysFreeString(bstrString);
  v19 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return (unsigned int)v4;
}
