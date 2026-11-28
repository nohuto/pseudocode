/*
 * XREFs of sub_180425AEC @ 0x180425AEC
 * Callers:
 *     sub_180425280 @ 0x180425280 (sub_180425280.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180425AEC(DirectUI::Element *Descendent, __int64 a2, const unsigned __int16 *a3)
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
    return 0;
  }
  return v5;
}
