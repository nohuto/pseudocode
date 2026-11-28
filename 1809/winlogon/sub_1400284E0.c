/*
 * XREFs of sub_1400284E0 @ 0x1400284E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_140028518 @ 0x140028518 (sub_140028518.c)
 *     j_free @ 0x140033C28 (j_free.c)
 */

void *__fastcall sub_1400284E0(void *Block, char a2)
{
  sub_140028518();
  if ( (a2 & 1) != 0 )
    j_free(Block);
  return Block;
}
