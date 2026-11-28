/*
 * XREFs of sub_1802143D4 @ 0x1802143D4
 * Callers:
 *     sub_1802406F0 @ 0x1802406F0 (sub_1802406F0.c)
 *     sub_180439CC0 @ 0x180439CC0 (sub_180439CC0.c)
 *     sub_18045BC54 @ 0x18045BC54 (sub_18045BC54.c)
 * Callees:
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 */

int __fastcall sub_1802143D4(PCWSTR psz1, PCWSTR psz2)
{
  if ( SHRestricted(REST_NOSTRCMPLOGICAL) )
    return StrCmpIW(psz1, psz2);
  else
    return StrCmpLogicalW(psz1, psz2);
}
