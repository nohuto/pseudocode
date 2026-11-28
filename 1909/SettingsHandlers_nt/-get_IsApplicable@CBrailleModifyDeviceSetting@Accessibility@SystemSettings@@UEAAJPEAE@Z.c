/*
 * XREFs of ?get_IsApplicable@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x1800D19B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020C78 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInitResult@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180027810 (-GetInitResult@-$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSetting.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800B7F70 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x1800BCA34 (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x1800CF9D4 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::get_IsApplicable(
        SystemSettings::Accessibility::CBrailleModifyDeviceSetting *this,
        bool *a2)
{
  int InitResult; // eax
  __int64 v5; // rcx
  int DeviceInfoForId; // eax
  unsigned int v7; // ebx
  void *v9[4]; // [rsp+38h] [rbp-49h] BYREF
  __int16 v10; // [rsp+58h] [rbp-29h]
  __int64 v11; // [rsp+68h] [rbp-19h]
  __int64 v12; // [rsp+70h] [rbp-11h]
  _WORD v13[8]; // [rsp+78h] [rbp-9h] BYREF
  __int64 v14; // [rsp+88h] [rbp+7h]
  __int64 v15; // [rsp+90h] [rbp+Fh]
  __int16 v16; // [rsp+98h] [rbp+17h]
  __int64 v17; // [rsp+A8h] [rbp+27h]
  __int64 v18; // [rsp+B0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  *a2 = 0;
  InitResult = SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::GetInitResult((__int64)this);
  if ( InitResult < 0 )
  {
    if ( InitResult != -2147483638 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2367LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)InitResult);
  }
  else
  {
    v9[3] = (void *)7;
    v9[2] = 0LL;
    LOWORD(v9[0]) = 0;
    v12 = 7LL;
    v11 = 0LL;
    v10 = 0;
    v15 = 7LL;
    v14 = 0LL;
    v13[0] = 0;
    v18 = 7LL;
    v17 = 0LL;
    v16 = 0;
    DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(
                        v5,
                        (__int64)this + 216,
                        v9);
    v7 = DeviceInfoForId;
    if ( DeviceInfoForId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2363LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)DeviceInfoForId);
      SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v9);
      return v7;
    }
    *a2 = (unsigned int)std::wstring::compare((__int64)v13, L"Serial") == 0;
    SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v9);
  }
  return 0LL;
}
