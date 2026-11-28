/*
 * XREFs of ?IsProgIdFeaturedApp@@YA_NPEBG@Z @ 0x18025CA9C
 * Callers:
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x180029CBC (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x180114C78 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge@@@wil@@SA.c)
 *     ?IsFeaturedAppDisabledForCategory@@YA_NPEBG@Z @ 0x18025C91C (-IsFeaturedAppDisabledForCategory@@YA_NPEBG@Z.c)
 *     ?IsProgIdInList@@YA_NPEBG0@Z @ 0x18025CB54 (-IsProgIdInList@@YA_NPEBG0@Z.c)
 */

bool __fastcall IsProgIdFeaturedApp(PCWSTR pszSrch)
{
  __int64 v2; // rdi
  unsigned __int64 v3; // rbx
  const WCHAR *v4; // rcx

  v2 = 0LL;
  v3 = 0LL;
  if ( wil::Feature<__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge>::__private_IsEnabled((__int64)pszSrch) )
  {
    while ( !IsProgIdInList(pszSrch, (&off_180585A78)[v3]) )
    {
      ++v2;
      v3 += 3LL;
      if ( v3 >= 18 )
        return 0;
    }
    v4 = off_180585A70[3 * v2];
  }
  else
  {
    while ( !IsProgIdInList(pszSrch, (&off_180585B08)[v3]) )
    {
      ++v2;
      v3 += 3LL;
      if ( v3 >= 18 )
        return 0;
    }
    v4 = off_180585B00[3 * v2];
  }
  return !IsFeaturedAppDisabledForCategory(v4);
}
