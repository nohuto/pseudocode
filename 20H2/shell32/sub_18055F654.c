/*
 * XREFs of sub_18055F654 @ 0x18055F654
 * Callers:
 *     sub_18030F574 @ 0x18030F574 (sub_18030F574.c)
 *     sub_18055F690 @ 0x18055F690 (sub_18055F690.c)
 * Callees:
 *     sub_180302668 @ 0x180302668 (sub_180302668.c)
 */

__int64 __fastcall sub_18055F654(DirectUI::Element *a1)
{
  __int64 v1; // rbx
  struct DirectUI::Value *v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  v1 = (__int64)*DirectUI::Element::GetExtent(a1, &v3);
  sub_180302668(&v3);
  return v1;
}
