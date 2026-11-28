/*
 * XREFs of sub_180029B10 @ 0x180029B10
 * Callers:
 *     sub_180029A34 @ 0x180029A34 (sub_180029A34.c)
 * Callees:
 *     sub_18009988C @ 0x18009988C (sub_18009988C.c)
 */

__int64 __fastcall sub_180029B10(struct DirectUI::Layout *a1, DirectUI::Element *a2)
{
  int v3; // ebx
  struct DirectUI::Layout *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a1;
  v3 = sub_18009988C(&v5);
  if ( v3 >= 0 )
  {
    v3 = DirectUI::Element::SetLayout(a2, v5);
    if ( v3 < 0 )
      DirectUI::Layout::Destroy(v5);
  }
  return (unsigned int)v3;
}
