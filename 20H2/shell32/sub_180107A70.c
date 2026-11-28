/*
 * XREFs of sub_180107A70 @ 0x180107A70
 * Callers:
 *     sub_180132A80 @ 0x180132A80 (sub_180132A80.c)
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 */

__int64 __fastcall sub_180107A70(__int64 a1, IUnknown *a2)
{
  *(_DWORD *)(a1 + 36) = 0;
  sub_1800DE7B0((__int64 *)(a1 + 40));
  IUnknown_Set((IUnknown **)(a1 + 16), a2);
  return 0LL;
}
