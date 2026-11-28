/*
 * XREFs of sub_140051E8C @ 0x140051E8C
 * Callers:
 *     sub_1400522FC @ 0x1400522FC (sub_1400522FC.c)
 * Callees:
 *     sub_140050EDC @ 0x140050EDC (sub_140050EDC.c)
 *     sub_140051CE0 @ 0x140051CE0 (sub_140051CE0.c)
 */

__int64 __fastcall sub_140051E8C(__int64 a1, int a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  signed __int32 v9; // eax
  unsigned int v10; // ebx
  int v12; // [rsp+20h] [rbp-38h]

  v9 = sub_140050EDC(a1, a2, a3, a4, v12, a6);
  v10 = v9;
  if ( v9 > 0 )
    v10 = (unsigned __int16)v9 | 0x80070000;
  sub_140051CE0(a1, a2, a3, 0LL, 0LL, a6, 1, v10);
  return v10;
}
