/*
 * XREFs of ??1?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA@XZ @ 0x1800D37E8
 * Callers:
 *     _SystemSettings::Speech::AddVoicesSingleton::RequestUninstallInternal_::_1_::dtor$0 @ 0x18024C359 (_SystemSettings--Speech--AddVoicesSingleton--RequestUninstallInternal_--_1_--dtor$0.c)
 *     _CbsSession::CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&)__::_1_::dtor$0 @ 0x18024C639 (_CbsSession--CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLan_ea_18024C639.c)
 *     _LanguageFeaturesRegistrar::LanguageFeaturesRegistrar_CbsLanguageSession_1__::_1_::dtor$0 @ 0x18024C68A (_LanguageFeaturesRegistrar--LanguageFeaturesRegistrar_CbsLanguageSession_1__--_1_--dtor$0.c)
 *     _LanguageFeaturesRegistrar::LanguageFeaturesRegistrar_CbsLanguageSession_1__::_1_::dtor$5 @ 0x18024C6AE (_LanguageFeaturesRegistrar--LanguageFeaturesRegistrar_CbsLanguageSession_1__--_1_--dtor$5.c)
 *     _LanguageFeaturesRegistrar::PartitionFeaturesByType_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature________::_1_::dtor$6 @ 0x18024CBB9 (_LanguageFeaturesRegistrar--PartitionFeaturesByType_std--_Vector_const_iterator_std_ea_18024CBB9.c)
 * Callees:
 *     ?_Destroy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXPEAVCbsLanguageFeature@@0@Z @ 0x1800D3E64 (-_Destroy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXPEAVC.c)
 */

void __fastcall std::vector<CbsLanguageFeature>::~vector<CbsLanguageFeature>(_QWORD *a1)
{
  if ( *a1 )
  {
    std::vector<CbsLanguageFeature>::_Destroy(a1, *a1, a1[1]);
    operator delete((void *)*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
