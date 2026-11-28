/*
 * XREFs of sub_18048AB38 @ 0x18048AB38
 * Callers:
 *     sub_18048ACE4 @ 0x18048ACE4 (sub_18048ACE4.c)
 *     sub_180532320 @ 0x180532320 (sub_180532320.c)
 *     sub_18053EF10 @ 0x18053EF10 (sub_18053EF10.c)
 *     sub_1805400B0 @ 0x1805400B0 (sub_1805400B0.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_18048AB38(__int64 a1, int a2)
{
  _DWORD *result; // rax

  result = LocalAlloc(0x40u, 0x30uLL);
  if ( result )
  {
    *(_QWORD *)result = a1;
    result[2] = a2;
  }
  return result;
}
