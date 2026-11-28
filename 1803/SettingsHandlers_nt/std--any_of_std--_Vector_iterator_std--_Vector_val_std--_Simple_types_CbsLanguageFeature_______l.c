/*
 * XREFs of std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature_______lambda_198580c4eae3ffb3540233c303e06de6___ @ 0x180051258
 * Callers:
 *     ?GetInstalledLanguageFeatures@CLanguageFeaturesOnDemandSingleton@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEA_N11@Z @ 0x1800515A8 (-GetInstalledLanguageFeatures@CLanguageFeaturesOnDemandSingleton@@QEAAXAEBV-$basic_string@GU-$ch.c)
 * Callees:
 *     ??8CbsLanguageFeature@@QEBA_NAEBV0@@Z @ 0x1801626CC (--8CbsLanguageFeature@@QEBA_NAEBV0@@Z.c)
 */

char __fastcall std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature_______lambda_198580c4eae3ffb3540233c303e06de6___(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  char v3; // r14
  __int64 v6; // rbp
  __int64 v7; // r15
  __int64 i; // rsi

  v3 = 0;
  v6 = a1;
  if ( a1 != a2 )
  {
    while ( 1 )
    {
      v7 = a3[1];
      for ( i = *a3; i != v7 && !(unsigned __int8)CbsLanguageFeature::operator==(i, v6); i += 48LL )
        ;
      if ( i != v7 )
        break;
      v6 += 48LL;
      if ( v6 == a2 )
        return v3;
    }
    return 1;
  }
  return v3;
}
