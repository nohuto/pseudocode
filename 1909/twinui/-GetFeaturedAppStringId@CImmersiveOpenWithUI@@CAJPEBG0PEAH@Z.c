/*
 * XREFs of ?GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z @ 0x1800C11E8
 * Callers:
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x1802707C0 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 * Callees:
 *     ??$FeaturedAppInfo@AEAPEBGAEAPEBG@OpenWithTelemetry@@SAXAEAPEBG0@Z @ 0x1800C0AB4 (--$FeaturedAppInfo@AEAPEBGAEAPEBG@OpenWithTelemetry@@SAXAEAPEBG0@Z.c)
 *     ?IsProgIdWin32Edge@@YA_NPEBG@Z @ 0x1800C12EC (-IsProgIdWin32Edge@@YA_NPEBG@Z.c)
 *     ?IsWin32EdgeAssociationRecommended@@YA_NPEBG@Z @ 0x1800C13D8 (-IsWin32EdgeAssociationRecommended@@YA_NPEBG@Z.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x1800C156C (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge@@@wil@@SA.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::GetFeaturedAppStringId(LPCWCH lpString1, LPCWCH a2, int *a3)
{
  int v3; // ebx
  wchar_t **v7; // r15
  LPCWCH *i; // rsi
  LPCWCH *j; // rsi
  LPCWSTR v11; // [rsp+50h] [rbp+8h] BYREF
  LPCWSTR v12; // [rsp+58h] [rbp+10h] BYREF

  v12 = a2;
  v11 = lpString1;
  v3 = 0;
  *a3 = 0;
  if ( (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge>::__private_IsEnabled() )
  {
    if ( IsProgIdWin32Edge(lpString1) && !IsWin32EdgeAssociationRecommended(a2) )
      return 2147500037LL;
    v7 = &off_18047F390;
    for ( i = (LPCWCH *)&off_18047F390; CompareStringOrdinal(lpString1, -1, *i, -1, 1) != 2; i += 2 )
    {
      if ( (unsigned int)++v3 >= 9 )
        return 2147500037LL;
    }
  }
  else
  {
    v7 = &off_18047F2D0;
    for ( j = (LPCWCH *)&off_18047F2D0; CompareStringOrdinal(lpString1, -1, *j, -1, 1) != 2; j += 2 )
    {
      if ( (unsigned int)++v3 >= 0xC )
        return 2147500037LL;
    }
  }
  *a3 = (int)v7[2 * v3 + 1];
  OpenWithTelemetry::FeaturedAppInfo<unsigned short const * &,unsigned short const * &>(&v12, &v11);
  return 0LL;
}
