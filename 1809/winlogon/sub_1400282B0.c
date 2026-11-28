/*
 * XREFs of sub_1400282B0 @ 0x1400282B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1400282E8 @ 0x1400282E8 (sub_1400282E8.c)
 *     j_free @ 0x140033C28 (j_free.c)
 */

void *__fastcall sub_1400282B0(void *Block, char a2)
{
  sub_1400282E8();
  if ( (a2 & 1) != 0 )
    j_free(Block);
  return Block;
}
