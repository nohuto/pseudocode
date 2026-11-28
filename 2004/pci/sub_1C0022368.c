/*
 * XREFs of sub_1C0022368 @ 0x1C0022368
 * Callers:
 *     sub_1C0021D8C @ 0x1C0021D8C (sub_1C0021D8C.c)
 *     sub_1C0021EB4 @ 0x1C0021EB4 (sub_1C0021EB4.c)
 * Callees:
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 */

__int64 __fastcall sub_1C0022368(__int64 a1, char a2, char a3)
{
  int v4; // r8d
  __int16 v7; // ax
  __int16 v9; // [rsp+48h] [rbp+10h] BYREF

  v4 = *(unsigned __int16 *)(a1 + 280);
  v9 = 0;
  sub_1C000AB60(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v9, v4 + 4, 2u);
  v7 = v9 & 0xFFFC;
  v9 &= 0xFFFCu;
  if ( a2 )
  {
    v7 |= 1u;
    v9 = v7;
  }
  if ( a3 )
    v9 = v7 | 2;
  sub_1C000A2E0(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v9, *(unsigned __int16 *)(a1 + 280) + 4, 2u);
  return 0LL;
}
