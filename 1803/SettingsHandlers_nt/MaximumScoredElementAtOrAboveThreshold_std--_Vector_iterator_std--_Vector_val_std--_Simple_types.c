/*
 * XREFs of MaximumScoredElementAtOrAboveThreshold_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature_______lambda_09981035ad3c14278c66ae5c35887e9c___ @ 0x18004CF04
 * Callers:
 *     ??$FindClosestPackage@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@Details@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V12@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@W4BCP47_CLOSENESS_MEASURE@Internal@Windows@@@Z @ 0x18004CD8C (--$FindClosestPackage@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLangu_ea_18004CD8C.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?GetLanguagesClosenessScore@@YAHQEBG0@Z @ 0x180163B74 (-GetLanguagesClosenessScore@@YAHQEBG0@Z.c)
 *     ?Language@CbsLanguageFeature@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180164094 (-Language@CbsLanguageFeature@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 */

_QWORD *__fastcall MaximumScoredElementAtOrAboveThreshold_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature_______lambda_09981035ad3c14278c66ae5c35887e9c___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int16 *a5)
{
  int v5; // r15d
  __int64 v9; // rax
  const unsigned __int16 *v10; // rcx
  int LanguagesClosenessScore; // ebp
  void *v13[4]; // [rsp+20h] [rbp-48h] BYREF

  v5 = a4 - 1;
  *a1 = a3;
  while ( a2 != a3 )
  {
    v9 = CbsLanguageFeature::Language(a2, v13);
    if ( *(_QWORD *)(v9 + 24) >= 8uLL )
      v9 = *(_QWORD *)v9;
    if ( *((_QWORD *)a5 + 3) < 8uLL )
      v10 = a5;
    else
      v10 = *(const unsigned __int16 **)a5;
    LanguagesClosenessScore = GetLanguagesClosenessScore(v10, (const unsigned __int16 *const)v9);
    std::wstring::~wstring(v13);
    if ( LanguagesClosenessScore > v5 )
    {
      v5 = LanguagesClosenessScore;
      *a1 = a2;
    }
    a2 += 48LL;
  }
  return a1;
}
