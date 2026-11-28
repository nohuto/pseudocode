/*
 * XREFs of ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180170C10
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012684 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180064B60 (--0-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180065E0C (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18006939C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1DeleteThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x180170728 (--1DeleteThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ??1SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x180170754 (--1SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ??1ShareThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x180170780 (--1ShareThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ?DeleteTheme@DeleteThemeActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z @ 0x18017092C (-DeleteTheme@DeleteThemeActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z.c)
 *     ?SetTheme@SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z @ 0x180170FE0 (-SetTheme@SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z.c)
 *     ?ShareTheme@ShareThemeActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z @ 0x1801710F4 (-ShareTheme@ShareThemeActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z.c)
 *     ?StartActivity@DeleteThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x180171208 (-StartActivity@DeleteThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x180171300 (-StartActivity@SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ShareThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x1801713F8 (-StartActivity@ShareThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x18017A3C8 (-DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 *     ?GetDeleteAndShareFlags@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEA_N0@Z @ 0x18017AD04 (-GetDeleteAndShareFlags@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEA_N0@Z.c)
 *     ?GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@23@@Z @ 0x18017AEE4 (-GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@2.c)
 *     ?SetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x18017DF24 (-SetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 *     ?ShareTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18017E00C (-ShareTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::ThemeAction::SetProperty(
        SystemSettings::Personalization::ThemeAction *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  SystemSettings::Personalization::ThemeHelper *v9; // rcx
  __int64 v10; // rdx
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  SystemSettings::Personalization::ThemeHelper *v13; // rcx
  int v14; // eax
  SystemSettings::Personalization::ThemeHelper *v15; // rcx
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  int v18; // eax
  SystemSettings::Personalization::ThemeHelper *v19; // rcx
  int v20; // eax
  int v22[2]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v23; // [rsp+40h] [rbp-C8h] BYREF
  int v24; // [rsp+48h] [rbp-C0h]
  unsigned int v25; // [rsp+4Ch] [rbp-BCh]
  bool v26[8]; // [rsp+50h] [rbp-B8h]
  __int64 v27[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v28[40]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v27[1] = -2LL;
  v27[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v27);
  v6 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         v27);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v23 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v27[0] + 88LL))(v27[0], v22);
    v7 = v8;
    if ( v8 < 0 )
    {
      v10 = 52LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
        (const char *)(unsigned int)v8);
      goto LABEL_22;
    }
    SystemSettings::Personalization::ThemeHelper::GetDetailsForTelemetry(
      v9,
      v22[0],
      (struct SystemSettings::Personalization::TelemetryDetails *)&v23);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F5C08, v11) )
    {
      wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v28,
        (__int64)"SetCurrentThemeActivity");
      v28[0] = (__int64)&ThemeSettingsTelemetry::SetCurrentThemeActivity::`vftable';
      ThemeSettingsTelemetry::SetCurrentThemeActivity::StartActivity((ThemeSettingsTelemetry::SetCurrentThemeActivity *)v28);
      ThemeSettingsTelemetry::SetCurrentThemeActivity::SetTheme(
        (ThemeSettingsTelemetry::SetCurrentThemeActivity *)v28,
        v23,
        v24,
        v25,
        v26[0],
        v26[1]);
      v14 = SystemSettings::Personalization::ThemeHelper::SetCurrentTheme(v13, v22[0]);
      v7 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          60LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
          (const char *)(unsigned int)v14);
        ThemeSettingsTelemetry::SetCurrentThemeActivity::~SetCurrentThemeActivity((ThemeSettingsTelemetry::SetCurrentThemeActivity *)v28);
LABEL_22:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((OLECHAR **)&v23);
        goto LABEL_23;
      }
      wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v28, 0);
      ThemeSettingsTelemetry::SetCurrentThemeActivity::~SetCurrentThemeActivity((ThemeSettingsTelemetry::SetCurrentThemeActivity *)v28);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F5C18, v12) )
    {
      v8 = SystemSettings::Personalization::ThemeHelper::GetDeleteAndShareFlags(
             v15,
             v22[0],
             (bool *)this + 248,
             (bool *)this + 249);
      v7 = v8;
      if ( v8 < 0 )
      {
        v10 = 66LL;
        goto LABEL_12;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Delete", v16) )
    {
      wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v28,
        (__int64)"DeleteThemeActivity");
      v28[0] = (__int64)&ThemeSettingsTelemetry::DeleteThemeActivity::`vftable';
      ThemeSettingsTelemetry::DeleteThemeActivity::StartActivity((ThemeSettingsTelemetry::DeleteThemeActivity *)v28);
      ThemeSettingsTelemetry::DeleteThemeActivity::DeleteTheme(
        (ThemeSettingsTelemetry::DeleteThemeActivity *)v28,
        (const WCHAR *)v23,
        v24,
        v25,
        v26[0],
        v26[1]);
      v18 = SystemSettings::Personalization::ThemeHelper::DeleteTheme(
              (SystemSettings::Personalization::ThemeHelper *)&SystemSettings::Personalization::g_themeHelperSingleton,
              v22[0]);
      v7 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          73LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
          (const char *)(unsigned int)v18);
        ThemeSettingsTelemetry::DeleteThemeActivity::~DeleteThemeActivity((ThemeSettingsTelemetry::DeleteThemeActivity *)v28);
        goto LABEL_22;
      }
      wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v28, 0);
      ThemeSettingsTelemetry::DeleteThemeActivity::~DeleteThemeActivity((ThemeSettingsTelemetry::DeleteThemeActivity *)v28);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F5BD8, v17) )
    {
      wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v28,
        (__int64)"ShareThemeActivity");
      v28[0] = (__int64)&ThemeSettingsTelemetry::ShareThemeActivity::`vftable';
      ThemeSettingsTelemetry::ShareThemeActivity::StartActivity((ThemeSettingsTelemetry::ShareThemeActivity *)v28);
      ThemeSettingsTelemetry::ShareThemeActivity::ShareTheme(
        (ThemeSettingsTelemetry::ShareThemeActivity *)v28,
        v23,
        v24,
        v25,
        v26[0],
        v26[1]);
      v20 = SystemSettings::Personalization::ThemeHelper::ShareTheme(v19);
      v7 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          82LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
          (const char *)(unsigned int)v20);
        ThemeSettingsTelemetry::ShareThemeActivity::~ShareThemeActivity((ThemeSettingsTelemetry::ShareThemeActivity *)v28);
        goto LABEL_22;
      }
      wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v28, 0);
      ThemeSettingsTelemetry::ShareThemeActivity::~ShareThemeActivity((ThemeSettingsTelemetry::ShareThemeActivity *)v28);
    }
    v7 = 0;
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    47LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
    (const char *)(unsigned int)v6);
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v27);
  return v7;
}
