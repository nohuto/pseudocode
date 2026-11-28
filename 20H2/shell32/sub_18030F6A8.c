/*
 * XREFs of sub_18030F6A8 @ 0x18030F6A8
 * Callers:
 *     sub_180306110 @ 0x180306110 (sub_180306110.c)
 *     sub_180306390 @ 0x180306390 (sub_180306390.c)
 *     sub_180306C80 @ 0x180306C80 (sub_180306C80.c)
 *     sub_180306F80 @ 0x180306F80 (sub_180306F80.c)
 *     sub_180306FD0 @ 0x180306FD0 (sub_180306FD0.c)
 *     sub_180307980 @ 0x180307980 (sub_180307980.c)
 *     sub_180307D90 @ 0x180307D90 (sub_180307D90.c)
 *     sub_18030A0F8 @ 0x18030A0F8 (sub_18030A0F8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18030F6A8(DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax

  v2 = StrToID(L"eltProgressBar");
  Descendent = DirectUI::Element::FindDescendent(a1, v2);
  return (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 360LL))(Descendent);
}
