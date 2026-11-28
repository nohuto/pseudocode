/*
 * XREFs of ?HandleNotification@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x1800A56B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800202FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z @ 0x180026FDC (-SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  RTL_SRWLOCK *v4; // rbx
  const HSTRING__ *v5; // rdx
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
          1633LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)IsInstalled);
        __debugbreak();
      }
      *((_WORD *)this + 124) = 256;
      *((_DWORD *)this + 63) = *((_DWORD *)a2 + 10);
      *((_DWORD *)this + 64) = *(_DWORD *)a2;
      v4 = (RTL_SRWLOCK *)((char *)this + 32);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802DCB48);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)L"IsApplicable");
    }
    else
    {
      if ( *(_DWORD *)a2 != 3 )
        return;
      *((_WORD *)this + 124) = 1;
      v4 = (RTL_SRWLOCK *)((char *)this + 32);
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802DCAD0);
    v5 = &stru_1802DCAF8;
  }
  else
  {
    v7 = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(this, 1u);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1625LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v7);
      JUMPOUT(0x1800A57D0LL);
    }
    *((_BYTE *)this + 248) = 0;
    v4 = (RTL_SRWLOCK *)((char *)this + 32);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)L"IsApplicable");
    v5 = &stru_1802DCAD0;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)v5);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802D5BA8);
}
