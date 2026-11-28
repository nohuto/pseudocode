/*
 * XREFs of sub_180310D58 @ 0x180310D58
 * Callers:
 *     sub_180319DBC @ 0x180319DBC (sub_180319DBC.c)
 * Callees:
 *     sub_180301194 @ 0x180301194 (sub_180301194.c)
 */

__int64 __fastcall sub_180310D58(__int64 a1)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax

  *(_BYTE *)(a1 + 200) = 0;
  v2 = StrToID(L"eltRegularTileHeader");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v2);
  *(_QWORD *)(a1 + 208) = sub_180301194((__int64)Descendent);
  return 0LL;
}
