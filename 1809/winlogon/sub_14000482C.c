/*
 * XREFs of sub_14000482C @ 0x14000482C
 * Callers:
 *     sub_140001880 @ 0x140001880 (sub_140001880.c)
 * Callees:
 *     sub_1400054F4 @ 0x1400054F4 (sub_1400054F4.c)
 *     sub_140037A40 @ 0x140037A40 (sub_140037A40.c)
 */

__int64 __fastcall sub_14000482C(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v4; // [rsp+54h] [rbp+1Ch]
  int v5; // [rsp+58h] [rbp+20h] BYREF
  __int16 v6; // [rsp+5Ch] [rbp+24h]

  HIBYTE(v4) = BYTE5(a3);
  if ( (dword_1400AB37C & 0x30) == 0 )
    sub_1400054F4();
  LOBYTE(v4) = 3;
  v5 = 0;
  v6 = v4;
  return sub_140037A40(&dword_1400AB37C, 4877938LL, &v5);
}
