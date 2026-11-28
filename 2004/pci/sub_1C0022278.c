/*
 * XREFs of sub_1C0022278 @ 0x1C0022278
 * Callers:
 *     sub_1C0021EB4 @ 0x1C0021EB4 (sub_1C0021EB4.c)
 * Callees:
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 */

_UNKNOWN **__fastcall sub_1C0022278(__int64 a1)
{
  int v1; // r8d
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(unsigned __int16 *)(a1 + 280);
  v4 = 0;
  sub_1C000AB60(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v4, v1 + 8, 4u);
  return sub_1C000A2E0(
           *(_QWORD *)(a1 + 8),
           (unsigned __int8 *)&v4,
           (unsigned int)*(unsigned __int16 *)(a1 + 280) + 12,
           4u);
}
