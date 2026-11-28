/*
 * XREFs of ?HandleNotification@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x180025D70
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z @ 0x180023694 (-SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  SystemSettings::DataModel::CSettingBase *v4; // rbx
  const WCHAR *v5; // rdx
  int IsInstalled; // eax
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)a2 )
  {
    if ( *(int *)a2 <= 0 )
      return;
    if ( *(int *)a2 <= 2 )
    {
      IsInstalled = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(this, 0);
      if ( IsInstalled < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x666,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)IsInstalled);
        __debugbreak();
      }
      *((_WORD *)this + 124) = 256;
      *((_DWORD *)this + 63) = *((_DWORD *)a2 + 10);
      *((_DWORD *)this + 64) = *(_DWORD *)a2;
      v4 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"ErrorMessage");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"IsApplicable");
    }
    else
    {
      if ( *(_DWORD *)a2 != 3 )
        return;
      *((_WORD *)this + 124) = 1;
      v4 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"IsInstallInProgress");
    v5 = L"IsActionInErrorState";
  }
  else
  {
    v7 = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(this, 1u);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x65E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v7);
      JUMPOUT(0x180025E91LL);
    }
    *((_BYTE *)this + 248) = 0;
    v4 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"IsApplicable");
    v5 = L"IsInstallInProgress";
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, v5);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"IsEnabled");
}
