/*
 * XREFs of ?GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D0C60
 * Callers:
 *     ?GetVoicePackageLanguages@AddVoicesSingleton@Speech@SystemSettings@@QEAA?BV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@_N@Z @ 0x1800D0D08 (-GetVoicePackageLanguages@AddVoicesSingleton@Speech@SystemSettings@@QEAA-BV-$vector@V-$basic_str.c)
 *     ?RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800D0F00 (-RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV-$vector@V-$basic_str.c)
 *     ?RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800D13B8 (-RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV-$vector@V-$basic_s.c)
 *     ?GetProperty@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800DE180 (-GetProperty@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@.c)
 *     ?get_IsApplicable@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z @ 0x1800DED10 (-get_IsApplicable@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?Invoke@VoicePackageSetting@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800DEF50 (-Invoke@VoicePackageSetting@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?find@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800D1DA8 (-find@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCbs.c)
 *     ?GetMetadata@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@QEBA?AULanguageFeatureMetadata@@AEBVCbsLanguageFeature@@@Z @ 0x1800D1F30 (-GetMetadata@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@QEBA-.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::Speech::AddVoicesSingleton::GetPackageState(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  unsigned int v5; // [rsp+20h] [rbp-78h]
  _QWORD v7[2]; // [rsp+28h] [rbp-70h] BYREF
  _BYTE v8[24]; // [rsp+38h] [rbp-60h] BYREF
  unsigned int v9; // [rsp+50h] [rbp-48h] BYREF
  void *v10; // [rsp+58h] [rbp-40h]
  unsigned __int64 v11; // [rsp+70h] [rbp-28h]

  v7[1] = -2LL;
  v2 = 6;
  v5 = 6;
  std::_Hash<std::_Umap_traits<std::wstring,CbsLanguageFeature,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,CbsLanguageFeature>>,0>>::find(
    &qword_18039A728,
    v7,
    a2);
  try
  {
    if ( v7[0] != qword_18039A728 )
    {
      LanguageFeatureMetadataStore<CbsLanguageSessionFactory,SessionIdStore>::GetMetadata(v3, &v9, v7[0] + 48LL);
      v2 = v9;
      v5 = v9;
      if ( v11 >= 8 )
        operator delete(v10);
    }
  }
  catch ( exception v8 )
  {
    exception::~exception((exception *)v8);
    return v5;
  }
  return v2;
}
