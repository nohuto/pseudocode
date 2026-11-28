/*
 * XREFs of SystemSettings::PenSettings::_dynamic_initializer_for__s_PenWorkspaceActionModifierOptionResourceTags__ @ 0x180002CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@SA_NXZ @ 0x180016EE0 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@SA_NXZ.c)
 */

const wchar_t *SystemSettings::PenSettings::_dynamic_initializer_for__s_PenWorkspaceActionModifierOptionResourceTags__()
{
  bool v0; // zf
  const wchar_t *v1; // rcx
  const wchar_t *result; // rax

  v0 = (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::__private_IsEnabled() == 0;
  dword_18035C720 = 1;
  dword_18035C730 = 3;
  v1 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_Whiteboard";
  qword_18035C728 = (__int64)L"SystemSettings_Devices_Pen_ButtonCustomization_ActionModifier_PenWorkspaceStickyNotes";
  result = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionModifier_PenWorkspaceScreenNote";
  if ( v0 )
    v1 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionModifier_PenWorkspaceWhiteboard";
  qword_18035C738 = (__int64)L"SystemSettings_Devices_Pen_ButtonCustomization_ActionModifier_PenWorkspaceScreenNote";
  qword_18035C718 = (__int64)v1;
  return result;
}
