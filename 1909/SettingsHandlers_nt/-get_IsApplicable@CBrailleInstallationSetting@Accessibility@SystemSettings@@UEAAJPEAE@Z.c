/*
 * XREFs of ?get_IsApplicable@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x1800D18C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020C78 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInitResult@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180027810 (-GetInitResult@-$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSetting.c)
 *     ?GetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBAJPEAE@Z @ 0x1800278A4 (-GetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBAJPEAE@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::get_IsApplicable(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        bool *a2)
{
  int InitResult; // eax
  SystemSettings::Accessibility::CBrailleLogicSingleton *v4; // rcx
  int IsInstalled; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int8 v9; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  InitResult = SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::GetInitResult((__int64)this);
  if ( InitResult < 0 )
  {
    if ( InitResult != -2147483638 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1679LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)InitResult);
  }
  else
  {
    IsInstalled = SystemSettings::Accessibility::CBrailleLogicSingleton::GetIsInstalled(v4, (bool *)&v9);
    v6 = IsInstalled;
    if ( IsInstalled < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1675LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)IsInstalled);
      return v6;
    }
    *a2 = v9 == 0;
  }
  return 0LL;
}
