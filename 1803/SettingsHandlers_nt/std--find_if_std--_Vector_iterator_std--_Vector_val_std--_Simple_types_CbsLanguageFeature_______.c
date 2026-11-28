/*
 * XREFs of std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature_______lambda_a802eccfc53f0dce4d9f59588f41fc45___ @ 0x18004DE6C
 * Callers:
 *     ??$FindClosestPackage@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@Details@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V12@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@W4BCP47_CLOSENESS_MEASURE@Internal@Windows@@@Z @ 0x18004CD8C (--$FindClosestPackage@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLangu_ea_18004CD8C.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ??$IsExactMatch@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$BY05G@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAY05$$CBG@Z @ 0x18015ECF8 (--$IsExactMatch@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$BY05G@@YA_NAEBV-.c)
 *     ?Language@CbsLanguageFeature@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180164094 (-Language@CbsLanguageFeature@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 */

_QWORD *__fastcall std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature_______lambda_a802eccfc53f0dce4d9f59588f41fc45___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 i; // rsi
  __int64 v6; // rax
  char v7; // di
  void *v9[4]; // [rsp+20h] [rbp-38h] BYREF

  for ( i = a2; i != a3; i += 48LL )
  {
    v6 = CbsLanguageFeature::Language(i, v9);
    v7 = IsExactMatch<std::wstring,unsigned short [6]>(v6, L"en-us");
    std::wstring::~wstring(v9);
    if ( v7 )
      break;
  }
  *a1 = i;
  return a1;
}
