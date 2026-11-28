/*
 * XREFs of ?HandleNotification@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x18009D6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z @ 0x180024D04 (-SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::HandleNotification(
        RTL_SRWLOCK *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  RTL_SRWLOCK *v4; // rcx
  int v5; // eax
  RTL_SRWLOCK *v6; // rbx
  const HSTRING__ *v7; // rdx
  int IsInstalled; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_DWORD *)a2 )
  {
    IsInstalled = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(
                    (SystemSettings::Accessibility::CBrailleLogicSingleton *)this,
                    1u);
    if ( IsInstalled < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1622LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)IsInstalled);
      JUMPOUT(0x18009D7E1LL);
    }
    LOBYTE(this[31].Ptr) = 0;
    v6 = this + 4;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)L"IsApplicable");
    v7 = &stru_1802E20E0;
    goto LABEL_10;
  }
  if ( *(int *)a2 <= 0 )
    return;
  if ( *(int *)a2 <= 2 )
  {
    v5 = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(
           (SystemSettings::Accessibility::CBrailleLogicSingleton *)this,
           0);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1630LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v5);
      __debugbreak();
    }
    LOWORD(this[31].Ptr) = 256;
    HIDWORD(this[31].Ptr) = *((_DWORD *)a2 + 10);
    LODWORD(this[32].Ptr) = *(_DWORD *)a2;
    v6 = this + 4;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)&stru_1802E2140);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)L"IsApplicable");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)&stru_1802E20E0);
    v7 = &stru_1802E2160;
LABEL_10:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)v7);
    v4 = v6;
    goto LABEL_11;
  }
  if ( *(_DWORD *)a2 != 3 )
    return;
  LOBYTE(this[31].Ptr) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this + 4, (const WCHAR *)&stru_1802E20E0);
  v4 = this + 4;
LABEL_11:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802E2108);
}
