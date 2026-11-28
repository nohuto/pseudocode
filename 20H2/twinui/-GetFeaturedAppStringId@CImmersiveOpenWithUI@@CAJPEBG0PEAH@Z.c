/*
 * XREFs of ?GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z @ 0x180245CD4
 * Callers:
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x180248AB8 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 * Callees:
 *     ??$FeaturedAppInfo@AEAPEBGAEAPEBG@OpenWithTelemetry@@SAXAEAPEBG0@Z @ 0x180244004 (--$FeaturedAppInfo@AEAPEBGAEAPEBG@OpenWithTelemetry@@SAXAEAPEBG0@Z.c)
 *     ?IsProgIdWin32Edge@@YA_NPEBG@Z @ 0x180246DE4 (-IsProgIdWin32Edge@@YA_NPEBG@Z.c)
 *     ?IsWin32EdgeAssociationRecommended@@YA_NPEBG@Z @ 0x180246F94 (-IsWin32EdgeAssociationRecommended@@YA_NPEBG@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180247910 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge@@@details@wil.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::GetFeaturedAppStringId(LPCWCH lpString1, __int64 a2, int *a3)
{
  const WCHAR *v4; // rdi
  int v6; // ebx
  LPCWCH *i; // rdi
  LPCWCH v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = a2;
  v9 = lpString1;
  v4 = (const WCHAR *)a2;
  v6 = 0;
  *a3 = 0;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge>::GetImpl'::`2'::impl,
    a2,
    0LL);
  if ( IsProgIdWin32Edge(lpString1) && !IsWin32EdgeAssociationRecommended(v4) )
    return 2147500037LL;
  for ( i = (LPCWCH *)&off_18044B060; CompareStringOrdinal(lpString1, -1, *i, -1, 1) != 2; i += 2 )
  {
    if ( (unsigned int)++v6 >= 5 )
      return 2147500037LL;
  }
  *a3 = *((_DWORD *)&off_18044B060 + 4 * v6 + 2);
  OpenWithTelemetry::FeaturedAppInfo<unsigned short const * &,unsigned short const * &>(&v10, (__int64 *)&v9);
  return 0LL;
}
