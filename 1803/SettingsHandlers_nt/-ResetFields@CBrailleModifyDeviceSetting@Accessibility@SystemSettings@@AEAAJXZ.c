/*
 * XREFs of ?ResetFields@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@AEAAJXZ @ 0x1800A645C
 * Callers:
 *     ?SetProperty@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800A7100 (-SetProperty@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18009178C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800978AC (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x18009B104 (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::ResetFields(RTL_SRWLOCK *this)
{
  int DeviceInfoForId; // eax
  unsigned int v3; // ebx
  void *v5[4]; // [rsp+38h] [rbp-39h] BYREF
  __int16 v6; // [rsp+58h] [rbp-19h]
  __int64 v7; // [rsp+68h] [rbp-9h]
  __int64 v8; // [rsp+70h] [rbp-1h]
  __int16 v9; // [rsp+78h] [rbp+7h]
  __int64 v10; // [rsp+88h] [rbp+17h]
  __int64 v11; // [rsp+90h] [rbp+1Fh]
  _QWORD v12[4]; // [rsp+98h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v5[3] = (void *)7;
  v5[2] = 0LL;
  LOWORD(v5[0]) = 0;
  v8 = 7LL;
  v7 = 0LL;
  v6 = 0;
  v11 = 7LL;
  v10 = 0LL;
  v9 = 0;
  v12[3] = 7LL;
  v12[2] = 0LL;
  LOWORD(v12[0]) = 0;
  DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(
                      (__int64)this,
                      (__int64)&this[31],
                      v5);
  v3 = DeviceInfoForId;
  if ( DeviceInfoForId >= 0 )
  {
    if ( &this[35] != (RTL_SRWLOCK *)v12 )
      std::wstring::assign(&this[35].Ptr, v12, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    LOBYTE(this[39].Ptr) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this + 4, (const WCHAR *)&stru_1802E21B0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this + 4, (const WCHAR *)&stru_1802E21F8);
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2352LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)DeviceInfoForId);
  }
  SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v5);
  return v3;
}
