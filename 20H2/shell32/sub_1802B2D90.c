/*
 * XREFs of sub_1802B2D90 @ 0x1802B2D90
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_757 @ 0x180105860 (SHELL32_757.c)
 */

__int64 __fastcall sub_1802B2D90(__int64 a1, _WORD *a2, unsigned int a3)
{
  return SHELL32_757(*(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 40), 1LL, a2, a3);
}
