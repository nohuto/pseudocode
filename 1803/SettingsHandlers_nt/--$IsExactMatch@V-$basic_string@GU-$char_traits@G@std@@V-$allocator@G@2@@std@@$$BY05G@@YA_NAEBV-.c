/*
 * XREFs of ??$IsExactMatch@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$BY05G@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAY05$$CBG@Z @ 0x18015ECF8
 * Callers:
 *     ??$FindClosestPackage@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@Details@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V12@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@W4BCP47_CLOSENESS_MEASURE@Internal@Windows@@@Z @ 0x18004CD8C (--$FindClosestPackage@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLangu_ea_18004CD8C.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature_______lambda_a802eccfc53f0dce4d9f59588f41fc45___ @ 0x18004DE6C (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_CbsLanguageFeature_______.c)
 * Callees:
 *     ?GetLanguagesClosenessScore@@YAHQEBG0@Z @ 0x180163B74 (-GetLanguagesClosenessScore@@YAHQEBG0@Z.c)
 */

bool __fastcall IsExactMatch<std::wstring,unsigned short [6]>(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(const unsigned __int16 **)a1;
  return (unsigned int)GetLanguagesClosenessScore(a1, a2) == 100;
}
