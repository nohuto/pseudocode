/*
 * XREFs of ??$GetMinimumPayloadStateForBestMatches@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@std@@@CLanguageFeaturesOnDemandSingleton@@QEBA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@3@1@Z @ 0x18016A2DC
 * Callers:
 *     ?GetHandwritingFeatureDownloadSize@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEBA_KPEBG@Z @ 0x180041A1C (-GetHandwritingFeatureDownloadSize@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AE.c)
 *     ?GetSpeechFeatureDownloadSize@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEBA_KPEBG@Z @ 0x18004351C (-GetSpeechFeatureDownloadSize@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEBA_KP.c)
 *     ?GetAvailableLanguagesForFeature@CLanguageAvailableFeaturesProvider@@IEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@W4PayloadType@@PEAV?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@3@@Z @ 0x18005215C (-GetAvailableLanguagesForFeature@CLanguageAvailableFeaturesProvider@@IEAAJAEBV-$vector@V-$basic_.c)
 *     ?UpdatePayloadState@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAAXXZ @ 0x1801704D8 (-UpdatePayloadState@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008C970 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ @ 0x180168688 (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ.c)
 *     ??$GetBestMatchFeaturesForTypes@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@std@@@LanguageFeaturesRegistrar@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@2@1@Z @ 0x180169F04 (--$GetBestMatchFeaturesForTypes@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@W4Payl.c)
 *     ??$min_element@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@P6A_NAEBVCbsLanguageFeature@@0@Z@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@0@V10@0P6A_NAEBVCbsLanguageFeature@@1@Z@Z @ 0x18016B138 (--$min_element@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguageFeature@@@std@@@s.c)
 *     ?GetMetadata@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@QEBA?AULanguageFeatureMetadata@@AEBVCbsLanguageFeature@@@Z @ 0x18016BC28 (-GetMetadata@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@QEBA-.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLanguageFeaturesOnDemandSingleton::GetMinimumPayloadStateForBestMatches<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<enum PayloadType>>>>(
        RTL_SRWLOCK *a1,
        __int64 a2,
        unsigned int *a3,
        unsigned __int64 a4)
{
  RTL_SRWLOCK *v8; // rsi
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-88h] BYREF
  RTL_SRWLOCK *v13; // [rsp+38h] [rbp-80h] BYREF
  _QWORD v14[4]; // [rsp+40h] [rbp-78h] BYREF
  unsigned int v15; // [rsp+60h] [rbp-58h] BYREF
  void *v16; // [rsp+68h] [rbp-50h] BYREF

  v14[3] = -2LL;
  v8 = a1 + 21;
  AcquireSRWLockShared(a1 + 21);
  v13 = v8;
  LanguageFeaturesRegistrar::GetBestMatchFeaturesForTypes<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<enum PayloadType>>>>(
    (__int64)&a1[23],
    v14,
    a2,
    a3,
    a4);
  if ( v14[0] == v14[1] )
  {
    v9 = 6;
  }
  else
  {
    std::min_element<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>,bool (*)(CbsLanguageFeature const &,CbsLanguageFeature const &)>(&v12);
    LanguageFeatureMetadataStore<CbsLanguageSessionFactory,SessionIdStore>::GetMetadata(v10, &v15, v12);
    v9 = v15;
    std::wstring::_Tidy(&v16, 1, 0LL);
  }
  std::vector<CbsLanguageFeature>::_Tidy((__int64)v14);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v13);
  return v9;
}
