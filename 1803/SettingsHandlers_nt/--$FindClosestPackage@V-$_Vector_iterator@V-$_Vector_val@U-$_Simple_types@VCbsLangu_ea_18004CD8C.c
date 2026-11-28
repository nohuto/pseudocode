/*
 * XREFs of ??$FindClosestPackage@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@Details@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V12@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@W4BCP47_CLOSENESS_MEASURE@Internal@Windows@@@Z @ 0x18004CD8C
 * Callers:
 *     ??$FindClosestPackage@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V01@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18004CD34 (--$FindClosestPackage@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguageFeature@@@.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     MaximumScoredElementAtOrAboveThreshold_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature_______lambda_09981035ad3c14278c66ae5c35887e9c___ @ 0x18004CF04 (MaximumScoredElementAtOrAboveThreshold_std--_Vector_iterator_std--_Vector_val_std--_Simple_types.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature_______lambda_a802eccfc53f0dce4d9f59588f41fc45___ @ 0x18004DE6C (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_CbsLanguageFeature_______.c)
 *     ??$IsExactMatch@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$BY05G@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAY05$$CBG@Z @ 0x18015ECF8 (--$IsExactMatch@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$BY05G@@YA_NAEBV-.c)
 *     ?Language@CbsLanguageFeature@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180164094 (-Language@CbsLanguageFeature@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 */

_QWORD *__fastcall Details::FindClosestPackage<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        int a5)
{
  char v6; // r14
  __int64 v10; // r9
  __int64 v11; // rax
  bool v12; // bp
  __int64 v14; // [rsp+30h] [rbp-48h] BYREF
  void *v15[4]; // [rsp+38h] [rbp-40h] BYREF

  v6 = 0;
  LODWORD(v14) = 0;
  MaximumScoredElementAtOrAboveThreshold_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature_______lambda_09981035ad3c14278c66ae5c35887e9c___(
    (int)a1,
    a2,
    a3,
    a5,
    a4);
  v12 = 0;
  if ( *a1 != a3 )
  {
    if ( (unsigned __int8)IsExactMatch<std::wstring,unsigned short [6]>(a4, L"en-ca") )
    {
      v11 = CbsLanguageFeature::Language(*a1, v15);
      v6 = 1;
      if ( !(unsigned __int8)IsExactMatch<std::wstring,unsigned short [6]>(v11, L"en-ca") )
        v12 = 1;
    }
  }
  if ( (v6 & 1) != 0 )
    std::wstring::~wstring(v15);
  if ( v12 )
  {
    LOBYTE(v10) = 0;
    std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature_______lambda_a802eccfc53f0dce4d9f59588f41fc45___(
      &v14,
      a2,
      a3,
      v10);
    if ( v14 != a3 )
      *a1 = v14;
  }
  return a1;
}
