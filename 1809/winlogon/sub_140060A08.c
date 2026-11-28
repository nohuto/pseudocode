/*
 * XREFs of sub_140060A08 @ 0x140060A08
 * Callers:
 *     sub_1400648DC @ 0x1400648DC (sub_1400648DC.c)
 *     sub_140072AA0 @ 0x140072AA0 (sub_140072AA0.c)
 * Callees:
 *     sub_140051CE0 @ 0x140051CE0 (sub_140051CE0.c)
 */

__int64 __fastcall sub_140060A08(__int64 a1, int a2, __int64 a3, __int64 a4, int a5, __int64 a6, int a7, int a8)
{
  unsigned int v8; // ebx

  v8 = a8;
  if ( a8 > 0 )
    v8 = (unsigned __int16)a8 | 0x80070000;
  sub_140051CE0(a1, a2, a3, 0LL, 0LL, a6, a7, v8);
  return v8;
}
