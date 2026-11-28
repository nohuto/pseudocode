/*
 * XREFs of sub_140007F44 @ 0x140007F44
 * Callers:
 *     sub_140007700 @ 0x140007700 (sub_140007700.c)
 *     sub_140007FF0 @ 0x140007FF0 (sub_140007FF0.c)
 *     sub_140009D20 @ 0x140009D20 (sub_140009D20.c)
 *     sub_14002F4C0 @ 0x14002F4C0 (sub_14002F4C0.c)
 *     sub_14005AC5C @ 0x14005AC5C (sub_14005AC5C.c)
 *     sub_14005AF48 @ 0x14005AF48 (sub_14005AF48.c)
 *     sub_140064310 @ 0x140064310 (sub_140064310.c)
 * Callees:
 *     sub_14002AB58 @ 0x14002AB58 (sub_14002AB58.c)
 *     sub_14002F658 @ 0x14002F658 (sub_14002F658.c)
 */

__int64 sub_140007F44()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( (unsigned int)sub_14002F658() )
    return (unsigned int)sub_14002AB58() != 0;
  return v0;
}
