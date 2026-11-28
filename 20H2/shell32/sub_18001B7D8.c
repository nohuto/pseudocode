/*
 * XREFs of sub_18001B7D8 @ 0x18001B7D8
 * Callers:
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     sub_1801036F0 @ 0x1801036F0 (sub_1801036F0.c)
 *     sub_1801EA320 @ 0x1801EA320 (sub_1801EA320.c)
 *     sub_180210CC0 @ 0x180210CC0 (sub_180210CC0.c)
 *     sub_18027C7C4 @ 0x18027C7C4 (sub_18027C7C4.c)
 *     sub_1802F4708 @ 0x1802F4708 (sub_1802F4708.c)
 *     sub_18031F860 @ 0x18031F860 (sub_18031F860.c)
 *     sub_18035A9A0 @ 0x18035A9A0 (sub_18035A9A0.c)
 *     sub_180363700 @ 0x180363700 (sub_180363700.c)
 *     sub_180366F70 @ 0x180366F70 (sub_180366F70.c)
 *     sub_1803673BC @ 0x1803673BC (sub_1803673BC.c)
 *     sub_180481980 @ 0x180481980 (sub_180481980.c)
 *     sub_180482328 @ 0x180482328 (sub_180482328.c)
 *     sub_180484B68 @ 0x180484B68 (sub_180484B68.c)
 *     sub_1804A9C60 @ 0x1804A9C60 (sub_1804A9C60.c)
 *     sub_18052B960 @ 0x18052B960 (sub_18052B960.c)
 *     sub_180541034 @ 0x180541034 (sub_180541034.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001B7D8(_WORD *a1)
{
  __int64 result; // rax
  _WORD *v2; // rdx

  result = 0LL;
  if ( !a1 )
    return 1LL;
  if ( !*a1 )
    return 1LL;
  v2 = (_WORD *)((char *)a1 + (unsigned __int16)*a1);
  if ( !v2 || !*v2 )
    return 1LL;
  return result;
}
