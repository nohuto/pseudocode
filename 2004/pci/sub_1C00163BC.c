/*
 * XREFs of sub_1C00163BC @ 0x1C00163BC
 * Callers:
 *     sub_1C0061230 @ 0x1C0061230 (sub_1C0061230.c)
 * Callees:
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 */

__int64 __fastcall sub_1C00163BC(__int64 a1)
{
  __int64 v1; // rbx
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  sub_1C000AB60(v1, (unsigned __int8 *)&v3, *(unsigned __int8 *)(v1 + 60) + 40, 2u);
  v3 &= ~0x40u;
  sub_1C000A2E0(v1, (unsigned __int8 *)&v3, *(unsigned __int8 *)(v1 + 60) + 40, 2u);
  return 0LL;
}
