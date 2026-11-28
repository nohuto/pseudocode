/*
 * XREFs of ?IsProgIdWin32Edge@@YA_NPEBG@Z @ 0x1800BCA9C
 * Callers:
 *     ?GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z @ 0x1800BC998 (-GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall IsProgIdWin32Edge(const wchar_t *progId)
{
  const RecommendedAssociation *v1; // rbx
  const wchar_t *extOrUriScheme; // rsi
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rcx
  __int64 v6; // rax

  v1 = (const RecommendedAssociation *)Win32EdgeStabilityArray;
  while ( 1 )
  {
    extOrUriScheme = v1->extOrUriScheme;
    if ( !FindStringOrdinal(0x100000u, progId, -1, v1->extOrUriScheme, -1, 1) )
    {
      if ( CompareStringOrdinal(progId, -1, extOrUriScheme, -1, 1) == 2 )
        break;
      v4 = -1LL;
      do
        ++v4;
      while ( extOrUriScheme[v4] );
      v5 = -1LL;
      do
        ++v5;
      while ( progId[v5] );
      if ( v4 < v5 )
      {
        v6 = -1LL;
        do
          ++v6;
        while ( extOrUriScheme[v6] );
        if ( progId[v6] == 46 )
          break;
      }
    }
    v1 = (const RecommendedAssociation *)((char *)v1 + 24);
    if ( v1 == Win32EdgeRecommendedAssociations )
      return 0;
  }
  return 1;
}
