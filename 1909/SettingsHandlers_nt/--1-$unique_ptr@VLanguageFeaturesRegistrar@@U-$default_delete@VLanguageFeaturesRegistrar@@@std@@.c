/*
 * XREFs of ??1?$unique_ptr@VLanguageFeaturesRegistrar@@U?$default_delete@VLanguageFeaturesRegistrar@@@std@@@std@@QEAA@XZ @ 0x18005943C
 * Callers:
 *     _SystemSettings::Speech::AddVoicesSingleton::QueryVoicePackages_::_1_::dtor$1 @ 0x18005A538 (_SystemSettings--Speech--AddVoicesSingleton--QueryVoicePackages_--_1_--dtor$1.c)
 * Callees:
 *     ??_GLanguageFeaturesRegistrar@@QEAAPEAXI@Z @ 0x18005982C (--_GLanguageFeaturesRegistrar@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<LanguageFeaturesRegistrar>::~unique_ptr<LanguageFeaturesRegistrar>(
        LanguageFeaturesRegistrar **a1,
        unsigned int a2)
{
  LanguageFeaturesRegistrar *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return LanguageFeaturesRegistrar::`scalar deleting destructor'(v2, a2);
  return result;
}
