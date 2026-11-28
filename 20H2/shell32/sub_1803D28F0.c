/*
 * XREFs of sub_1803D28F0 @ 0x1803D28F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803D5ED8 @ 0x1803D5ED8 (sub_1803D5ED8.c)
 */

void __fastcall sub_1803D28F0(__int64 a1, DirectUI::Element *a2, DirectUI::Element *a3)
{
  if ( a2 && (unsigned __int8)((__int64 (*)(void))sub_1803D5ED8)() )
    DirectUI::Element::SetSelected(a2, 0);
  if ( a3 )
  {
    if ( (unsigned __int8)sub_1803D5ED8(a1, a3) )
    {
      DirectUI::Element::SetSelected(a3, 1);
      *(_QWORD *)(a1 + 360) = a3;
    }
  }
}
