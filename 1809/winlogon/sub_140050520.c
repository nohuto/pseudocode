/*
 * XREFs of sub_140050520 @ 0x140050520
 * Callers:
 *     <none>
 * Callees:
 *     sub_140009F84 @ 0x140009F84 (sub_140009F84.c)
 *     j_free @ 0x140033C28 (j_free.c)
 */

void *__fastcall sub_140050520(void *Block, char a2)
{
  sub_140009F84((__int64)Block);
  if ( (a2 & 1) != 0 )
    j_free(Block);
  return Block;
}
