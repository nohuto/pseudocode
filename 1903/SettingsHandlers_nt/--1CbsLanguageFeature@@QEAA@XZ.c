/*
 * XREFs of ??1CbsLanguageFeature@@QEAA@XZ @ 0x18012C738
 * Callers:
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@QEAA@XZ @ 0x180058F44 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCbsLanguageFeature@@@st.c)
 *     _lambda_0c21c4d63fed7423a3052121ba639055_::operator() @ 0x180059010 (_lambda_0c21c4d63fed7423a3052121ba639055_--operator().c)
 *     ?_Freenode@?$_List_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@PEAX@2@@Z @ 0x18005A964 (-_Freenode@-$_List_buy@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$alloca_ea_18005A964.c)
 *     _BaseCbsSession_CBSWrappersTelemetryProvider_::CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&)__::_1_::dtor$2 @ 0x1801299EB (_BaseCbsSession_CBSWrappersTelemetryProvider_--CapabilityVectorFromEnumeration_CbsL_ea_1801299EB.c)
 *     _std::_Uninit_move_CbsLanguageFeature___CbsLanguageFeature___std::allocator_CbsLanguageFeature__CbsLanguageFeature__::_1_::catch$0 @ 0x18012B767 (_std--_Uninit_move_CbsLanguageFeature___CbsLanguageFeature___std--allocator_CbsLanguageFeature__.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000AD00 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall CbsLanguageFeature::~CbsLanguageFeature(void **this)
{
  std::wstring::_Tidy(this + 1, 1, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
}
