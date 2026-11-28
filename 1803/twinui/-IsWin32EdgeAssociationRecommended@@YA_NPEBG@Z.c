/*
 * XREFs of ?IsWin32EdgeAssociationRecommended@@YA_NPEBG@Z @ 0x180060BA8
 * Callers:
 *     ?GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z @ 0x1800609D8 (-GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsWin32EdgeAssociationRecommended(LPCWCH lpString1)
{
  LPCWCH *v2; // rbx
  __int128 v4; // [rsp+30h] [rbp-18h]

  v2 = (LPCWCH *)&off_1804040D0;
  while ( 1 )
  {
    v4 = *(_OWORD *)v2;
    if ( CompareStringOrdinal(lpString1, -1, *v2, -1, 1) == 2 )
      break;
    v2 += 2;
    if ( v2 == (LPCWCH *)&off_180404250 )
      return 0;
  }
  return BYTE8(v4);
}
