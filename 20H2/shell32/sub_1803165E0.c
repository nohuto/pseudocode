/*
 * XREFs of sub_1803165E0 @ 0x1803165E0
 * Callers:
 *     sub_180305E40 @ 0x180305E40 (sub_180305E40.c)
 *     sub_180307980 @ 0x180307980 (sub_180307980.c)
 *     sub_180307F40 @ 0x180307F40 (sub_180307F40.c)
 *     sub_180307FF0 @ 0x180307FF0 (sub_180307FF0.c)
 * Callees:
 *     sub_1803011EC @ 0x1803011EC (sub_1803011EC.c)
 */

__int64 __fastcall sub_1803165E0(__int64 a1)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v4; // rax

  v1 = *(DirectUI::Element **)(a1 + 152);
  v2 = StrToID(L"eltPauseButton");
  Descendent = DirectUI::Element::FindDescendent(v1, v2);
  v4 = sub_1803011EC((__int64)Descendent);
  return sub_1804653C8(v4, 2LL);
}
