/*
 * XREFs of sub_180421A44 @ 0x180421A44
 * Callers:
 *     sub_18041EF28 @ 0x18041EF28 (sub_18041EF28.c)
 *     sub_180420A00 @ 0x180420A00 (sub_180420A00.c)
 *     sub_180420B4C @ 0x180420B4C (sub_180420B4C.c)
 *     sub_18042108C @ 0x18042108C (sub_18042108C.c)
 *     sub_1804213A0 @ 0x1804213A0 (sub_1804213A0.c)
 *     sub_1804214C0 @ 0x1804214C0 (sub_1804214C0.c)
 *     sub_180421798 @ 0x180421798 (sub_180421798.c)
 *     sub_180421AF0 @ 0x180421AF0 (sub_180421AF0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180421A44(DirectUI::Element *Descendent, __int64 a2, const unsigned __int16 *a3)
{
  unsigned int v5; // edi
  unsigned __int16 v6; // ax

  v5 = -2147023728;
  if ( a2 )
  {
    v6 = StrToID(a2);
    Descendent = DirectUI::Element::FindDescendent(Descendent, v6);
  }
  if ( Descendent )
  {
    DirectUI::Element::SetContentString(Descendent, a3);
    DirectUI::Element::SetAccName(Descendent, a3);
    DirectUI::Element::SetAccRole(Descendent, 41);
    DirectUI::Element::SetAccessible(Descendent, 1);
    return 0;
  }
  return v5;
}
