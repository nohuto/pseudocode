/*
 * XREFs of sub_1802A4378 @ 0x1802A4378
 * Callers:
 *     sub_1802A40B4 @ 0x1802A40B4 (sub_1802A40B4.c)
 * Callees:
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1802A4014 @ 0x1802A4014 (sub_1802A4014.c)
 */

__int64 __fastcall sub_1802A4378(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  unsigned __int64 v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // rax

  v4 = 0;
  sub_1800B465C((_RTL_RUN_ONCE *)&stru_1806D80E8);
  v5 = 0LL;
  v6 = 0LL;
  do
  {
    if ( v5 >= (unsigned __int64)*(&xmmword_1806D8128 + 1) )
      break;
    v7 = *(_QWORD *)((char *)xmmword_1806D8128 + v6) - *(_QWORD *)a1;
    if ( !v7 )
      v7 = *(_QWORD *)((char *)xmmword_1806D8128 + v6 + 8) - *(_QWORD *)(a1 + 8);
    if ( !v7 )
    {
      v4 = 1;
      sub_1802A4014((__int128 *)a1, a2);
    }
    ++v5;
    v6 += 536LL;
  }
  while ( !v4 );
  LeaveCriticalSection(&stru_1806D80E8);
  return v4;
}
