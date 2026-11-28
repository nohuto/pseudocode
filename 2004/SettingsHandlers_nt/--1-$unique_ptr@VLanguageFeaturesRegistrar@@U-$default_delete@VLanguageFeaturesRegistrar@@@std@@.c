/*
 * XREFs of ??1?$unique_ptr@VLanguageFeaturesRegistrar@@U?$default_delete@VLanguageFeaturesRegistrar@@@std@@@std@@QEAA@XZ @ 0x1800D3A14
 * Callers:
 *     _SystemSettings::Speech::AddVoicesSingleton::QueryVoicePackages_::_1_::dtor$1 @ 0x180249B6B (_SystemSettings--Speech--AddVoicesSingleton--QueryVoicePackages_--_1_--dtor$1.c)
 * Callees:
 *     ??1LanguageFeaturesRegistrar@@QEAA@XZ @ 0x1800D483C (--1LanguageFeaturesRegistrar@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<LanguageFeaturesRegistrar>::~unique_ptr<LanguageFeaturesRegistrar>(
        LanguageFeaturesRegistrar **a1)
{
  LanguageFeaturesRegistrar *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    LanguageFeaturesRegistrar::~LanguageFeaturesRegistrar(*a1);
    operator delete(v1);
  }
}
