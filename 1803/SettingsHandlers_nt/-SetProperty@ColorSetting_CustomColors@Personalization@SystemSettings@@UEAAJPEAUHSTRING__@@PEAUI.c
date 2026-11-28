/*
 * XREFs of ?SetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180186730
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180090E90 (-SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801749D0 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017B73C (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ??1CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180182FF4 (--1CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?CustomColorSelectionCancelled@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180184020 (-CustomColorSelectionCancelled@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x180184294 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?StartActivity@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x1801873CC (-StartActivity@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ?RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z @ 0x1801A47B8 (-RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z.c)
 *     ?_CalculateLuminosity@@YANK@Z @ 0x180251CA4 (-_CalculateLuminosity@@YANK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ColorSetting_CustomColors::SetProperty(
        SystemSettings::Personalization::ColorSetting_CustomColors *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  const unsigned __int16 *v6; // r8
  int v7; // edi
  int v8; // eax
  unsigned int v9; // esi
  __int64 v10; // rdx
  int v12; // esi
  unsigned int v13; // r14d
  unsigned int Color; // eax
  double v15; // xmm6_8
  double v16; // xmm0_8
  const unsigned __int16 *v17; // r8
  int v18; // eax
  unsigned int v19; // ebx
  float *v20; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v21; // [rsp+30h] [rbp-D8h] BYREF
  float v22[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+40h] [rbp-C8h]
  _QWORD v24[40]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v23 = -2LL;
  v7 = 0;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803C6F80, (const unsigned __int16 *)a3) )
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    v8 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
           a3,
           &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
           &v21);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 330LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
        (const char *)(unsigned int)v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      return v9;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v21 + 96LL))(v21, (char *)this + 252);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 331LL;
      goto LABEL_6;
    }
    v12 = *((_DWORD *)this + 64);
    v13 = *((_DWORD *)this + 63);
    AccentColorUtils::RGBtoHSL((AccentColorUtils *)v13, (unsigned int)&v22[1], v22, (float *)&v20, v20);
    if ( *(float *)&v20 < 0.24 || *(float *)&v20 > 0.76 )
    {
      *((_DWORD *)this + 64) = 1;
      v7 = 1;
    }
    else
    {
      Color = CImmersiveColor::GetColor(0xD2u);
      v15 = _CalculateLuminosity(Color);
      v16 = _CalculateLuminosity(v13);
      if ( (fmax(v15, v16) + 0.05) / (fmin(v15, v16) + 0.05) < 3.0 )
        v7 = 2;
      *((_DWORD *)this + 64) = v7;
    }
    if ( v12 != v7 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803C7B48);
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803C7B10);
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803C7BA8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803C7B78);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803C6EE0, v6) )
  {
    *((_BYTE *)this + 248) = *((_BYTE *)this + 248) == 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803C6EA8);
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E21D8, v17) )
  {
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v24,
      (__int64)"CustomColorPickerActivity");
    v24[0] = &PersonalizeSettingsTelemetry::CustomColorPickerActivity::`vftable';
    PersonalizeSettingsTelemetry::CustomColorPickerActivity::StartActivity((PersonalizeSettingsTelemetry::CustomColorPickerActivity *)v24);
    PersonalizeSettingsTelemetry::CustomColorPickerActivity::CustomColorSelectionCancelled((PersonalizeSettingsTelemetry::CustomColorPickerActivity *)v24);
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v24,
      0);
    PersonalizeSettingsTelemetry::CustomColorPickerActivity::~CustomColorPickerActivity((PersonalizeSettingsTelemetry::CustomColorPickerActivity *)v24);
    return 0LL;
  }
  v18 = SystemSettings::DataModel::CSettingBase::SetProperty(this, (HSTRING)a2, a3);
  v19 = v18;
  if ( v18 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    376LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)(unsigned int)v18);
  return v19;
}
