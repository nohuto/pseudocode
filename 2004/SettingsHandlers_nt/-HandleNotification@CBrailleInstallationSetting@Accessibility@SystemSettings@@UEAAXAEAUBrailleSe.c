/*
 * XREFs of ?HandleNotification@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x18002AA20
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z @ 0x180028340 (-SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2107_32863737@@@details@wil@@QEAA_NXZ @ 0x180037DE4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2107_32863737@@@details.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  SystemSettings::DataModel::CSettingBase *v4; // rbx
  const WCHAR *v5; // rdx
  const WCHAR *v6; // rdx
  int v7; // eax
  int v8; // eax
  int IsInstalled; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_DWORD *)a2 )
  {
    IsInstalled = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(this, 1u);
    if ( IsInstalled < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x675,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)IsInstalled);
      JUMPOUT(0x18002AB86LL);
    }
    v4 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
    *((_BYTE *)this + 248) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
      L"IsApplicable");
    v6 = L"IsInstallInProgress";
    goto LABEL_14;
  }
  if ( *(int *)a2 <= 0 )
    return;
  if ( *(int *)a2 <= 2 )
  {
    v7 = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(this, 0);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x67D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v7);
      __debugbreak();
    }
    *((_WORD *)this + 124) = 256;
    *((_DWORD *)this + 63) = *((_DWORD *)a2 + 10);
    v8 = *(_DWORD *)a2;
    v4 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
    *((_DWORD *)this + 64) = v8;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
      L"ErrorMessage");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
      L"IsApplicable");
    goto LABEL_9;
  }
  if ( *(_DWORD *)a2 == 3 )
  {
    *((_WORD *)this + 124) = 1;
    v4 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
LABEL_9:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"IsInstallInProgress");
    v6 = L"IsActionInErrorState";
LABEL_14:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, v6);
    v5 = L"IsEnabled";
    goto LABEL_15;
  }
  if ( *(_DWORD *)a2 == 15
    && (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_2107_32863737>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_2107_32863737>::GetImpl'::`2'::impl) )
  {
    v4 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
    (*(void (__fastcall **)(char *, unsigned __int64))(*((_QWORD *)this + 4) + 192LL))(
      (char *)this + 32,
      ((unsigned __int64)this + 32) & -(__int64)(this != 0LL));
    v5 = L"IsApplicable";
LABEL_15:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, v5);
  }
}
