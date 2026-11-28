/*
 * XREFs of ?HandleNotification@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x1800BF500
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E9C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z @ 0x1800293B0 (-SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::HandleNotification(
        RTL_SRWLOCK *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2,
        unsigned int a3)
{
  RTL_SRWLOCK *v5; // rbx
  unsigned int v6; // r8d
  const HSTRING__ *v7; // rdx
  unsigned int v8; // r8d
  const HSTRING__ *v9; // rdx
  int v10; // eax
  unsigned int v11; // r8d
  int v12; // eax
  unsigned int v13; // r8d
  int IsInstalled; // eax
  unsigned int v15; // r8d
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
        1641LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)IsInstalled);
      JUMPOUT(0x1800BF651LL);
    }
    v5 = this + 4;
    LOBYTE(this[31].Ptr) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this + 4, (const WCHAR *)&stru_18028C4F8, v15);
    v9 = &stru_18028C4A0;
    goto LABEL_13;
  }
  if ( *(int *)a2 <= 0 )
    return;
  if ( *(int *)a2 <= 2 )
  {
    v10 = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(
            (SystemSettings::Accessibility::CBrailleLogicSingleton *)this,
            0);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1649LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v10);
      __debugbreak();
    }
    LOWORD(this[31].Ptr) = 256;
    HIDWORD(this[31].Ptr) = *((_DWORD *)a2 + 10);
    v12 = *(_DWORD *)a2;
    v5 = this + 4;
    LODWORD(this[32].Ptr) = v12;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this + 4, (const WCHAR *)&stru_18028C518, v11);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this + 4, (const WCHAR *)&stru_18028C4F8, v13);
    goto LABEL_8;
  }
  if ( *(_DWORD *)a2 == 3 )
  {
    LOWORD(this[31].Ptr) = 1;
    v5 = this + 4;
LABEL_8:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, (const WCHAR *)&stru_18028C4A0, a3);
    v9 = &stru_18028C4C8;
LABEL_13:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, (const WCHAR *)v9, v8);
    v7 = &stru_180285128;
    goto LABEL_14;
  }
  if ( *(_DWORD *)a2 != 15 )
    return;
  v5 = this + 4;
  (*((void (__fastcall **)(RTL_SRWLOCK *, unsigned __int64))this[4].Ptr + 24))(
    v5,
    (unsigned __int64)v5 & -(__int64)(this != 0LL));
  v7 = &stru_18028C4F8;
LABEL_14:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, (const WCHAR *)v7, v6);
}
