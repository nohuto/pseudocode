/*
 * XREFs of sub_180315500 @ 0x180315500
 * Callers:
 *     sub_180305A50 @ 0x180305A50 (sub_180305A50.c)
 *     sub_180305B40 @ 0x180305B40 (sub_180305B40.c)
 *     sub_180305C80 @ 0x180305C80 (sub_180305C80.c)
 *     sub_180305D60 @ 0x180305D60 (sub_180305D60.c)
 *     sub_180305E40 @ 0x180305E40 (sub_180305E40.c)
 *     sub_180305F40 @ 0x180305F40 (sub_180305F40.c)
 *     sub_180306110 @ 0x180306110 (sub_180306110.c)
 *     sub_180306C80 @ 0x180306C80 (sub_180306C80.c)
 *     sub_180306FD0 @ 0x180306FD0 (sub_180306FD0.c)
 *     sub_180307380 @ 0x180307380 (sub_180307380.c)
 *     sub_180307980 @ 0x180307980 (sub_180307980.c)
 *     sub_180307B60 @ 0x180307B60 (sub_180307B60.c)
 *     sub_180307F40 @ 0x180307F40 (sub_180307F40.c)
 *     sub_180307FF0 @ 0x180307FF0 (sub_180307FF0.c)
 *     sub_1803080B0 @ 0x1803080B0 (sub_1803080B0.c)
 *     sub_18030C2B4 @ 0x18030C2B4 (sub_18030C2B4.c)
 *     sub_18030C4A0 @ 0x18030C4A0 (sub_18030C4A0.c)
 *     sub_18030EBD0 @ 0x18030EBD0 (sub_18030EBD0.c)
 *     sub_180313AAC @ 0x180313AAC (sub_180313AAC.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180315500(__int64 a1, bool a2)
{
  DirectUI::Element *v2; // rbx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax

  v2 = *(DirectUI::Element **)(a1 + 152);
  v4 = StrToID(L"eltCancelButton");
  Descendent = DirectUI::Element::FindDescendent(v2, v4);
  return DirectUI::Element::SetEnabled(Descendent, a2);
}
