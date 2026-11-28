/*
 * XREFs of ?HandleNotification@CBrailleTableTypeSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x18002F320
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2107_32863737@@@details@wil@@QEAA_NXZ @ 0x180037DE4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2107_32863737@@@details.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleTableTypeSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleTableTypeSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  SystemSettings::DataModel::CSettingBase *v3; // rcx
  const WCHAR *v4; // rdx

  if ( *(_DWORD *)a2 == 4 )
  {
    v3 = (SystemSettings::Accessibility::CBrailleTableTypeSetting *)((char *)this + 32);
    goto LABEL_8;
  }
  if ( *(_DWORD *)a2 == 10 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleTableTypeSetting *)((char *)this + 32),
      L"PossibleValues");
    v4 = L"Value";
    v3 = (SystemSettings::Accessibility::CBrailleTableTypeSetting *)((char *)this + 32);
LABEL_9:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, v4);
    return;
  }
  if ( *(_DWORD *)a2 == 15
    && (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_2107_32863737>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_2107_32863737>::GetImpl'::`2'::impl) )
  {
    v3 = (SystemSettings::Accessibility::CBrailleTableTypeSetting *)((char *)this + 32);
LABEL_8:
    v4 = L"IsApplicable";
    goto LABEL_9;
  }
}
