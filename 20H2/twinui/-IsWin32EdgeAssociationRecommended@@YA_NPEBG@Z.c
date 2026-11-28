/*
 * XREFs of ?IsWin32EdgeAssociationRecommended@@YA_NPEBG@Z @ 0x180246F94
 * Callers:
 *     ?GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z @ 0x180245CD4 (-GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsWin32EdgeAssociationRecommended(LPCWCH lpString1)
{
  LPCWCH *v2; // rbx
  __int128 v4; // [rsp+30h] [rbp-18h]

  v2 = (LPCWCH *)&off_180474E40;
  while ( 1 )
  {
    v4 = *(_OWORD *)v2;
    if ( CompareStringOrdinal(lpString1, -1, *v2, -1, 1) == 2 )
      break;
    v2 += 2;
    if ( v2 == (LPCWCH *)&`CFileSysBindData::QueryInterface'::`2'::qit )
      return 0;
  }
  return BYTE8(v4);
}
