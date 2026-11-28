/*
 * XREFs of sub_18010C160 @ 0x18010C160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18010C160(__int64 a1, int a2)
{
  DirectUI::Element *v2; // rsi
  unsigned int v4; // edi
  int v5; // ebx

  v2 = (DirectUI::Element *)(a1 - 320);
  v4 = 0;
  DirectUI::Element::SetVisible((DirectUI::Element *)(a1 - 320), a2 != 0);
  v5 = a2 != 0 ? -1 : -3;
  if ( DirectUI::Element::GetLayoutPos(v2) == v5 )
    return 1;
  else
    DirectUI::Element::SetLayoutPos(v2, v5);
  return v4;
}
