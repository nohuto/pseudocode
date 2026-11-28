/*
 * XREFs of SystemSettings::PenSettings::_dynamic_initializer_for__s_PenWorkspaceActionModifierOptionResourceTags__ @ 0x180007AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180019E84 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18015BF78 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@w.c)
 */

const wchar_t *SystemSettings::PenSettings::_dynamic_initializer_for__s_PenWorkspaceActionModifierOptionResourceTags__()
{
  unsigned int v0; // r8d
  const wchar_t *result; // rax
  __int64 v2; // [rsp+50h] [rbp+8h]
  int v3; // [rsp+58h] [rbp+10h] BYREF
  __int16 v4; // [rsp+5Ch] [rbp+14h]
  char v5; // [rsp+60h] [rbp+18h] BYREF

  v0 = `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v2 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
                      &v5);
    v0 = v2;
  }
  v3 = 0;
  BYTE4(v2) = 3;
  v4 = WORD2(v2);
  wil_details_FeatureReporting_ReportUsageToService(&unk_1803A34C0, 20430744LL, (v0 >> 8) & 1, (v0 >> 9) & 1, &v3, 1, 3);
  dword_180395F20 = 1;
  qword_180395F18 = (__int64)L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_Whiteboard";
  qword_180395F28 = (__int64)L"SystemSettings_Devices_Pen_ButtonCustomization_ActionModifier_PenWorkspaceStickyNotes";
  result = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionModifier_PenWorkspaceScreenNote";
  qword_180395F38 = (__int64)L"SystemSettings_Devices_Pen_ButtonCustomization_ActionModifier_PenWorkspaceScreenNote";
  dword_180395F30 = 3;
  return result;
}
