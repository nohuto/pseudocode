/*
 * XREFs of sub_14006FCE4 @ 0x14006FCE4
 * Callers:
 *     sub_140012430 @ 0x140012430 (sub_140012430.c)
 *     sub_140020990 @ 0x140020990 (sub_140020990.c)
 *     sub_140020DE0 @ 0x140020DE0 (sub_140020DE0.c)
 *     sub_1400736E4 @ 0x1400736E4 (sub_1400736E4.c)
 * Callees:
 *     <none>
 */

__int64 sub_14006FCE4(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, __int64 a5, ...)
{
  __int64 v5; // r10
  __int64 v6; // rax
  bool v7; // zf

  v5 = -1LL;
  if ( a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_WORD *)(a5 + 2 * v6) );
  }
  v7 = a4 == 0LL;
  if ( a4 )
  {
    do
      ++v5;
    while ( *(_WORD *)&a4[2 * v5] );
    v7 = a4 == 0LL;
  }
  if ( v7 )
    a4 = L"NULL";
  return EtwTraceMessage(a1, 43LL, a3, a2, a4);
}
