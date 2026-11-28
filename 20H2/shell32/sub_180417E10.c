/*
 * XREFs of sub_180417E10 @ 0x180417E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_180417E10(DirectUI::Element *a1, __int64 a2)
{
  if ( !*(_DWORD *)(a2 + 12) && *(_DWORD *)(a2 + 16) == 1 && *(_DWORD *)(a2 + 20) <= 2u && *(_WORD *)(a2 + 32) == 9 )
    DirectUI::Element::OnInput(a1, (struct DirectUI::InputEvent *)a2);
  else
    DirectUI::HWNDHost::OnInput(a1, (struct DirectUI::InputEvent *)a2);
}
