/*
 * XREFs of ?push_back@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBVCbsLanguageFeature@@@Z @ 0x180169424
 * Callers:
 *     ??$copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V?$back_insert_iterator@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@0@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@0@0V10@@Z @ 0x18004DE14 (--$copy@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@st.c)
 *     _lambda_d21367d55bfa5157b058c7aa182d460e_::operator() @ 0x18004E7EC (_lambda_d21367d55bfa5157b058c7aa182d460e_--operator().c)
 *     ?GetInstalledLanguageFeatures@CLanguageFeaturesOnDemandSingleton@@AEAAXPEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@00@Z @ 0x1800514B0 (-GetInstalledLanguageFeatures@CLanguageFeaturesOnDemandSingleton@@AEAAXPEAV-$vector@VCbsLanguage.c)
 *     std::_For_each_enum_PayloadType_const_____ptr64__lambda_44b778084c85d0220269e2fd21a67126___ @ 0x18016A7E0 (std--_For_each_enum_PayloadType_const_____ptr64__lambda_44b778084c85d0220269e2fd21a67126___.c)
 *     ?AddBestMatchFeatureToList@LanguageFeaturesRegistrar@@AEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@AEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@3@@Z @ 0x18016B780 (-AddBestMatchFeatureToList@LanguageFeaturesRegistrar@@AEBAXAEBV-$basic_string@GU-$char_traits@G@.c)
 * Callees:
 *     ??0CbsLanguageFeature@@QEAA@AEBV0@@Z @ 0x180161B4C (--0CbsLanguageFeature@@QEAA@AEBV0@@Z.c)
 *     ?_Reserve@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z @ 0x180168564 (-_Reserve@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
CbsLanguageFeature *__fastcall std::vector<CbsLanguageFeature>::push_back(
        __int64 *a1,
        const struct CbsLanguageFeature *a2)
{
  CbsLanguageFeature *v4; // rcx
  __int64 v6; // r8
  __int64 v7; // rdi
  CbsLanguageFeature *result; // rax

  v4 = (CbsLanguageFeature *)a1[1];
  if ( a2 < v4 && *a1 <= (unsigned __int64)a2 )
  {
    v6 = *a1;
    v7 = ((__int64)a2 - *a1) / 48;
    if ( v4 == (CbsLanguageFeature *)a1[2] )
    {
      std::vector<CbsLanguageFeature>::_Reserve(a1);
      v6 = *a1;
      v4 = (CbsLanguageFeature *)a1[1];
    }
    result = CbsLanguageFeature::CbsLanguageFeature(v4, (const struct CbsLanguageFeature *)(v6 + 48 * v7));
  }
  else
  {
    if ( v4 == (CbsLanguageFeature *)a1[2] )
    {
      std::vector<CbsLanguageFeature>::_Reserve(a1);
      v4 = (CbsLanguageFeature *)a1[1];
    }
    result = CbsLanguageFeature::CbsLanguageFeature(v4, a2);
  }
  a1[1] += 48LL;
  return result;
}
