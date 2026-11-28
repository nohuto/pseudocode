/*
 * XREFs of ?HandleNotification@CBrailleBlinkingCursorSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x1800313E0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2107_32863737@@@details@wil@@QEAA_NXZ @ 0x180037DE4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2107_32863737@@@details.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleBlinkingCursorSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleBlinkingCursorSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  SystemSettings::DataModel::CSettingBase *v3; // rcx

  if ( *(_DWORD *)a2 == 4 )
  {
    v3 = (SystemSettings::Accessibility::CBrailleBlinkingCursorSetting *)((char *)this + 32);
    goto LABEL_6;
  }
  if ( *(_DWORD *)a2 == 15
    && (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_2107_32863737>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_2107_32863737>::GetImpl'::`2'::impl) )
  {
    v3 = (SystemSettings::Accessibility::CBrailleBlinkingCursorSetting *)((char *)this + 32);
LABEL_6:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"IsApplicable");
  }
}
