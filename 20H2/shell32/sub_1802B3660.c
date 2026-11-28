/*
 * XREFs of sub_1802B3660 @ 0x1802B3660
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_757 @ 0x180105860 (SHELL32_757.c)
 */

__int64 __fastcall sub_1802B3660(__int64 a1, _WORD *a2, unsigned int a3, _DWORD *a4, _DWORD *a5)
{
  __int64 result; // rax
  __int64 v7; // rcx

  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  result = SHELL32_757(*(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 40), 1LL, a2, a3);
  if ( (int)result >= 0 && a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a2[v7] );
    *a5 = v7;
  }
  return result;
}
