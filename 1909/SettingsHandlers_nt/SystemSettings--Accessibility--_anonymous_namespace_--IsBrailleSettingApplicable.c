/*
 * XREFs of SystemSettings::Accessibility::_anonymous_namespace_::IsBrailleSettingApplicable @ 0x180028194
 * Callers:
 *     ?get_IsApplicable@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x18002C3F0 (-get_IsApplicable@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x1800D18B0 (-get_IsApplicable@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020C78 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInitResult@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180027810 (-GetInitResult@-$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSetting.c)
 */

__int64 __fastcall SystemSettings::Accessibility::_anonymous_namespace_::IsBrailleSettingApplicable(bool *a1)
{
  int InitResult; // eax
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a1 = 0;
  InitResult = SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::GetInitResult((__int64)a1);
  if ( InitResult < 0 )
  {
    if ( InitResult != -2147483638 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1812LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)InitResult);
  }
  else
  {
    _m_prefetchw(&dword_1803666EC);
    v3 = dword_1803666EC;
    do
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange(&dword_1803666EC, v3, v3);
    }
    while ( v4 != v3 );
    *a1 = v3 != 0;
  }
  return 0LL;
}
