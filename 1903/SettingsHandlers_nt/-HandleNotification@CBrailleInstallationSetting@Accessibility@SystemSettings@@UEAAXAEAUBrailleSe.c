/*
 * XREFs of ?HandleNotification@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x1800BE630
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020D8C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z @ 0x1800284B0 (-SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v5; // rbx
  unsigned int v6; // r8d
  const HSTRING__ *v7; // rdx
  int IsInstalled; // eax
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  int v11; // eax
  unsigned int v12; // r8d
  unsigned int v13; // r8d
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
          1638LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)IsInstalled);
        __debugbreak();
      }
      *((_WORD *)this + 124) = 256;
      *((_DWORD *)this + 63) = *((_DWORD *)a2 + 10);
      *((_DWORD *)this + 64) = *(_DWORD *)a2;
      v5 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, (const WCHAR *)&stru_18028B2B8, v9);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, (const WCHAR *)&stru_18028B298, v10);
    }
    else
    {
      if ( *(_DWORD *)a2 != 3 )
        return;
      *((_WORD *)this + 124) = 1;
      v5 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, (const WCHAR *)&stru_18028B240, a3);
    v7 = &stru_18028B268;
  }
  else
  {
    v11 = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(this, 1u);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1630LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v11);
      JUMPOUT(0x1800BE750LL);
    }
    *((_BYTE *)this + 248) = 0;
    v5 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, (const WCHAR *)&stru_18028B298, v12);
    v7 = &stru_18028B240;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, (const WCHAR *)v7, v6);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, (const WCHAR *)&stru_180283F88, v13);
}
