/*
 * XREFs of sub_1C00221E0 @ 0x1C00221E0
 * Callers:
 *     sub_1C0021D04 @ 0x1C0021D04 (sub_1C0021D04.c)
 *     sub_1C0021F98 @ 0x1C0021F98 (sub_1C0021F98.c)
 * Callees:
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 */

__int64 __fastcall sub_1C00221E0(__int64 a1, __int64 a2, char a3)
{
  int v4; // r8d
  __int16 v6; // ax
  __int16 v8; // [rsp+40h] [rbp+18h] BYREF

  v4 = *(unsigned __int16 *)(a1 + 276);
  v8 = 0;
  sub_1C000AB60(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v8, v4 + 6, 2u);
  v6 = v8 & 0x7FE0;
  v8 &= 0x7FE0u;
  if ( a3 )
    v8 = v6 | 0x8000;
  sub_1C000A2E0(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v8, *(unsigned __int16 *)(a1 + 276) + 6, 2u);
  return 0LL;
}
