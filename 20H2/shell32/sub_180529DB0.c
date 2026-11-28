/*
 * XREFs of sub_180529DB0 @ 0x180529DB0
 * Callers:
 *     sub_1805296B0 @ 0x1805296B0 (sub_1805296B0.c)
 * Callees:
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     sub_180529BA0 @ 0x180529BA0 (sub_180529BA0.c)
 */

__int64 __fastcall sub_180529DB0(__int64 a1, __int64 a2, char *a3)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 104) )
    return 2147549183LL;
  result = sub_180529BA0(a2, a3, (__int64 *)(a1 + 88));
  if ( (int)result >= 0 )
  {
    result = sub_1800A91C4((unsigned __int16 *)a3, (__int64 *)(a1 + 96));
    if ( (int)result >= 0 )
      *(_DWORD *)(a1 + 104) = 1;
  }
  return result;
}
