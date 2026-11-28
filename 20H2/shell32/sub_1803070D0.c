/*
 * XREFs of sub_1803070D0 @ 0x1803070D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803129C4 @ 0x1803129C4 (sub_1803129C4.c)
 */

void __fastcall sub_1803070D0(DirectUI::Element *a1, __int64 a2)
{
  if ( *(_DWORD *)(a2 + 12) == 1
    && *(_DWORD *)(a2 + 16) == 1
    && !*(_DWORD *)(a2 + 20)
    && (unsigned __int16)(*(_WORD *)(a2 + 32) - 33) <= 1u )
  {
    sub_1803129C4(a1);
  }
  if ( !*(_BYTE *)(a2 + 8) )
    DirectUI::Element::OnInput(a1, (struct DirectUI::InputEvent *)a2);
}
