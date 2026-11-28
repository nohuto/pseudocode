/*
 * XREFs of ??1CbsLanguageFeature@@QEAA@XZ @ 0x18016227C
 * Callers:
 *     _BaseCbsSession_CBSWrappersTelemetryProvider_::CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&___ptr64)__::_1_::dtor$2 @ 0x18015EB10 (_BaseCbsSession_CBSWrappersTelemetryProvider_--CapabilityVectorFromEnumeration_CbsL_ea_18015EB10.c)
 *     ??$_Med3@PEAVCbsLanguageFeature@@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x180160370 (--$_Med3@PEAVCbsLanguageFeature@@@std@@YAXPEAVCbsLanguageFeature@@00@Z.c)
 *     ??$_Unguarded_partition@PEAVCbsLanguageFeature@@@std@@YA?AU?$pair@PEAVCbsLanguageFeature@@PEAV1@@0@PEAVCbsLanguageFeature@@0@Z @ 0x180160BD4 (--$_Unguarded_partition@PEAVCbsLanguageFeature@@@std@@YA-AU-$pair@PEAVCbsLanguageFeature@@PEAV1@.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall CbsLanguageFeature::~CbsLanguageFeature(void **this)
{
  std::wstring::_Tidy(this + 1, 1, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
}
