/*
 * XREFs of ?GetMetadata@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@QEBA?AULanguageFeatureMetadata@@AEBVCbsLanguageFeature@@@Z @ 0x18012D2E4
 * Callers:
 *     ?GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18005961C (-GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA-AW4PayloadState@@AEBV-$basic_str.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000AD00 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??0LanguageFeatureMetadata@@QEAA@W4PayloadState@@W4PayloadType@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KJ@Z @ 0x180058E7C (--0LanguageFeatureMetadata@@QEAA@W4PayloadState@@W4PayloadType@@AEBV-$basic_string@GU-$char_trai.c)
 *     ?GetActualPayloadStatus@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@AEBA?AU?$pair@W4PayloadState@@J@std@@AEBVCbsLanguageFeature@@@Z @ 0x18005949C (-GetActualPayloadStatus@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdSto.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800B5C94 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?DownloadSize@CbsFeature@@QEBA_KXZ @ 0x18012D108 (-DownloadSize@CbsFeature@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LanguageFeatureMetadataStore<CbsLanguageSessionFactory,SessionIdStore>::GetMetadata(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int v5; // ebx
  __int64 v6; // rax
  _QWORD v8[2]; // [rsp+30h] [rbp-48h] BYREF
  void *v9[4]; // [rsp+40h] [rbp-38h] BYREF

  v8[1] = -2LL;
  v8[0] = a2;
  LanguageFeatureMetadataStore<CbsLanguageSessionFactory,SessionIdStore>::GetActualPayloadStatus(
    a1,
    (int *)v8,
    (unsigned int *)a3);
  std::wstring::wstring(v9, (_QWORD *)(a3 + 8));
  v5 = *(_DWORD *)(a3 + 40);
  v6 = CbsFeature::DownloadSize((CbsFeature *)a3);
  LanguageFeatureMetadata::LanguageFeatureMetadata(a2, v8[0], v5, (__int64)v9, v6, SHIDWORD(v8[0]));
  std::wstring::_Tidy(v9, 1, 0LL);
  return a2;
}
