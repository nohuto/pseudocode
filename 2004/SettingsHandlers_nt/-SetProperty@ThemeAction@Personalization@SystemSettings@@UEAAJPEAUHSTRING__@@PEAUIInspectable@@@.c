/*
 * XREFs of ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180132470
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ??1?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180105008 (--1-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18010A7C8 (-Destroy@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18010ACC4 (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?StartActivity@SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x180131844 (-StartActivity@SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?SetTheme@SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z @ 0x18013196C (-SetTheme@SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z.c)
 *     ?StartActivity@DeleteThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x180131CE4 (-StartActivity@DeleteThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?DeleteTheme@DeleteThemeActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z @ 0x180131E0C (-DeleteTheme@DeleteThemeActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z.c)
 *     ?StartActivity@ShareThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x180132184 (-StartActivity@ShareThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?ShareTheme@ShareThemeActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z @ 0x1801322AC (-ShareTheme@ShareThemeActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z.c)
 *     ?SetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x18013DE0C (-SetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 *     ?ShareTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18013DEE8 (-ShareTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@23@@Z @ 0x18013E940 (-GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@2.c)
 *     ?GetDeleteAndShareFlags@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEA_N0@Z @ 0x18013F120 (-GetDeleteAndShareFlags@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEA_N0@Z.c)
 *     ?DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x18013F308 (-DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::ThemeAction::SetProperty(
        SystemSettings::Personalization::ThemeAction *this,
        HSTRING a2,
        struct IInspectable *a3)
{
  struct IInspectableVtbl *lpVtbl; // rbx
  __int64 *v7; // r8
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  SystemSettings::Personalization::ThemeHelper *v11; // rcx
  __int64 v12; // rdx
  const WCHAR *StringRawBuffer; // rax
  void **v14; // rdi
  SystemSettings::Personalization::ThemeHelper *v15; // rcx
  int v16; // eax
  const WCHAR *v17; // rax
  SystemSettings::Personalization::ThemeHelper *v18; // rcx
  const WCHAR *v19; // rax
  int v20; // eax
  const WCHAR *v21; // rax
  int v22; // eax
  _QWORD *v23; // rcx
  int v25[2]; // [rsp+38h] [rbp-D0h] BYREF
  BSTR bstrString; // [rsp+40h] [rbp-C8h] BYREF
  int v27; // [rsp+48h] [rbp-C0h]
  int v28; // [rsp+4Ch] [rbp-BCh]
  bool v29[8]; // [rsp+50h] [rbp-B8h]
  __int64 v30[2]; // [rsp+58h] [rbp-B0h] BYREF
  void **v31; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+70h] [rbp-98h]
  void ***v33; // [rsp+78h] [rbp-90h]
  __int64 v34; // [rsp+80h] [rbp-88h]
  int v35; // [rsp+88h] [rbp-80h]
  int *v36; // [rsp+90h] [rbp-78h]
  int *v37; // [rsp+98h] [rbp-70h]
  int v38; // [rsp+A0h] [rbp-68h] BYREF
  char v39; // [rsp+A4h] [rbp-64h]
  int v40; // [rsp+C8h] [rbp-40h] BYREF
  const char *v41; // [rsp+D0h] [rbp-38h]
  __int64 v42; // [rsp+D8h] [rbp-30h]
  char v43; // [rsp+E0h] [rbp-28h]
  __int64 v44; // [rsp+E8h] [rbp-20h]
  _BYTE v45[144]; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v46; // [rsp+180h] [rbp+78h]
  __int128 v47; // [rsp+188h] [rbp+80h]
  __int64 v48; // [rsp+198h] [rbp+90h]
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v30[1] = -2LL;
  v30[0] = 0LL;
  lpVtbl = a3->lpVtbl;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(v30);
  v8 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         v7);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_25;
  }
  bstrString = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v30[0] + 88LL))(v30[0], v25);
  v9 = v10;
  if ( v10 < 0 )
  {
    v12 = 52LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_23;
  }
  SystemSettings::Personalization::ThemeHelper::GetDetailsForTelemetry(
    v11,
    v25[0],
    (struct SystemSettings::Personalization::TelemetryDetails *)&bstrString);
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"ThemeId", -1, 0) == 2 )
  {
    v32 = 0LL;
    v33 = &v31;
    v34 = 0LL;
    v35 = 0;
    v36 = &v40;
    v37 = &v38;
    v38 = 0;
    v39 = 0;
    v43 = 0;
    v40 = 0;
    v41 = "SetCurrentThemeActivity";
    v42 = 0LL;
    v44 = 1LL;
    v46 = 0LL;
    memset_0(v45, 0, sizeof(v45));
    v47 = 0LL;
    v48 = 0LL;
    v14 = &ThemeSettingsTelemetry::SetCurrentThemeActivity::`vftable';
    v31 = &ThemeSettingsTelemetry::SetCurrentThemeActivity::`vftable';
    ThemeSettingsTelemetry::SetCurrentThemeActivity::StartActivity((ThemeSettingsTelemetry::SetCurrentThemeActivity *)&v31);
    ThemeSettingsTelemetry::SetCurrentThemeActivity::SetTheme(
      (ThemeSettingsTelemetry::SetCurrentThemeActivity *)&v31,
      (const unsigned __int16 *)bstrString,
      v27,
      v28,
      v29[0],
      v29[1]);
    v16 = SystemSettings::Personalization::ThemeHelper::SetCurrentTheme(v15, v25[0]);
    v9 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
        (const char *)(unsigned int)v16);
LABEL_20:
      v31 = v14;
      wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v31);
      wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)&v31);
      goto LABEL_23;
    }
    goto LABEL_21;
  }
  v17 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v17, -1, L"CanDeleteOrShare", -1, 0) == 2 )
  {
    v10 = SystemSettings::Personalization::ThemeHelper::GetDeleteAndShareFlags(
            v18,
            v25[0],
            (bool *)this + 248,
            (bool *)this + 249);
    v9 = v10;
    if ( v10 < 0 )
    {
      v12 = 66LL;
      goto LABEL_12;
    }
    goto LABEL_22;
  }
  v19 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v19, -1, L"Delete", -1, 0) == 2 )
  {
    v32 = 0LL;
    v33 = &v31;
    v34 = 0LL;
    v35 = 0;
    v36 = &v40;
    v37 = &v38;
    v38 = 0;
    v39 = 0;
    v43 = 0;
    v40 = 0;
    v41 = "DeleteThemeActivity";
    v42 = 0LL;
    v44 = 1LL;
    v46 = 0LL;
    memset_0(v45, 0, sizeof(v45));
    v47 = 0LL;
    v48 = 0LL;
    v14 = &ThemeSettingsTelemetry::DeleteThemeActivity::`vftable';
    v31 = &ThemeSettingsTelemetry::DeleteThemeActivity::`vftable';
    ThemeSettingsTelemetry::DeleteThemeActivity::StartActivity((ThemeSettingsTelemetry::DeleteThemeActivity *)&v31);
    ThemeSettingsTelemetry::DeleteThemeActivity::DeleteTheme(
      (ThemeSettingsTelemetry::DeleteThemeActivity *)&v31,
      (const unsigned __int16 *)bstrString,
      v27,
      v28,
      v29[0],
      v29[1]);
    v20 = SystemSettings::Personalization::ThemeHelper::DeleteTheme(
            (SystemSettings::Personalization::ThemeHelper *)&SystemSettings::Personalization::g_themeHelperSingleton,
            v25[0]);
    v9 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x49,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
        (const char *)(unsigned int)v20);
      goto LABEL_20;
    }
    goto LABEL_21;
  }
  v21 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v21, -1, L"Share", -1, 0) == 2 )
  {
    v32 = 0LL;
    v33 = &v31;
    v34 = 0LL;
    v35 = 0;
    v36 = &v40;
    v37 = &v38;
    v38 = 0;
    v39 = 0;
    v43 = 0;
    v40 = 0;
    v41 = "ShareThemeActivity";
    v42 = 0LL;
    v44 = 1LL;
    v46 = 0LL;
    memset_0(v45, 0, sizeof(v45));
    v47 = 0LL;
    v48 = 0LL;
    v14 = &ThemeSettingsTelemetry::ShareThemeActivity::`vftable';
    v31 = &ThemeSettingsTelemetry::ShareThemeActivity::`vftable';
    ThemeSettingsTelemetry::ShareThemeActivity::StartActivity((ThemeSettingsTelemetry::ShareThemeActivity *)&v31);
    ThemeSettingsTelemetry::ShareThemeActivity::ShareTheme(
      (ThemeSettingsTelemetry::ShareThemeActivity *)&v31,
      (const unsigned __int16 *)bstrString,
      v27,
      v28,
      v29[0],
      v29[1]);
    v22 = SystemSettings::Personalization::ThemeHelper::ShareTheme((SystemSettings::Personalization::ThemeHelper *)&SystemSettings::Personalization::g_themeHelperSingleton);
    v9 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
        (const char *)(unsigned int)v22);
      goto LABEL_20;
    }
LABEL_21:
    wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)&v31,
      0);
    v31 = v14;
    wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v31);
    wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)&v31);
  }
LABEL_22:
  v9 = 0;
LABEL_23:
  if ( bstrString )
    SysFreeString(bstrString);
LABEL_25:
  v23 = (_QWORD *)v30[0];
  if ( v30[0] )
  {
    v30[0] = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v23 + 16LL))(v23, *v23);
  }
  return v9;
}
