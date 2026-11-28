/*
 * XREFs of sub_14007E210 @ 0x14007E210
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     sub_140080E0C @ 0x140080E0C (sub_140080E0C.c)
 */

__int64 sub_14007E210()
{
  __int64 result; // rax

  if ( dword_1400AB510 != 1 )
    sub_140080E0C();
  result = 0LL;
  if ( dword_1400AB500 || dword_1400AB514 )
    return 1LL;
  return result;
}
