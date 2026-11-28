/*
 * XREFs of ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ @ 0x180059EC8
 * Callers:
 *     ?OnSingletonInit@AddVoicesSingleton@Speech@SystemSettings@@MEAAJXZ @ 0x180059E10 (-OnSingletonInit@AddVoicesSingleton@Speech@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Tidy@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180014928 (-_Tidy@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@J@std@@@std.c)
 *     ??2@YAPEAX_K@Z @ 0x180018CF4 (--2@YAPEAX_K@Z.c)
 *     ?swap@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAAXAEAV12@@Z @ 0x18002B6F0 (-swap@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@.c)
 *     ??$?0V?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@$00@LanguageFeaturesRegistrar@@QEAA@AEBV?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@AEAY00$$CBW4PayloadType@@@Z @ 0x180057590 (--$-0V-$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@$00@LanguageFeaturesRegistrar@@Q.c)
 *     LanguageFeaturesRegistrar::ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055___ @ 0x180057680 (LanguageFeaturesRegistrar--ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055___.c)
 *     std::_Sort_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64__lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x180058570 (std--_Sort_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_unsi.c)
 *     ??0?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@@std@@QEAA@XZ @ 0x180058DD4 (--0-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCbsLanguageFea.c)
 *     ??_GLanguageFeaturesRegistrar@@QEAAPEAXI@Z @ 0x18005935C (--_GLanguageFeaturesRegistrar@@QEAAPEAXI@Z.c)
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@@std@@QEAAXXZ @ 0x18005A9E0 (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCbsLang.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800CC4D0 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ??0?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEAA@PEBGW4CbsSessionType@@@Z @ 0x18012BC2C (--0-$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEAA@PEBGW4CbsSessionType@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Speech::AddVoicesSingleton::QueryVoicePackages(
        SystemSettings::Speech::AddVoicesSingleton *this)
{
  LanguageFeaturesRegistrar *v2; // rbx
  __int64 *v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  const char *v7; // r9
  __int64 result; // rax
  __int128 v9; // [rsp+20h] [rbp-88h] BYREF
  __int64 v10; // [rsp+30h] [rbp-78h]
  _QWORD v11[5]; // [rsp+38h] [rbp-70h] BYREF
  void *v12[2]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v13[56]; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  LanguageFeaturesRegistrar *v15; // [rsp+B8h] [rbp+10h] BYREF
  LanguageFeaturesRegistrar *v16; // [rsp+C0h] [rbp+18h]

  v11[3] = -2LL;
  try
  {
    v2 = (LanguageFeaturesRegistrar *)operator new(0x28uLL);
    v16 = v2;
    if ( v2 )
    {
      BaseCbsSession<CBSWrappersTelemetryProvider>::BaseCbsSession<CBSWrappersTelemetryProvider>(
        &v15,
        L"LanguageFeaturesOnDemand",
        0LL);
      LanguageFeaturesRegistrar::LanguageFeaturesRegistrar((__int64)v2, (__int64)&v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    }
    v15 = v2;
    v9 = 0LL;
    v10 = 0LL;
    std::unordered_map<std::wstring,CbsLanguageFeature>::unordered_map<std::wstring,CbsLanguageFeature>((__int64)v12);
    v11[0] = this;
    v11[1] = &v9;
    v11[2] = v12;
    LanguageFeaturesRegistrar::ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055___((__int64)v2, (__int64)v11);
    std::_Sort_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64__lambda_4cc455746347ff45eaae3436abde72a8___(
      v9,
      *((__int64 *)&v9 + 1),
      (__int64)(*((_QWORD *)&v9 + 1) - v9) >> 5,
      0LL);
    v3 = (__int64 *)((char *)this + 168);
    if ( (__int128 *)((char *)this + 168) != &v9 )
    {
      v4 = *v3;
      *v3 = v9;
      *(_QWORD *)&v9 = v4;
      v5 = *((_QWORD *)this + 22);
      *((_QWORD *)this + 22) = *((_QWORD *)&v9 + 1);
      *((_QWORD *)&v9 + 1) = v5;
      v6 = *((_QWORD *)this + 23);
      *((_QWORD *)this + 23) = v10;
      v10 = v6;
    }
    std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::swap(
      (__int64 *)this + 39,
      (__int64 *)v12);
    std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)v13);
    std::list<std::pair<std::wstring const,CbsLanguageFeature>>::clear(v12);
    operator delete(v12[0]);
    std::vector<std::wstring>::_Tidy(&v9);
    if ( v2 )
      LanguageFeaturesRegistrar::`scalar deleting destructor'(v2);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v15) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x4D,
                     (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
                     v7);
    return (unsigned int)v15;
  }
  return result;
}
