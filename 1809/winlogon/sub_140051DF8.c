/*
 * XREFs of sub_140051DF8 @ 0x140051DF8
 * Callers:
 *     sub_1400528F4 @ 0x1400528F4 (sub_1400528F4.c)
 * Callees:
 *     sub_140050EDC @ 0x140050EDC (sub_140050EDC.c)
 *     sub_140051CE0 @ 0x140051CE0 (sub_140051CE0.c)
 */

__int64 __fastcall sub_140051DF8(__int64 a1, int a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  signed __int32 v9; // eax
  unsigned __int32 v10; // ebx
  unsigned int v11; // r8d
  int v13; // [rsp+20h] [rbp-38h]

  v9 = sub_140050EDC(a1, a2, a3, a4, v13, a6);
  v10 = v9;
  if ( v9 > 0 )
    v11 = (unsigned __int16)v9 | 0x80070000;
  else
    v11 = v9;
  sub_140051CE0(a1, a2, a3, 0LL, 0LL, a6, 3, v11);
  return v10;
}
