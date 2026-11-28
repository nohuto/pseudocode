/*
 * XREFs of sub_180417EB0 @ 0x180417EB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180417FA4 @ 0x180417FA4 (sub_180417FA4.c)
 */

void __fastcall sub_180417EB0(DirectUI::Element *a1, __int64 a2)
{
  if ( *(_DWORD *)(a2 + 12) == 2 && !*(_DWORD *)(a2 + 16) && *(_DWORD *)(a2 + 20) == 2 && *(_BYTE *)(a2 + 40) == 2 )
    sub_180417FA4();
  DirectUI::Element::OnInput(a1, (struct DirectUI::InputEvent *)a2);
}
