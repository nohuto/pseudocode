/*
 * XREFs of ?IsProgIdFeaturedApp@@YA_NPEBG@Z @ 0x180284190
 * Callers:
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x180014F1C (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 * Callees:
 *     ?IsFeaturedAppDisabledForCategory@@YA_NPEBG@Z @ 0x180284010 (-IsFeaturedAppDisabledForCategory@@YA_NPEBG@Z.c)
 *     ?IsProgIdInList@@YA_NPEBG0@Z @ 0x180284218 (-IsProgIdInList@@YA_NPEBG0@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180284D70 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge@@@details@wil.c)
 */

bool __fastcall IsProgIdFeaturedApp(PCWSTR pszSrch, __int64 a2)
{
  __int64 v3; // rdi
  unsigned __int64 v4; // rbx
  bool result; // al

  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge>::GetImpl'::`2'::impl,
    a2,
    0LL);
  v3 = 0LL;
  v4 = 0LL;
  while ( 1 )
  {
    result = IsProgIdInList(pszSrch, off_1805D4910[v4 + 1]);
    if ( result )
      break;
    ++v3;
    v4 += 3LL;
    if ( v4 >= 18 )
      return result;
  }
  return !IsFeaturedAppDisabledForCategory(off_1805D4910[3 * v3]);
}
