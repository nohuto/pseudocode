/*
 * XREFs of sub_180070AD0 @ 0x180070AD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180070B54 @ 0x180070B54 (sub_180070B54.c)
 *     sub_1800718FC @ 0x1800718FC (sub_1800718FC.c)
 */

__int64 __fastcall sub_180070AD0(__int64 a1, IUnknown *a2)
{
  IUnknown_Set((IUnknown **)(a1 + 8), a2);
  sub_1800718FC(a1 - 208, a2 != 0LL);
  sub_180070B54(a1 - 208);
  return 0LL;
}
