/*
 * XREFs of sub_1800F17D4 @ 0x1800F17D4
 * Callers:
 *     sub_1800F06D0 @ 0x1800F06D0 (sub_1800F06D0.c)
 * Callees:
 *     sub_1800C5A20 @ 0x1800C5A20 (sub_1800C5A20.c)
 */

__int64 __fastcall sub_1800F17D4(DirectUI::Element *a1, __int64 a2, HICON a3)
{
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax

  v5 = StrToID(L"ActionButtonIcon");
  Descendent = DirectUI::Element::FindDescendent(a1, v5);
  if ( Descendent )
    return sub_1800C5A20(Descendent, a3, 1);
  DestroyIcon(a3);
  return 2147500037LL;
}
