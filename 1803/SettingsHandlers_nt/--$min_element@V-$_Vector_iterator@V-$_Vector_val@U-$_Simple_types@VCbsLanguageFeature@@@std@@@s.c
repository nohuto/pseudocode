/*
 * XREFs of ??$min_element@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@P6A_NAEBVCbsLanguageFeature@@0@Z@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@0@V10@0P6A_NAEBVCbsLanguageFeature@@1@Z@Z @ 0x18016B138
 * Callers:
 *     ??$GetMinimumPayloadStateForBestMatches@PEAW4PayloadType@@@CLanguageFeaturesOnDemandSingleton@@QEBA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAW4PayloadType@@1@Z @ 0x18016A1E4 (--$GetMinimumPayloadStateForBestMatches@PEAW4PayloadType@@@CLanguageFeaturesOnDemandSingleton@@Q.c)
 *     ??$GetMinimumPayloadStateForBestMatches@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@std@@@CLanguageFeaturesOnDemandSingleton@@QEBA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@3@1@Z @ 0x18016A2DC (--$GetMinimumPayloadStateForBestMatches@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_type.c)
 * Callees:
 *     ?IsFeaturePayloadStateLessThan@CLanguageFeaturesOnDemandSingleton@@CA_NAEBVCbsLanguageFeature@@0@Z @ 0x18016BF88 (-IsFeaturePayloadStateLessThan@CLanguageFeaturesOnDemandSingleton@@CA_NAEBVCbsLanguageFeature@@0.c)
 */

const struct CbsLanguageFeature **__fastcall std::min_element<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>,bool (*)(CbsLanguageFeature const &,CbsLanguageFeature const &)>(
        const struct CbsLanguageFeature **a1,
        __int64 a2,
        const struct CbsLanguageFeature *a3)
{
  const struct CbsLanguageFeature *v4; // rdi
  const struct CbsLanguageFeature *i; // rsi
  const struct CbsLanguageFeature **result; // rax

  v4 = (const struct CbsLanguageFeature *)a2;
  if ( (const struct CbsLanguageFeature *)a2 != a3 )
  {
    for ( i = (const struct CbsLanguageFeature *)(a2 + 48); i != a3; i = (const struct CbsLanguageFeature *)((char *)i + 48) )
    {
      if ( CLanguageFeaturesOnDemandSingleton::IsFeaturePayloadStateLessThan(i, v4) )
        v4 = i;
    }
  }
  result = a1;
  *a1 = v4;
  return result;
}
