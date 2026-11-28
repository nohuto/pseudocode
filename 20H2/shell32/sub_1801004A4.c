/*
 * XREFs of sub_1801004A4 @ 0x1801004A4
 * Callers:
 *     sub_18010047C @ 0x18010047C (sub_18010047C.c)
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_1801004F8 @ 0x1801004F8 (sub_1801004F8.c)
 *     sub_18010053C @ 0x18010053C (sub_18010053C.c)
 */

int __fastcall sub_1801004A4(__int64 *a1)
{
  sub_1800DE7B0(a1 + 30);
  a1[31] = 0LL;
  a1[32] = 0LL;
  sub_18010053C(a1);
  sub_1801004F8(a1);
  return DirectUI::Element::DestroyAll((DirectUI::Element *)a1, 1);
}
