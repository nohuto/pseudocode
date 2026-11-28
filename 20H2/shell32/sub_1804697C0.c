/*
 * XREFs of sub_1804697C0 @ 0x1804697C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18046EC80 @ 0x18046EC80 (sub_18046EC80.c)
 */

void __fastcall sub_1804697C0(DirectUI::HWNDElement *a1, __int64 a2)
{
  if ( *(_DWORD *)(a2 + 16) == 1 )
    sub_18046EC80();
  DirectUI::HWNDElement::OnInput(a1, (struct DirectUI::InputEvent *)a2);
}
