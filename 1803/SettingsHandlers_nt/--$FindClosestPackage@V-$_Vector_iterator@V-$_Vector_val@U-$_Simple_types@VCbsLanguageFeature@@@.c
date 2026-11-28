/*
 * XREFs of ??$FindClosestPackage@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V01@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18004CD34
 * Callers:
 *     std::for_each_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_5b9aab1e6814eba1eeb167922b480b0a___ @ 0x18004DF00 (std--for_each_std--_Vector_const_iterator_std--_Vector_val_std--_Simple_types_std--basic_string_.c)
 *     ?GetInstalledLanguageFeatures@CLanguageFeaturesOnDemandSingleton@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEA_N11@Z @ 0x1800515A8 (-GetInstalledLanguageFeatures@CLanguageFeaturesOnDemandSingleton@@QEAAXAEBV-$basic_string@GU-$ch.c)
 * Callees:
 *     ??$FindClosestPackage@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@Details@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V12@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@W4BCP47_CLOSENESS_MEASURE@Internal@Windows@@@Z @ 0x18004CD8C (--$FindClosestPackage@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLangu_ea_18004CD8C.c)
 *     ?ClosenessMeasureForType@Details@@YA?AW4BCP47_CLOSENESS_MEASURE@Internal@Windows@@W4PayloadType@@@Z @ 0x180162CE0 (-ClosenessMeasureForType@Details@@YA-AW4BCP47_CLOSENESS_MEASURE@Internal@Windows@@W4PayloadType@.c)
 */

_QWORD *__fastcall FindClosestPackage<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v7; // eax
  __int64 v8; // r11

  if ( a2 == a3 )
  {
    *a1 = a3;
  }
  else
  {
    v7 = Details::ClosenessMeasureForType(*(unsigned int *)(a2 + 40));
    Details::FindClosestPackage<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>>(
      a1,
      a2,
      v8,
      a4,
      v7);
  }
  return a1;
}
