/*
 * XREFs of ?IsFeaturedAppDisabledForCategory@@YA_NPEBG@Z @ 0x180254E14
 * Callers:
 *     ?IsProgIdFeaturedApp@@YA_NPEBG@Z @ 0x180254F94 (-IsProgIdFeaturedApp@@YA_NPEBG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsFeaturedAppDisabledForCategory(LPCWCH lpString1)
{
  if ( CompareStringOrdinal(lpString1, -1, L"Music", -1, 1) == 2 )
    return IsFeaturedApplicationDisabled(0LL);
  if ( CompareStringOrdinal(lpString1, -1, L"Video", -1, 1) == 2 )
    return IsFeaturedApplicationDisabled(1LL);
  return 0;
}
