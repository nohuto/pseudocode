/*
 * XREFs of sub_1C000EFF0 @ 0x1C000EFF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 */

_UNKNOWN **__fastcall sub_1C000EFF0(__int64 a1, __int16 a2)
{
  *(_WORD *)(*(_QWORD *)(a1 + 200) + 46LL) ^= (*(_WORD *)(*(_QWORD *)(a1 + 200) + 46LL) ^ (a2 << 13)) & 0x6000;
  return sub_1C000A2E0(
           *(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL),
           (unsigned __int8 *)(*(_QWORD *)(a1 + 200) + 46LL),
           (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL) + 60LL) + 40,
           2u);
}
