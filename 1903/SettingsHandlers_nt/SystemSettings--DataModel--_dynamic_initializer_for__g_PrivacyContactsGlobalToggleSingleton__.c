/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyContactsGlobalToggleSingleton__ @ 0x180002570
 * Callers:
 *     <none>
 * Callees:
 *     ??0CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA@PEBG@Z @ 0x1800111F0 (--0CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA@PEBG@Z.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyContactsGlobalToggleSingleton__()
{
  SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::CPrivacyCapabilityMasterStateSingleton(
    &SystemSettings::DataModel::g_PrivacyContactsGlobalToggleSingleton,
    (wchar_t *)L"{7D7E8402-7C54-4821-A34E-AEEFD62DED93}");
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyContactsGlobalToggleSingleton__);
}
