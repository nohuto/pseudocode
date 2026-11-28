/*
 * XREFs of ?IsFeaturePayloadStateLessThan@CLanguageFeaturesOnDemandSingleton@@CA_NAEBVCbsLanguageFeature@@0@Z @ 0x18016BF88
 * Callers:
 *     ??$min_element@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@P6A_NAEBVCbsLanguageFeature@@0@Z@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@0@V10@0P6A_NAEBVCbsLanguageFeature@@1@Z@Z @ 0x18016B138 (--$min_element@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguageFeature@@@std@@@s.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?GetMetadata@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@QEBA?AULanguageFeatureMetadata@@AEBVCbsLanguageFeature@@@Z @ 0x18016BC28 (-GetMetadata@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@QEBA-.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CLanguageFeaturesOnDemandSingleton::IsFeaturePayloadStateLessThan(
        const struct CbsLanguageFeature *a1,
        const struct CbsLanguageFeature *a2)
{
  __int64 v3; // rcx
  int v5; // [rsp+28h] [rbp-70h] BYREF
  void *v6; // [rsp+30h] [rbp-68h] BYREF
  int v7; // [rsp+58h] [rbp-40h] BYREF
  void *v8; // [rsp+60h] [rbp-38h] BYREF

  LanguageFeatureMetadataStore<CbsLanguageSessionFactory,SessionIdStore>::GetMetadata(
    (__int64)a1,
    (__int64)&v7,
    (__int64)a1);
  LanguageFeatureMetadataStore<CbsLanguageSessionFactory,SessionIdStore>::GetMetadata(v3, (__int64)&v5, (__int64)a2);
  LOBYTE(a2) = v7 < v5;
  std::wstring::_Tidy(&v6, 1, 0LL);
  std::wstring::_Tidy(&v8, 1, 0LL);
  return (char)a2;
}
