/*
 * XREFs of ?get_Description@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800C2EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800C4C68 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovem_ea_1800C4C68.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDesktopModeAutoInvokeSetting::get_Description(
        SystemSettings::DataModel::CDesktopModeAutoInvokeSetting *this,
        HSTRING *a2)
{
  HSTRING *v4; // r8
  wchar_t *v5; // rcx

  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture>::GetImpl'::`2'::impl)
    || (v5 = L"SystemSettings_Keyboard_IsDesktopModeAutoInvokeEnabled_TabletPage",
        !*(_BYTE *)(*((_QWORD *)this + 11) + 49LL)) )
  {
    v5 = L"SystemSettings_Keyboard_IsDesktopModeAutoInvokeEnabledDescription";
  }
  return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v5, a2, v4);
}
