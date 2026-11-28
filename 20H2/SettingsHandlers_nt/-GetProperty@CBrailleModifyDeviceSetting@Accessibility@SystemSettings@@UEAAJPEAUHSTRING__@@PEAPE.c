/*
 * XREFs of ?GetProperty@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002CDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015328 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FD0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     _anonymous_namespace_::GetListValues @ 0x1800204B0 (_anonymous_namespace_--GetListValues.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800272E8 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x1800288C8 (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180031C48 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$v.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18003A2EC (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??$Make@VLaunchDeviceManagerAction@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLaunchDeviceManagerAction@Accessibility@SystemSettings@@@12@XZ @ 0x18003BB00 (--$Make@VLaunchDeviceManagerAction@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-A.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18004B550 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::GetProperty(
        SystemSettings::Accessibility::CBrailleModifyDeviceSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  __int64 result; // rax
  const WCHAR *v8; // rax
  int PVStatics; // ebx
  const WCHAR *v10; // rcx
  const WCHAR *v11; // rax
  __int64 v12; // rcx
  int DeviceInfoForId; // eax
  __int64 v14; // r8
  bool v15; // si
  __int64 v16; // rdx
  const WCHAR *v17; // rax
  __int64 v18; // rbx
  unsigned int v19; // edi
  const WCHAR *v20; // rax
  __int64 v21; // rdx
  _QWORD v22[2]; // [rsp+38h] [rbp-69h] BYREF
  void *v23[4]; // [rsp+48h] [rbp-59h] BYREF
  __int16 v24; // [rsp+68h] [rbp-39h]
  __int64 v25; // [rsp+78h] [rbp-29h]
  __int64 v26; // [rsp+80h] [rbp-21h]
  __int16 v27; // [rsp+88h] [rbp-19h]
  __int64 v28; // [rsp+98h] [rbp-9h]
  __int64 v29; // [rsp+A0h] [rbp-1h]
  _WORD v30[8]; // [rsp+A8h] [rbp+7h] BYREF
  __int64 v31; // [rsp+B8h] [rbp+17h]
  __int64 v32; // [rsp+C0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v22[1] = -2LL;
  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"DevicePorts", -1, 0) == 2 )
    return anonymous_namespace_::GetListValues(&qword_18039F598, a3);
  v8 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v8, -1, L"SelectedDevicePort", -1, 0) == 2 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<std::wstring,std::wstring>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::pair<std::wstring,std::wstring>>>>,0>>::find(
      &qword_18039F5B0,
      v22,
      (char *)this + 248);
    if ( v22[0] == qword_18039F5B0 )
    {
      PVStatics = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x94C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)0x8000FFFFLL);
      return (unsigned int)PVStatics;
    }
    v10 = (const WCHAR *)(v22[0] + 64LL);
    if ( *(_QWORD *)(v22[0] + 88LL) >= 8uLL )
      v10 = *(const WCHAR **)v10;
    return SystemSettings::DataModel::PropValueHelper::CreateString(v10, a3);
  }
  else
  {
    v11 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v11, -1, L"IsModifyEnabled", -1, 0) == 2 )
    {
      v23[3] = (void *)7;
      v23[2] = 0LL;
      LOWORD(v23[0]) = 0;
      v26 = 7LL;
      v25 = 0LL;
      v24 = 0;
      v29 = 7LL;
      v28 = 0LL;
      v27 = 0;
      v32 = 7LL;
      v31 = 0LL;
      v30[0] = 0;
      DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(
                          v12,
                          (__int64)this + 216,
                          v23);
      PVStatics = DeviceInfoForId;
      if ( DeviceInfoForId >= 0 )
      {
        v15 = (unsigned __int8)std::operator==<unsigned short>((char *)this + 248, v30, v14) == 0;
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (LOBYTE(v16) = v15,
              PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v16,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x952,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)DeviceInfoForId);
      }
      SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v23);
      return (unsigned int)PVStatics;
    }
    v17 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v17, -1, L"LaunchDeviceManager", -1, 0) == 2 )
    {
      Microsoft::WRL::Details::Make<SystemSettings::Accessibility::LaunchDeviceManagerAction,>(v22);
      v18 = v22[0];
      v19 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct IInspectable **))v22[0])(
              v22[0],
              &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
              a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      return v19;
    }
    else
    {
      v20 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v20, -1, L"IsCancelEnabled", -1, 0) == 2 )
      {
        result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( (int)result < 0
          || (LOBYTE(v21) = 1,
              result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                         SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                         v21,
                         a3),
              (int)result < 0) )
        {
          *a3 = 0LL;
        }
      }
      else
      {
        return SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
                 this,
                 a2,
                 a3);
      }
    }
  }
  return result;
}
