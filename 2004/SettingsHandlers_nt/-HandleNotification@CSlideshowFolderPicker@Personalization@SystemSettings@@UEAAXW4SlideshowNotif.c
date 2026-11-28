/*
 * XREFs of ?HandleNotification@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x180127830
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18011E46C (--1-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18012113C (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180121420 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StartActivity@SlideshowFolderPickerHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x18012650C (-StartActivity@SlideshowFolderPickerHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

void __fastcall SystemSettings::Personalization::CSlideshowFolderPicker::HandleNotification(__int64 a1, int a2)
{
  DWORD v4; // edx
  const WCHAR *v5; // rdx
  _QWORD v6[4]; // [rsp+20h] [rbp-E0h] BYREF
  int v7; // [rsp+40h] [rbp-C0h]
  int *v8; // [rsp+48h] [rbp-B8h]
  int *v9; // [rsp+50h] [rbp-B0h]
  int v10; // [rsp+58h] [rbp-A8h] BYREF
  char v11; // [rsp+5Ch] [rbp-A4h]
  int v12; // [rsp+80h] [rbp-80h] BYREF
  const char *v13; // [rsp+88h] [rbp-78h]
  __int64 v14; // [rsp+90h] [rbp-70h]
  char v15; // [rsp+98h] [rbp-68h]
  __int64 v16; // [rsp+A0h] [rbp-60h]
  _BYTE v17[144]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v18; // [rsp+138h] [rbp+38h]
  __int128 v19; // [rsp+140h] [rbp+40h]
  __int64 v20; // [rsp+150h] [rbp+50h]

  v16 = 1LL;
  v6[1] = 0LL;
  v6[2] = v6;
  v6[3] = 0LL;
  v8 = &v12;
  v7 = 0;
  v9 = &v10;
  v10 = 0;
  v13 = "SlideshowFolderPickerHandleNotification";
  v11 = 0;
  v15 = 0;
  v12 = 0;
  v14 = 0LL;
  v18 = 0LL;
  memset_0(v17, 0, sizeof(v17));
  v20 = 0LL;
  v19 = 0LL;
  v6[0] = &PersonalizeSettingsTelemetry::SlideshowFolderPickerHandleNotification::`vftable';
  PersonalizeSettingsTelemetry::SlideshowFolderPickerHandleNotification::StartActivity(
    (PersonalizeSettingsTelemetry::SlideshowFolderPickerHandleNotification *)v6,
    a2);
  if ( a2 == 4 )
  {
    v5 = L"IsApplicable";
LABEL_5:
    SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)(a1 - 216), v5);
    goto LABEL_6;
  }
  if ( a2 == 2 )
  {
    v5 = L"IsEnabled";
    goto LABEL_5;
  }
LABEL_6:
  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v6, v4);
  v6[0] = &PersonalizeSettingsTelemetry::SlideshowFolderPickerHandleNotification::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v6);
  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v6);
}
