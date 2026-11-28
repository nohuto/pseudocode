/*
 * XREFs of sub_18055F424 @ 0x18055F424
 * Callers:
 *     sub_18040AE40 @ 0x18040AE40 (sub_18040AE40.c)
 *     sub_18055F490 @ 0x18055F490 (sub_18055F490.c)
 * Callees:
 *     sub_180302668 @ 0x180302668 (sub_180302668.c)
 *     sub_18055FA84 @ 0x18055FA84 (sub_18055FA84.c)
 */

void __fastcall sub_18055F424(DirectUI::Element *a1, __int64 a2, tagRECT *a3)
{
  const struct tagSIZE *Extent; // rax
  __int64 v6; // rdx
  struct DirectUI::Value *v7; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0LL;
  Extent = DirectUI::Element::GetExtent(a1, &v7);
  SetRect(a3, 0, 0, Extent->cx, Extent->cy);
  sub_18055FA84(a1, v6, a3);
  sub_180302668(&v7);
}
