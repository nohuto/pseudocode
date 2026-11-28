/*
 * XREFs of sub_180510AD8 @ 0x180510AD8
 * Callers:
 *     sub_18024CBE0 @ 0x18024CBE0 (sub_18024CBE0.c)
 *     sub_18024CCC0 @ 0x18024CCC0 (sub_18024CCC0.c)
 *     sub_18024CE80 @ 0x18024CE80 (sub_18024CE80.c)
 *     sub_18024D2A0 @ 0x18024D2A0 (sub_18024D2A0.c)
 *     sub_180510B90 @ 0x180510B90 (sub_180510B90.c)
 * Callees:
 *     sub_180510168 @ 0x180510168 (sub_180510168.c)
 */

__int64 __fastcall sub_180510AD8(__int64 a1, IUnknown *a2)
{
  __int64 result; // rax

  result = 1LL;
  if ( a2 )
    return (unsigned int)sub_180510168(a2, 0LL) != 0 ? 1048577 : 257;
  return result;
}
