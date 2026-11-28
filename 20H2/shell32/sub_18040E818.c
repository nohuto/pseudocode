/*
 * XREFs of sub_18040E818 @ 0x18040E818
 * Callers:
 *     sub_18040DE58 @ 0x18040DE58 (sub_18040DE58.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18040E818(DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax

  v2 = StrToID(L"PreviewEditMetadata");
  Descendent = DirectUI::Element::FindDescendent(a1, v2);
  if ( Descendent )
    LODWORD(Descendent) = DirectUI::Element::SetVisible(Descendent, 1);
  return (int)Descendent;
}
