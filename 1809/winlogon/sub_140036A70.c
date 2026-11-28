/*
 * XREFs of sub_140036A70 @ 0x140036A70
 * Callers:
 *     <none>
 * Callees:
 *     j_free @ 0x140033C28 (j_free.c)
 */

type_info *__fastcall sub_140036A70(type_info *Block, char a2)
{
  type_info::~type_info(Block);
  if ( (a2 & 1) != 0 )
    j_free(Block);
  return Block;
}
