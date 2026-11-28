/*
 * XREFs of sub_1400666F0 @ 0x1400666F0
 * Callers:
 *     sub_14000DF40 @ 0x14000DF40 (sub_14000DF40.c)
 *     sub_14001F2B0 @ 0x14001F2B0 (sub_14001F2B0.c)
 *     sub_140020290 @ 0x140020290 (sub_140020290.c)
 *     sub_140020990 @ 0x140020990 (sub_140020990.c)
 *     sub_140020DE0 @ 0x140020DE0 (sub_140020DE0.c)
 *     sub_140033024 @ 0x140033024 (sub_140033024.c)
 *     sub_140066310 @ 0x140066310 (sub_140066310.c)
 *     sub_1400736E4 @ 0x1400736E4 (sub_1400736E4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1400666F0(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, __int64 a5)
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
