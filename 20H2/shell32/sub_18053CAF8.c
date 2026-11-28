/*
 * XREFs of sub_18053CAF8 @ 0x18053CAF8
 * Callers:
 *     sub_1800B15E0 @ 0x1800B15E0 (sub_1800B15E0.c)
 *     sub_180539C94 @ 0x180539C94 (sub_180539C94.c)
 *     sub_18053AD80 @ 0x18053AD80 (sub_18053AD80.c)
 *     sub_180547634 @ 0x180547634 (sub_180547634.c)
 *     sub_180547938 @ 0x180547938 (sub_180547938.c)
 *     sub_1805485D8 @ 0x1805485D8 (sub_1805485D8.c)
 *     sub_1805486F0 @ 0x1805486F0 (sub_1805486F0.c)
 *     sub_180548FA0 @ 0x180548FA0 (sub_180548FA0.c)
 *     sub_180549480 @ 0x180549480 (sub_180549480.c)
 *     sub_18054F2E0 @ 0x18054F2E0 (sub_18054F2E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18053CAF8(__int64 a1, unsigned int a2)
{
  IUnknown *v2; // r8

  v2 = *(IUnknown **)(a1 + 312);
  if ( *(_QWORD *)(a1 + 320) )
    v2 = *(IUnknown **)(a1 + 320);
  return sub_18053A738(v2, a2);
}
