/*
 * XREFs of ?SetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180112760
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180016640 (-SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801047D8 (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18010AE04 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18010B2F4 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?CustomColorSelectionCancelled@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180111198 (-CustomColorSelectionCancelled@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ?CalculateColorLuminosity@@YANK@Z @ 0x18011132C (-CalculateColorLuminosity@@YANK@Z.c)
 *     ??$Start@$$V@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180115DF8 (--$Start@$$V@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ?RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z @ 0x18013A670 (-RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_CustomColors::SetProperty(
        SystemSettings::Personalization::ColorSetting_CustomColors *this,
        HSTRING a2,
        struct IInspectable *a3)
{
  const WCHAR *StringRawBuffer; // rax
  int v7; // esi
  struct IInspectableVtbl *lpVtbl; // rbx
  __int64 *v9; // r8
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  int *v13; // r14
  __int64 v14; // rdx
  int v16; // ebx
  int ColorFromPreference; // eax
  double v18; // xmm6_8
  double v19; // xmm0_8
  __int64 v20; // rcx
  const WCHAR *v21; // rax
  const WCHAR *v22; // rax
  int v23; // eax
  float *v24; // [rsp+28h] [rbp-E0h]
  __int64 v25; // [rsp+38h] [rbp-D0h] BYREF
  float v26[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v27; // [rsp+48h] [rbp-C0h] BYREF
  float v28[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+58h] [rbp-B0h]
  _QWORD v30[40]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v29 = -2LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v7 = 2;
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"SelectedColor", -1, 0) == 2 )
  {
    v25 = 0LL;
    lpVtbl = a3->lpVtbl;
    v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v25);
    v10 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))lpVtbl->QueryInterface)(
            a3,
            &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
            v9);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 454LL;
      goto LABEL_6;
    }
    v13 = (int *)((char *)this + 252);
    v10 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v25 + 96LL))(v25, (char *)this + 252);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 455LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
        (const char *)(unsigned int)v10);
      v14 = v25;
      if ( v25 )
      {
        v25 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      return v11;
    }
    v16 = *((_DWORD *)this + 64);
    AccentColorUtils::RGBtoHSL((AccentColorUtils *)(unsigned int)*v13, (unsigned int)&v27, v28, v26, v24);
    if ( v26[0] < 0.24 || v26[0] > 0.76 )
    {
      *((_DWORD *)this + 64) = 1;
      v7 = 1;
    }
    else
    {
      v27 = 0LL;
      GetUserColorPreference(&v27, 0LL);
      ColorFromPreference = GetColorFromPreference(&v27, 210LL, 0LL, 1LL);
      v18 = CalculateColorLuminosity(ColorFromPreference);
      v19 = CalculateColorLuminosity(*v13);
      if ( (fmax(v18, v19) + 0.05) / (fmin(v18, v19) + 0.05) >= 3.0 )
      {
        *((_DWORD *)this + 64) = 0;
        v7 = 0;
      }
      else
      {
        *((_DWORD *)this + 64) = 2;
      }
    }
    if ( v16 != v7 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"ShowCustomColorError");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"CustomColorErrorDescription");
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"CurrentCustomColor");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"CurrentCustomColorB3");
    v20 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
  }
  else
  {
    v21 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v21, -1, L"MoreOptionsClicked", -1, 0) == 2 )
    {
      *((_BYTE *)this + 248) = *((_BYTE *)this + 248) == 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"ShowAdvancedColorOptions");
    }
    else
    {
      v22 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v22, -1, L"TriggerCancel", -1, 0) == 2 )
      {
        PersonalizeSettingsTelemetry::CustomColorPickerActivity::Start<>((PersonalizeSettingsTelemetry::CustomColorPickerActivity *)v30);
        PersonalizeSettingsTelemetry::CustomColorPickerActivity::CustomColorSelectionCancelled((PersonalizeSettingsTelemetry::CustomColorPickerActivity *)v30);
        wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64)v30,
          0);
        v30[0] = &PersonalizeSettingsTelemetry::CustomColorPickerActivity::`vftable';
        wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v30);
        wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v30);
      }
      else
      {
        v23 = SystemSettings::DataModel::CSettingBase::SetProperty(this, a2, a3);
        v11 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1F4,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
            (const char *)(unsigned int)v23);
          return v11;
        }
      }
    }
  }
  return 0LL;
}
