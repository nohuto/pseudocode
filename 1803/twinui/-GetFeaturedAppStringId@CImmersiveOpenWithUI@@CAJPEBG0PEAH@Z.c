/*
 * XREFs of ?GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z @ 0x1800609D8
 * Callers:
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x1801E01A8 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 * Callees:
 *     ??$FeaturedAppInfo@AEAPEBGAEAPEBG@OpenWithTelemetry@@SAXAEAPEBG0@Z @ 0x180060140 (--$FeaturedAppInfo@AEAPEBGAEAPEBG@OpenWithTelemetry@@SAXAEAPEBG0@Z.c)
 *     ?IsProgIdWin32Edge@@YA_NPEBG@Z @ 0x180060AD0 (-IsProgIdWin32Edge@@YA_NPEBG@Z.c)
 *     ?IsWin32EdgeAssociationRecommended@@YA_NPEBG@Z @ 0x180060BA8 (-IsWin32EdgeAssociationRecommended@@YA_NPEBG@Z.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x180060E14 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge@@@wil@@SA.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::GetFeaturedAppStringId(
        const unsigned __int16 *lpString1,
        const unsigned __int16 *a2,
        int *a3)
{
  int v3; // ebx
  wchar_t **v8; // r15
  LPCWCH *i; // rsi
  LPCWCH *j; // rsi
  const unsigned __int16 *v11; // [rsp+50h] [rbp+8h] BYREF
  const unsigned __int16 *v12; // [rsp+58h] [rbp+10h] BYREF

  v12 = a2;
  v11 = lpString1;
  v3 = 0;
  *a3 = 0;
  if ( (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge>::__private_IsEnabled() )
  {
    if ( IsProgIdWin32Edge((LPCWCH)lpString1) && !IsWin32EdgeAssociationRecommended((LPCWCH)a2) )
      return 2147500037LL;
    v8 = &off_180404C90;
    for ( i = (LPCWCH *)&off_180404C90; CompareStringOrdinal((LPCWCH)lpString1, -1, *i, -1, 1) != 2; i += 2 )
    {
      if ( (unsigned int)++v3 >= 9 )
        return 2147500037LL;
    }
  }
  else
  {
    v8 = &off_180404BD0;
    for ( j = (LPCWCH *)&off_180404BD0; CompareStringOrdinal((LPCWCH)lpString1, -1, *j, -1, 1) != 2; j += 2 )
    {
      if ( (unsigned int)++v3 >= 0xC )
        return 2147500037LL;
    }
  }
  *a3 = (int)v8[2 * v3 + 1];
  OpenWithTelemetry::FeaturedAppInfo<unsigned short const * &,unsigned short const * &>(&v12, &v11);
  return 0LL;
}
