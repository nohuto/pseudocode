/*
 * XREFs of sub_140056FE0 @ 0x140056FE0
 * Callers:
 *     <none>
 * Callees:
 *     j_free @ 0x140033C28 (j_free.c)
 *     sub_140056FB4 @ 0x140056FB4 (sub_140056FB4.c)
 */

void *__fastcall sub_140056FE0(void *Block, char a2)
{
  sub_140056FB4((__int64)Block);
  if ( (a2 & 1) != 0 )
    j_free(Block);
  return Block;
}
