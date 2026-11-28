/*
 * XREFs of sub_18046EC80 @ 0x18046EC80
 * Callers:
 *     sub_1804697C0 @ 0x1804697C0 (sub_1804697C0.c)
 * Callees:
 *     sub_18046EF30 @ 0x18046EF30 (sub_18046EF30.c)
 *     sub_18046F050 @ 0x18046F050 (sub_18046F050.c)
 */

void __fastcall sub_18046EC80(DirectUI::Element **a1, __int64 a2)
{
  if ( *(_DWORD *)(a2 + 12) == 1
    && !*(_DWORD *)(a2 + 20)
    && DirectUI::Element::IsDescendent(a1[44], *(struct DirectUI::Element **)a2) )
  {
    if ( *(_WORD *)(a2 + 32) == 33 )
    {
      sub_18046F050(a1);
    }
    else
    {
      if ( *(_WORD *)(a2 + 32) != 34 )
        return;
      sub_18046EF30(a1);
    }
    DirectUI::HWNDElement::ShowUIState((DirectUI::HWNDElement *)a1, 0, 1);
  }
}
