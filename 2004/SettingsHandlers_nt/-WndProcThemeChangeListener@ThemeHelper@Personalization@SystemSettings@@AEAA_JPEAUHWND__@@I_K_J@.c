/*
 * XREFs of ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180141000
 * Callers:
 *     ?s_WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180140F80 (-s_WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@CA_JPEAUHWND__@@I_K_J@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x18000EBD8 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001315C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180019E84 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?ThemeDownloadedAndApplied@ThemeSettingsTelemetry@@SAXXZ @ 0x18013D6F4 (-ThemeDownloadedAndApplied@ThemeSettingsTelemetry@@SAXXZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18013D770 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18013F658 (-ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1801400F8 (-NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1801401B4 (-NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?SyncThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x180140218 (-SyncThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x180140788 (-InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ??$_Notify@V_lambda_c70cca9e2b74746c56c33e46b19cbd70_@@@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c70cca9e2b74746c56c33e46b19cbd70_@@@Z @ 0x180142574 (--$_Notify@V_lambda_c70cca9e2b74746c56c33e46b19cbd70_@@@-$CSingletonHelper@W4ThemeOperation@Pers.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180144048 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@.c)
 *     ?ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z @ 0x18022B00C (-ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV-$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall SystemSettings::Personalization::ThemeHelper::WndProcThemeChangeListener(
        SystemSettings::Personalization::ThemeHelper *this,
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        LPCWCH lpString1)
{
  HWND v7; // r13
  __int64 v9; // rbx
  char v10; // si
  LPCWCH v11; // r14
  int v12; // eax
  int v13; // eax
  int v14; // r14d
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  int v20; // eax
  unsigned int v21; // r8d
  wil::details_abi *v22; // rcx
  __int64 v23; // rdx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::ThreadErrorContext *v25; // r8
  struct wil::details_abi::ThreadLocalData *v26; // r13
  __int64 v27; // rcx
  int v28; // eax
  int v29; // r14d
  __int64 v30; // rdx
  int v31; // eax
  char *v32; // r8
  _WORD *v33; // rsi
  int v34; // eax
  int v36; // [rsp+48h] [rbp-61h] BYREF
  __int16 v37; // [rsp+4Ch] [rbp-5Dh]
  int v38[2]; // [rsp+50h] [rbp-59h] BYREF
  __int64 v39; // [rsp+58h] [rbp-51h]
  int v40; // [rsp+60h] [rbp-49h] BYREF
  struct DiagnosticsInfo v41; // [rsp+64h] [rbp-45h] BYREF
  int *v42; // [rsp+70h] [rbp-39h] BYREF
  __int64 v43; // [rsp+78h] [rbp-31h] BYREF
  int *v44; // [rsp+80h] [rbp-29h] BYREF
  int *v45; // [rsp+88h] [rbp-21h] BYREF
  unsigned int v46[2]; // [rsp+90h] [rbp-19h] BYREF
  const char *v47; // [rsp+98h] [rbp-11h]
  __int64 v48; // [rsp+A0h] [rbp-9h]
  __int16 v49; // [rsp+A8h] [rbp-1h]
  __int64 v50; // [rsp+B0h] [rbp+7h]
  _BYTE v51[64]; // [rsp+B8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+57h]
  int v54; // [rsp+118h] [rbp+6Fh] BYREF

  v50 = -2LL;
  v7 = hWnd;
  v9 = 0LL;
  v10 = 0;
  switch ( Msg )
  {
    case 0x1Au:
      if ( !wParam )
      {
        v11 = lpString1;
        if ( !*((_BYTE *)this + 740) && CompareStringOrdinal(lpString1, -1, L"WindowsThemeElement", -1, 0) == 2 )
        {
          v12 = SystemSettings::Personalization::ThemeHelper::NotifyThemeChange(this);
          if ( v12 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x3B2,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v12);
          return v9;
        }
        return DefWindowProcW(v7, Msg, wParam, (LPARAM)v11);
      }
      goto LABEL_85;
    case 0x402u:
      if ( wParam )
        goto LABEL_85;
      if ( *((_BYTE *)this + 740) )
      {
LABEL_52:
        if ( lpString1 == (LPCWCH)6 )
        {
          if ( !*((_BYTE *)this + 743) )
            *((_BYTE *)this + 743) = 1;
          v10 = 1;
        }
        else if ( lpString1 == (LPCWCH)7 )
        {
          if ( !*((_BYTE *)this + 744) )
            *((_BYTE *)this + 744) = 1;
          return v9;
        }
LABEL_84:
        if ( v10 )
          return v9;
        goto LABEL_85;
      }
      if ( lpString1 != (LPCWCH)1 )
      {
        if ( lpString1 == (LPCWCH)2 )
        {
          v40 = 3;
          v42 = &v40;
          SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::_Notify<_lambda_c70cca9e2b74746c56c33e46b19cbd70_>(
            this,
            &v42);
          goto LABEL_51;
        }
        if ( lpString1 == (LPCWCH)3 )
        {
          *(_WORD *)((char *)this + 743) = 0;
          goto LABEL_51;
        }
        if ( lpString1 == (LPCWCH)4 )
        {
          v19 = SystemSettings::Personalization::ThemeHelper::SyncThemeChange(this);
          if ( v19 >= 0 )
            goto LABEL_51;
          v17 = (unsigned int)v19;
          v18 = 995LL;
          goto LABEL_23;
        }
        if ( lpString1 != (LPCWCH)5 )
          goto LABEL_52;
        v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 23) + 48LL))(
                *((_QWORD *)this + 23),
                *((_QWORD *)this + 25),
                1LL);
        v14 = v13;
        if ( v13 >= 0 )
        {
          v13 = SystemSettings::Personalization::ThemeHelper::ReloadCollection(this);
          v14 = v13;
          if ( v13 >= 0 )
          {
            v54 = 2;
            v45 = &v54;
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::_Notify<_lambda_c70cca9e2b74746c56c33e46b19cbd70_>(
              v16,
              &v45);
            v14 = 0;
            goto LABEL_21;
          }
          v15 = 697LL;
        }
        else
        {
          v15 = 696LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v13);
LABEL_21:
        if ( v14 >= 0 )
        {
LABEL_51:
          v10 = 1;
          goto LABEL_52;
        }
        v17 = (unsigned int)v14;
        v18 = 1000LL;
LABEL_23:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v18,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)v17);
        goto LABEL_51;
      }
      v20 = SystemSettings::Personalization::ThemeHelper::NotifyThemeDataReady(this);
      if ( v20 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3C0,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v20);
      *(_QWORD *)v46 = retaddr;
      v47 = "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp";
      v48 = 0LL;
      v49 = 962;
      v21 = `wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl;
      if ( (`wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl & 2) == 0 )
      {
        v42 = *(int **)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemesInStore>::GetCachedFeatureEnabledState(
                         &`wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl,
                         v51);
        v21 = (unsigned int)v42;
      }
      v36 = 0;
      LOBYTE(v37) = 3;
      v41.cost = 0;
      LOWORD(v41.flags) = v37;
      wil_details_FeatureReporting_ReportUsageToService(
        (signed __int32 *)&unk_1803A3DC8,
        0x5273B3u,
        (v21 >> 8) & 1,
        (v21 >> 9) & 1,
        (const struct FEATURE_LOGGED_TRAITS *)&v41,
        1,
        3);
      LOBYTE(v22) = 1;
      ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v22, v23);
      v26 = ThreadLocalDataCache;
      *(_QWORD *)v38 = ThreadLocalDataCache;
      v39 = 0LL;
      if ( ThreadLocalDataCache )
      {
        HIDWORD(v39) = *((_DWORD *)ThreadLocalDataCache + 4);
        LODWORD(v39) = **((_DWORD **)ThreadLocalDataCache + 1);
        *((_DWORD *)ThreadLocalDataCache + 4) = v39;
        v26 = *(struct wil::details_abi::ThreadLocalData **)v38;
      }
      if ( !*((_BYTE *)this + 856) )
      {
        v27 = *((_QWORD *)this + 23);
        v43 = v27;
        if ( v27 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 8LL))(v27);
        v28 = ThemeAppModelWrapper::ValidateRegistry(
                (char *)this + 752,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\AppxThemepacks",
                &v43);
        v29 = v28;
        if ( v28 < 0 )
        {
          v30 = 969LL;
LABEL_39:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v30,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v28);
LABEL_44:
          if ( v29 < 0 )
            wil::details::ReportFeatureError(
              (wil::details *)(unsigned int)v29,
              (__int64)v38,
              v25,
              (const struct wil::FailureInfo *)v46);
          if ( v26 )
            *((_DWORD *)v26 + 4) = HIDWORD(v39);
          if ( v29 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x3CF,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v29);
          v7 = hWnd;
          goto LABEL_51;
        }
        v28 = SystemSettings::Personalization::ThemeHelper::InstallNewAppxThemes((HANDLE *)this);
        v29 = v28;
        if ( v28 < 0 )
        {
          v30 = 970LL;
          goto LABEL_39;
        }
        *((_BYTE *)this + 856) = 1;
      }
      v29 = 0;
      goto LABEL_44;
    case 0x401u:
      *((_BYTE *)this + 743) |= wParam == 1;
      *((_BYTE *)this + 744) |= wParam == 0;
      if ( wParam == 1 && !*((_BYTE *)this + 741) || !wParam && !*((_BYTE *)this + 742) )
      {
        if ( *((_BYTE *)this + 745) )
        {
          v36 = 3;
          v44 = &v36;
          SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::_Notify<_lambda_c70cca9e2b74746c56c33e46b19cbd70_>(
            this,
            &v44);
        }
        else if ( !*((_BYTE *)this + 740) )
        {
          v31 = SystemSettings::Personalization::ThemeHelper::NotifyThemeChange(this);
          if ( v31 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x419,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v31);
        }
        v10 = 1;
      }
      *((_BYTE *)this + 741) &= wParam != 1;
      *((_BYTE *)this + 742) &= wParam != 0;
      *((_BYTE *)this + 745) = 0;
      goto LABEL_84;
  }
  if ( Msg != 74 )
  {
    if ( Msg == 1035 )
    {
      *((_BYTE *)this + 748) = 0;
      *((_BYTE *)this + 740) = 1;
      ThemeSettingsTelemetry::ThemeDownloadedAndApplied();
      v34 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, _QWORD, _DWORD))(**((_QWORD **)this + 23) + 160LL))(
              *((_QWORD *)this + 23),
              0LL,
              (char *)this + 208,
              0LL,
              0);
      if ( v34 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x43B,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v34);
      *((_BYTE *)this + 740) = 0;
      goto LABEL_85;
    }
    if ( Msg != 2 )
    {
LABEL_85:
      v11 = lpString1;
      return DefWindowProcW(v7, Msg, wParam, (LPARAM)v11);
    }
    PostQuitMessage(0);
    goto LABEL_84;
  }
  v11 = lpString1;
  if ( *(_QWORD *)lpString1 )
    return DefWindowProcW(v7, Msg, wParam, (LPARAM)v11);
  v32 = (char *)*((_QWORD *)lpString1 + 2);
  if ( !v32 )
    return DefWindowProcW(v7, Msg, wParam, (LPARAM)v11);
  v33 = (_WORD *)((char *)this + 208);
  if ( (int)StringCchCopyW((char *)this + 208, 260LL, v32) >= 0 && *v33 )
    PostMessageW(*((HWND *)this + 25), 0x40Bu, 0LL, 0LL);
  return 1LL;
}
