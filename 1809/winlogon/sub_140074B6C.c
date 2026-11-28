/*
 * XREFs of sub_140074B6C @ 0x140074B6C
 * Callers:
 *     sub_14007BAB0 @ 0x14007BAB0 (sub_14007BAB0.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall sub_140074B6C(HKEY *a1)
{
  HKEY v2; // rcx
  LSTATUS result; // eax

  v2 = *a1;
  if ( v2 )
  {
    result = RegCloseKey(v2);
    *a1 = 0LL;
  }
  return result;
}
