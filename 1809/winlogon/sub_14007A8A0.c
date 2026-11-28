/*
 * XREFs of sub_14007A8A0 @ 0x14007A8A0
 * Callers:
 *     <none>
 * Callees:
 *     j_free @ 0x140033C28 (j_free.c)
 *     sub_14007A868 @ 0x14007A868 (sub_14007A868.c)
 */

exception *__fastcall sub_14007A8A0(exception *Block, char a2)
{
  sub_14007A868(Block);
  if ( (a2 & 1) != 0 )
    j_free(Block);
  return Block;
}
