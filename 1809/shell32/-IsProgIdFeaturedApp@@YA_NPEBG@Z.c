/*
 * XREFs of ?IsProgIdFeaturedApp@@YA_NPEBG@Z @ 0x180254F94
 * Callers:
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x18000E6DC (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x18011D2AC (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge@@@wil@@SA.c)
 *     ?IsFeaturedAppDisabledForCategory@@YA_NPEBG@Z @ 0x180254E14 (-IsFeaturedAppDisabledForCategory@@YA_NPEBG@Z.c)
 *     ?IsProgIdInList@@YA_NPEBG0@Z @ 0x18025504C (-IsProgIdInList@@YA_NPEBG0@Z.c)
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
    while ( !IsProgIdInList(pszSrch, (&off_180583068)[v3]) )
    {
      ++v2;
      v3 += 3LL;
      if ( v3 >= 18 )
        return 0;
    }
    v4 = off_180583060[3 * v2];
  }
  else
  {
    while ( !IsProgIdInList(pszSrch, (&off_1805830F8)[v3]) )
    {
      ++v2;
      v3 += 3LL;
      if ( v3 >= 18 )
        return 0;
    }
    v4 = off_1805830F0[3 * v2];
  }
  return !IsFeaturedAppDisabledForCategory(v4);
}
