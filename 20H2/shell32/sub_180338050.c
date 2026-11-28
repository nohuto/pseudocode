/*
 * XREFs of sub_180338050 @ 0x180338050
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 */

__int64 __fastcall sub_180338050(__int64 a1, unsigned __int16 *a2, IUnknown *a3)
{
  *(_QWORD *)(a1 + 56) = SHELL32_20(a2);
  IUnknown_Set((IUnknown **)(a1 + 48), a3);
  return 0LL;
}
