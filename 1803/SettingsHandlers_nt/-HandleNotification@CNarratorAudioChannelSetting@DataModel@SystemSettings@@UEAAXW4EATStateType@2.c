/*
 * XREFs of ?HandleNotification@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18002E8D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?GetDesiredActiveChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18002DF78 (-GetDesiredActiveChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA-AV-$basic.c)
 *     ?GetDisplayedChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18002E294 (-GetDisplayedChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA-AV-$basic_str.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180097DCC (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1800AA390 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::HandleNotification(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rcx
  void *v6[4]; // [rsp+30h] [rbp-58h] BYREF
  void *v7[4]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 48), 1, 1) == 1 )
    {
      SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDisplayedChannelId(1LL, v7);
      SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDesiredActiveChannelId(v5, v6);
      if ( (unsigned int)std::wstring::compare(a1 + 56, v7) || (unsigned int)std::wstring::compare(a1 + 88, v6) )
      {
        std::wstring::operator=(a1 + 56, v7);
        std::wstring::operator=(a1 + 88, v6);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
          L"Value");
      }
      std::wstring::~wstring(v6);
      std::wstring::~wstring(v7);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x351,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      a4);
  }
}
