/*
 * XREFs of sub_18040A2A0 @ 0x18040A2A0
 * Callers:
 *     sub_180409BC0 @ 0x180409BC0 (sub_180409BC0.c)
 *     sub_180409DA4 @ 0x180409DA4 (sub_180409DA4.c)
 *     sub_18040A0DC @ 0x18040A0DC (sub_18040A0DC.c)
 *     sub_18040A6D0 @ 0x18040A6D0 (sub_18040A6D0.c)
 *     sub_18040A7D0 @ 0x18040A7D0 (sub_18040A7D0.c)
 *     sub_18040A918 @ 0x18040A918 (sub_18040A918.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18040A2A0(DirectUI::Element *a1, struct DirectUI::Element **a2)
{
  unsigned int v4; // edi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax

  *a2 = 0LL;
  v4 = -2147467259;
  v5 = StrToID(L"Thumbnail");
  Descendent = DirectUI::Element::FindDescendent(a1, v5);
  if ( Descendent )
  {
    *a2 = Descendent;
    return 0;
  }
  return v4;
}
