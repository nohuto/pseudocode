/*
 * XREFs of ?IsWin32EdgeAssociationRecommended@@YA_NPEBG@Z @ 0x1800BCB88
 * Callers:
 *     ?GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z @ 0x1800BC998 (-GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsWin32EdgeAssociationRecommended(const wchar_t *extOrUriScheme)
{
  const RecommendedAssociation *v2; // rbx
  RecommendedAssociation assoc; // [rsp+30h] [rbp-18h]

  v2 = Win32EdgeRecommendedAssociations;
  while ( 1 )
  {
    assoc = *v2;
    if ( CompareStringOrdinal(extOrUriScheme, -1, v2->extOrUriScheme, -1, 1) == 2 )
      break;
    if ( ++v2 == (const RecommendedAssociation *)s_propertyInfoArray )
      return 0;
  }
  return assoc.recommend;
}
