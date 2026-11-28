/*
 * XREFs of sub_14002AB58 @ 0x14002AB58
 * Callers:
 *     sub_140007F44 @ 0x140007F44 (sub_140007F44.c)
 *     sub_140007FF0 @ 0x140007FF0 (sub_140007FF0.c)
 *     sub_140016460 @ 0x140016460 (sub_140016460.c)
 * Callees:
 *     sub_14002AB88 @ 0x14002AB88 (sub_14002AB88.c)
 *     sub_14002ABD0 @ 0x14002ABD0 (sub_14002ABD0.c)
 */

__int64 __fastcall sub_14002AB58(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( (unsigned int)sub_14002AB88(a1) || (unsigned int)sub_14002ABD0() )
    return 1;
  return v1;
}
