/*
 * XREFs of sub_180414A70 @ 0x180414A70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180415560 @ 0x180415560 (sub_180415560.c)
 *     sub_1804A0F90 @ 0x1804A0F90 (sub_1804A0F90.c)
 */

void __fastcall sub_180414A70(__int64 a1, __int64 a2)
{
  if ( *(_DWORD *)(a2 + 12) == 2 )
  {
    if ( !*(_DWORD *)(a2 + 16)
      && *(_DWORD *)(a2 + 20) == 2
      && DirectUI::Element::GetAccRole(*(DirectUI::Element **)a2) == 16 )
    {
      if ( !DirectUI::Element::GetKeyWithin((DirectUI::Element *)a1) )
        sub_180415560(a1);
      *(_BYTE *)(a2 + 8) = 1;
    }
    else if ( *(_DWORD *)(a2 + 16) == 1
           && *(_DWORD *)(a2 + 20) == 2
           && *(_BYTE *)(a1 + 298)
           && !*(_BYTE *)(a1 + 297)
           && *(_QWORD *)(a1 + 432) )
    {
      sub_1804A0F90(a1 + 432, a2);
    }
    if ( !*(_BYTE *)(a2 + 8) )
      DirectUI::Element::OnInput((DirectUI::Element *)a1, (struct DirectUI::InputEvent *)a2);
  }
}
