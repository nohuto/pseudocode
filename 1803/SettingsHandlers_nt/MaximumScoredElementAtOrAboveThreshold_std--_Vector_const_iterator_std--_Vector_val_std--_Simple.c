/*
 * XREFs of MaximumScoredElementAtOrAboveThreshold_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature_______lambda_ea4f75403d11629731f1e3091a6b0d68___ @ 0x18016A3E4
 * Callers:
 *     ??$FindClosestPackage@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@Details@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V12@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@W4BCP47_CLOSENESS_MEASURE@Internal@Windows@@@Z @ 0x180169D3C (--$FindClosestPackage@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguageFeat.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180095F28 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetLanguagesClosenessScore@@YAHQEBG0@Z @ 0x180163B74 (-GetLanguagesClosenessScore@@YAHQEBG0@Z.c)
 */

_QWORD *__fastcall MaximumScoredElementAtOrAboveThreshold_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature_______lambda_ea4f75403d11629731f1e3091a6b0d68___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int16 *a5)
{
  int v5; // r15d
  unsigned __int16 **v9; // rdx
  const WCHAR *v10; // rcx
  int LanguagesClosenessScore; // ebp
  unsigned __int16 *v13[4]; // [rsp+20h] [rbp-48h] BYREF

  v5 = a4 - 1;
  *a1 = a3;
  while ( a2 != a3 )
  {
    std::wstring::wstring(v13, (_QWORD *)(a2 + 8));
    v9 = v13;
    if ( v13[3] >= (unsigned __int16 *)8 )
      v9 = (unsigned __int16 **)v13[0];
    if ( *((_QWORD *)a5 + 3) < 8uLL )
      v10 = (const WCHAR *)a5;
    else
      v10 = *(const WCHAR **)a5;
    LanguagesClosenessScore = GetLanguagesClosenessScore(v10, (const WCHAR *)v9);
    std::wstring::_Tidy((void **)v13, 1, 0LL);
    if ( LanguagesClosenessScore > v5 )
    {
      v5 = LanguagesClosenessScore;
      *a1 = a2;
    }
    a2 += 48LL;
  }
  return a1;
}
