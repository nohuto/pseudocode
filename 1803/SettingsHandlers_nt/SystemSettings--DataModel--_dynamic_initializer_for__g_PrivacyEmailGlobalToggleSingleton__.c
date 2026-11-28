/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyEmailGlobalToggleSingleton__ @ 0x1800020F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA@PEBG@Z @ 0x180011190 (--0CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA@PEBG@Z.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyEmailGlobalToggleSingleton__()
{
  SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::CPrivacyCapabilityMasterStateSingleton(
    &SystemSettings::DataModel::g_PrivacyEmailGlobalToggleSingleton,
    (wchar_t *)L"{9231CB4C-BF57-4AF3-8C55-FDA7BFCC04C5}");
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyEmailGlobalToggleSingleton__);
}
