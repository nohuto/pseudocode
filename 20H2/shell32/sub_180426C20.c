/*
 * XREFs of sub_180426C20 @ 0x180426C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_180426C20(DirectUI::Element *a1, __int64 a2)
{
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
