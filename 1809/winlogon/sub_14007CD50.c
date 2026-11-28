/*
 * XREFs of sub_14007CD50 @ 0x14007CD50
 * Callers:
 *     <none>
 * Callees:
 *     j_free @ 0x140033C28 (j_free.c)
 */

_QWORD *__fastcall sub_14007CD50(_QWORD *Block, char a2)
{
  HMODULE v4; // rcx

  *Block = off_140085610;
  v4 = (HMODULE)Block[9];
  if ( v4 )
  {
    FreeLibrary(v4);
    Block[9] = 0LL;
  }
  *Block = off_140082580;
  if ( (a2 & 1) != 0 )
    j_free(Block);
  return Block;
}
