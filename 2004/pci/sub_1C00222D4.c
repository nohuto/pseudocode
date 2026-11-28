/*
 * XREFs of sub_1C00222D4 @ 0x1C00222D4
 * Callers:
 *     sub_1C0021D48 @ 0x1C0021D48 (sub_1C0021D48.c)
 *     sub_1C0021F98 @ 0x1C0021F98 (sub_1C0021F98.c)
 * Callees:
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 */

__int64 __fastcall sub_1C00222D4(__int64 a1, char a2, __int64 a3, char a4)
{
  int v4; // r8d
  __int16 v7; // ax
  __int16 v9; // [rsp+48h] [rbp+20h] BYREF

  LOBYTE(v9) = a4;
  v4 = *(unsigned __int16 *)(a1 + 278);
  v9 = 0;
  sub_1C000AB60(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v9, v4 + 6, 2u);
  v7 = v9 & 0xFFF8;
  v9 &= 0xFFF8u;
  if ( a2 )
    v9 = v7 | 1;
  sub_1C000A2E0(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v9, *(unsigned __int16 *)(a1 + 278) + 6, 2u);
  return 0LL;
}
