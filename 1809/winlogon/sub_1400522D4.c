/*
 * XREFs of sub_1400522D4 @ 0x1400522D4
 * Callers:
 *     sub_140050158 @ 0x140050158 (sub_140050158.c)
 *     sub_1400523A8 @ 0x1400523A8 (sub_1400523A8.c)
 *     sub_140060DE8 @ 0x140060DE8 (sub_140060DE8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1400522D4(__int64 a1)
{
  __int64 v2; // rax

  if ( !a1 )
    return 2LL;
  v2 = -1LL;
  do
    ++v2;
  while ( *(_WORD *)(a1 + 2 * v2) );
  return 2 * v2 + 2;
}
