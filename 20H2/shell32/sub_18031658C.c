/*
 * XREFs of sub_18031658C @ 0x18031658C
 * Callers:
 *     sub_180305D60 @ 0x180305D60 (sub_180305D60.c)
 *     sub_180306110 @ 0x180306110 (sub_180306110.c)
 *     sub_180306C80 @ 0x180306C80 (sub_180306C80.c)
 *     sub_180306FD0 @ 0x180306FD0 (sub_180306FD0.c)
 *     sub_180307B60 @ 0x180307B60 (sub_180307B60.c)
 * Callees:
 *     sub_1803011EC @ 0x1803011EC (sub_1803011EC.c)
 */

__int64 __fastcall sub_18031658C(__int64 a1)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v4; // rax

  v1 = *(DirectUI::Element **)(a1 + 152);
  v2 = StrToID(L"eltPauseButton");
  Descendent = DirectUI::Element::FindDescendent(v1, v2);
  v4 = sub_1803011EC((__int64)Descendent);
  return sub_1804653C8(v4, 1LL);
}
