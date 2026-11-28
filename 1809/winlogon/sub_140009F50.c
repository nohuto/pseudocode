/*
 * XREFs of sub_140009F50 @ 0x140009F50
 * Callers:
 *     <none>
 * Callees:
 *     sub_140009F84 @ 0x140009F84 (sub_140009F84.c)
 *     j_free @ 0x140033C28 (j_free.c)
 */

void *__fastcall sub_140009F50(void *Block, char a2)
{
  sub_140009F84();
  if ( (a2 & 1) != 0 )
    j_free(Block);
  return Block;
}
