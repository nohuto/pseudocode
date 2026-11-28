/*
 * XREFs of _dynamic_initializer_for__s_Registrations__ @ 0x1800048E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@SA_NXZ @ 0x1800ADB10 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@SA_NXZ.c)
 */

__int64 dynamic_initializer_for__s_Registrations__()
{
  bool IsEnabled; // al
  bool v1; // al
  __int64 result; // rax

  IsEnabled = wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::__private_IsEnabled();
  s_Registrations[27].vk = 130;
  s_Registrations[28].id = 105;
  s_Registrations[28].blockFlags = BHKRF_None;
  s_Registrations[27].fsModifiers = IsEnabled ? 16394 : 16906;
  v1 = wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::__private_IsEnabled();
  s_Registrations[28].vk = 131;
  s_Registrations[29].id = 29;
  s_Registrations[29].fsModifiers = 16392;
  s_Registrations[29].blockFlags = BHKRF_ShellLauncher|BHKRF_AssignedAccessMultiAppMode;
  s_Registrations[30].blockFlags = BHKRF_ShellLauncher|BHKRF_AssignedAccessMultiAppMode;
  s_Registrations[30].id = 76;
  s_Registrations[32].blockFlags = BHKRF_None;
  s_Registrations[29].vk = 87;
  s_Registrations[30].vk = 87;
  s_Registrations[28].fsModifiers = v1 ? 16394 : 16906;
  s_Registrations[33].blockFlags = BHKRF_ShellLauncher|BHKRF_AssignedAccessMultiAppMode|BHKRF_PpiEdition;
  s_Registrations[34].id = 78;
  s_Registrations[35].vk = 78;
  s_Registrations[36].vk = 81;
  s_Registrations[38].id = 81;
  result = 6LL;
  s_Registrations[34].blockFlags = BHKRF_ShellLauncher|BHKRF_AssignedAccessMultiAppMode|BHKRF_PpiEdition;
  s_Registrations[35].blockFlags = BHKRF_ShellLauncher|BHKRF_AssignedAccessMultiAppMode|BHKRF_PpiEdition;
  s_Registrations[36].blockFlags = BHKRF_ShellLauncher|BHKRF_AssignedAccessMultiAppMode|BHKRF_PpiEdition;
  s_Registrations[37].blockFlags = BHKRF_ShellLauncher|BHKRF_AssignedAccessMultiAppMode|BHKRF_PpiEdition;
  s_Registrations[39].blockFlags = BHKRF_AssignedAccessMultiAppMode|BHKRF_PpiEdition;
  s_Registrations[40].blockFlags = BHKRF_AssignedAccessMultiAppMode|BHKRF_PpiEdition;
  s_Registrations[30].fsModifiers = 16396;
  s_Registrations[31].blockFlags = BHKRF_ShellLauncher|BHKRF_PpiEdition;
  s_Registrations[31].id = 82;
  s_Registrations[31].fsModifiers = 16394;
  s_Registrations[31].vk = 86;
  s_Registrations[32].id = 72;
  s_Registrations[32].fsModifiers = 16394;
  s_Registrations[32].vk = 69;
  s_Registrations[33].id = 74;
  s_Registrations[33].fsModifiers = 9;
  s_Registrations[33].vk = 68;
  s_Registrations[34].fsModifiers = 16394;
  s_Registrations[34].vk = 77;
  s_Registrations[35].id = 79;
  s_Registrations[35].fsModifiers = 16394;
  s_Registrations[36].id = 80;
  s_Registrations[36].fsModifiers = 16394;
  s_Registrations[37].id = 83;
  s_Registrations[37].fsModifiers = 16394;
  s_Registrations[37].vk = 67;
  s_Registrations[38].blockFlags = BHKRF_ShellLauncher|BHKRF_AssignedAccessMultiAppMode;
  s_Registrations[38].fsModifiers = 16393;
  s_Registrations[38].vk = 70;
  s_Registrations[39].id = 98;
  s_Registrations[39].fsModifiers = 16394;
  s_Registrations[39].vk = 83;
  s_Registrations[40].id = 99;
  s_Registrations[40].fsModifiers = 16394;
  s_Registrations[40].vk = 79;
  return result;
}
