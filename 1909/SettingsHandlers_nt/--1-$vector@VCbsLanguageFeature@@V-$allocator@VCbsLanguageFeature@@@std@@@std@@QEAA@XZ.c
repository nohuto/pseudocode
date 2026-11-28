/*
 * XREFs of ??1?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA@XZ @ 0x18012D47C
 * Callers:
 *     _LanguageFeaturesRegistrar::LanguageFeaturesRegistrar_BaseCbsLanguageSession_CBSWrappersTelemetryProvider__1__::_1_::dtor$0 @ 0x180057B32 (_LanguageFeaturesRegistrar--LanguageFeaturesRegistrar_BaseCbsLanguageSession_CBSWra_ea_180057B32.c)
 *     __lambda_9fe75015539786c3715223054b49a399_::operator()_::_1_::dtor$0 @ 0x1800597D9 (__lambda_9fe75015539786c3715223054b49a399_--operator()_--_1_--dtor$0.c)
 *     _SystemSettings::Speech::AddVoicesSingleton::RequestInstallInternal_::_1_::dtor$0 @ 0x18005A953 (_SystemSettings--Speech--AddVoicesSingleton--RequestInstallInternal_--_1_--dtor$0.c)
 *     _SystemSettings::Speech::AddVoicesSingleton::RequestUninstallInternal_::_1_::dtor$0 @ 0x18005AC2D (_SystemSettings--Speech--AddVoicesSingleton--RequestUninstallInternal_--_1_--dtor$0.c)
 *     _BaseCbsSession_CBSWrappersTelemetryProvider_::CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&)__::_1_::dtor$0 @ 0x18012A719 (_BaseCbsSession_CBSWrappersTelemetryProvider_--CapabilityVectorFromEnumeration_CbsLanguageFeatur.c)
 *     _std::map_enum_PayloadType_std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature____std::less_enum_PayloadType__std::allocator_std::pair_enum_PayloadType_const__std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature_________::operator[]_::_1_::dtor$0 @ 0x18012D929 (_std--map_enum_PayloadType_std--vector_CbsLanguageFeature_std--allocator_CbsLanguageFeature____s.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<CbsLanguageFeature>::~vector<CbsLanguageFeature>(__int64 a1)
{
  return std::vector<CbsLanguageFeature>::_Tidy(a1);
}
