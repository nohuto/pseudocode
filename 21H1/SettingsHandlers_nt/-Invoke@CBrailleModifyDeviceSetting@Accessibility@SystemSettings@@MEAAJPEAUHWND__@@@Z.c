/*
 * XREFs of ?Invoke@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800293A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x180023580 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x180023F24 (-ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x180024B60 (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::Invoke(void **this, HWND a2)
{
  int DeviceInfoForId; // eax
  SystemSettings::Accessibility::CBrailleLogicSingleton *v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // ebx
  __int64 v7; // rdx
  void *v9[4]; // [rsp+38h] [rbp-39h] BYREF
  __int16 v10; // [rsp+58h] [rbp-19h]
  __int64 v11; // [rsp+68h] [rbp-9h]
  __int64 v12; // [rsp+70h] [rbp-1h]
  __int16 v13; // [rsp+78h] [rbp+7h]
  __int64 v14; // [rsp+88h] [rbp+17h]
  __int64 v15; // [rsp+90h] [rbp+1Fh]
  void *v16[4]; // [rsp+98h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v9[3] = (void *)7;
  v9[2] = 0LL;
  LOWORD(v9[0]) = 0;
  v12 = 7LL;
  v11 = 0LL;
  v10 = 0;
  v15 = 7LL;
  v14 = 0LL;
  v13 = 0;
  v16[3] = (void *)7;
  v16[2] = 0LL;
  LOWORD(v16[0]) = 0;
  DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(
                      (__int64)this,
                      (__int64)(this + 27),
                      v9);
  v6 = DeviceInfoForId;
  if ( DeviceInfoForId >= 0 )
  {
    if ( v16 != this + 31 )
      std::wstring::assign(v16, this + 31, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::ModifyDevice(v4, v9, v5);
    v6 = DeviceInfoForId;
    if ( DeviceInfoForId >= 0 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)this,
        L"IsModifyEnabled");
      v6 = 0;
      goto LABEL_9;
    }
    v7 = 2348LL;
  }
  else
  {
    v7 = 2346LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
    (const char *)(unsigned int)DeviceInfoForId);
LABEL_9:
  SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v9);
  return v6;
}
