/*
 * XREFs of sub_1800DE550 @ 0x1800DE550
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800DE7C8 @ 0x1800DE7C8 (sub_1800DE7C8.c)
 */

__int64 __fastcall sub_1800DE550(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  __int64 result; // rax

  *a4 = 0LL;
  result = 1LL;
  if ( (a3 & 0x40) != 0 )
    return sub_1800DE7C8(a3, (a1 + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 32) >> 64));
  return result;
}
