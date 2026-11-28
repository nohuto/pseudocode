/*
 * XREFs of sub_18055F3E4 @ 0x18055F3E4
 * Callers:
 *     sub_18055F72C @ 0x18055F72C (sub_18055F72C.c)
 *     sub_18055FA84 @ 0x18055FA84 (sub_18055FA84.c)
 * Callees:
 *     sub_180302668 @ 0x180302668 (sub_180302668.c)
 */

void __fastcall sub_18055F3E4(DirectUI::Element *a1, __int64 a2, struct tagRECT *a3)
{
  struct DirectUI::Value *v3; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  *a3 = *DirectUI::Element::GetBorderThickness(a1, &v3);
  sub_180302668(&v3);
}
