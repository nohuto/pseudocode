/*
 * XREFs of sub_1C0026524 @ 0x1C0026524
 * Callers:
 *     sub_1C00036CC @ 0x1C00036CC (sub_1C00036CC.c)
 *     sub_1C0009BEC @ 0x1C0009BEC (sub_1C0009BEC.c)
 * Callees:
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 */

_UNKNOWN **__fastcall sub_1C0026524(__int64 a1)
{
  __int64 v1; // rbx
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 200);
  v3 = 0;
  sub_1C000AB60(*(_QWORD *)(v1 + 8), (unsigned __int8 *)&v3, *(unsigned __int16 *)(v1 + 376) + 8, 2u);
  v3 |= 8u;
  return sub_1C000A2E0(
           *(_QWORD *)(v1 + 8),
           (unsigned __int8 *)&v3,
           (unsigned int)*(unsigned __int16 *)(v1 + 376) + 8,
           2u);
}
