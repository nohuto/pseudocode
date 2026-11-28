/*
 * XREFs of ?SetAccountImageNoNotify@CAccountImageSingleton@DataModel@SystemSettings@@QEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x180175EFC
 * Callers:
 *     ?SetValue@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180177300 (-SetValue@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1SetImageNoNotify@ThemeSettingsTelemetry@@QEAA@XZ @ 0x180175B0C (--1SetImageNoNotify@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SetImageNoNotify@ThemeSettingsTelemetry@@QEAAXXZ @ 0x180175C80 (-StartActivity@SetImageNoNotify@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x180176160 (-_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorage.c)
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017A9B4 (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Par.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveUserTileMRU@@@details@wil@@QEAA_NXZ @ 0x18017B0A8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RemoveUserTileMRU@@@details@wil@@.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18021C6DC (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAccountImageSingleton::SetAccountImageNoNotify(
        SystemSettings::DataModel::CAccountImageSingleton *this,
        struct Windows::Storage::IStorageFile *a2)
{
  __int64 v3; // rcx
  SystemSettings::DataModel::CAccountImageSingleton *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  _QWORD v8[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v9; // [rsp+50h] [rbp-B0h]
  int *v10; // [rsp+58h] [rbp-A8h]
  int *v11; // [rsp+60h] [rbp-A0h]
  int v12; // [rsp+68h] [rbp-98h] BYREF
  char v13; // [rsp+6Ch] [rbp-94h]
  int v14; // [rsp+90h] [rbp-70h] BYREF
  const char *v15; // [rsp+98h] [rbp-68h]
  __int64 v16; // [rsp+A0h] [rbp-60h]
  char v17; // [rsp+A8h] [rbp-58h]
  int v18; // [rsp+B0h] [rbp-50h]
  int v19; // [rsp+B4h] [rbp-4Ch]
  _BYTE v20[144]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v21; // [rsp+148h] [rbp+48h]
  __int128 v22; // [rsp+150h] [rbp+50h]
  __int64 v23; // [rsp+160h] [rbp+60h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveUserTileMRU>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RemoveUserTileMRU>::GetImpl'::`2'::impl) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs(v3);
  }
  else
  {
    v8[1] = 0LL;
    v8[2] = v8;
    v8[3] = 0LL;
    v9 = 0;
    v10 = &v14;
    v11 = &v12;
    v12 = 0;
    v13 = 0;
    v17 = 0;
    v14 = 0;
    v15 = "SetImageNoNotify";
    v16 = 0LL;
    v18 = 1;
    v19 = 0;
    v21 = 0LL;
    memset_0(v20, 0, sizeof(v20));
    v22 = 0LL;
    v23 = 0LL;
    v8[0] = &ThemeSettingsTelemetry::SetImageNoNotify::`vftable';
    ThemeSettingsTelemetry::SetImageNoNotify::StartActivity((ThemeSettingsTelemetry::SetImageNoNotify *)v8);
    v5 = SystemSettings::DataModel::CAccountImageSingleton::_SetAccountImage(v4, 0LL, a2);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB2,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\image.cpp",
        (const char *)(unsigned int)v5);
      ThemeSettingsTelemetry::SetImageNoNotify::~SetImageNoNotify((ThemeSettingsTelemetry::SetImageNoNotify *)v8);
      return v6;
    }
    wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((ThemeSettingsTelemetry::SetImageNoNotify *)v8);
    ThemeSettingsTelemetry::SetImageNoNotify::~SetImageNoNotify((ThemeSettingsTelemetry::SetImageNoNotify *)v8);
  }
  return 0LL;
}
