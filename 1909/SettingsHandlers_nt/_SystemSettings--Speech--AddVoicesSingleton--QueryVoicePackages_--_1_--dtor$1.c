/*
 * XREFs of _SystemSettings::Speech::AddVoicesSingleton::QueryVoicePackages_::_1_::dtor$1 @ 0x18005A538
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::Speech::AddVoicesSingleton::QueryVoicePackages_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return std::unique_ptr<LanguageFeaturesRegistrar>::~unique_ptr<LanguageFeaturesRegistrar>(
           (LanguageFeaturesRegistrar **)(a2 + 184),
           a2);
}
