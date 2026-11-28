/*
 * XREFs of sub_140069DCC @ 0x140069DCC
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     sub_14007DE30 @ 0x14007DE30 (sub_14007DE30.c)
 *     sub_14007E100 @ 0x14007E100 (sub_14007E100.c)
 */

__int64 sub_140069DCC()
{
  unsigned int v0; // ebx

  if ( !(unsigned int)sub_14007E100() )
    return 0;
  v0 = 1;
  if ( (int)sub_14007DE30(1LL) >= 0 )
    return 0;
  return v0;
}
