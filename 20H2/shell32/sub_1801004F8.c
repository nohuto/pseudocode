/*
 * XREFs of sub_1801004F8 @ 0x1801004F8
 * Callers:
 *     sub_1801004A4 @ 0x1801004A4 (sub_1801004A4.c)
 *     sub_18040D844 @ 0x18040D844 (sub_18040D844.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1801004F8(DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax

  v2 = StrToID(L"PreviewEditMetadata");
  Descendent = DirectUI::Element::FindDescendent(a1, v2);
  if ( Descendent )
    LODWORD(Descendent) = DirectUI::Element::SetVisible(Descendent, 0);
  return (int)Descendent;
}
