/*
 * XREFs of sub_1C0069500 @ 0x1C0069500
 * Callers:
 *     sub_1C0068F90 @ 0x1C0068F90 (sub_1C0068F90.c)
 *     sub_1C0069150 @ 0x1C0069150 (sub_1C0069150.c)
 *     sub_1C0069410 @ 0x1C0069410 (sub_1C0069410.c)
 *     sub_1C0069460 @ 0x1C0069460 (sub_1C0069460.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0069500(__int64 a1)
{
  if ( !a1 )
    return 3221225485LL;
  if ( *(_DWORD *)a1 == 9 )
    return 3221225659LL;
  if ( *(_DWORD *)a1 || !*(_WORD *)(a1 + 282) )
    return 3221225488LL;
  return (*(_BYTE *)(a1 + 288) & 1) == 0 ? 0xC0000182 : 0;
}
