/*
 * XREFs of sub_18010D780 @ 0x18010D780
 * Callers:
 *     <none>
 * Callees:
 *     sub_180415560 @ 0x180415560 (sub_180415560.c)
 */

__int64 __fastcall sub_18010D780(__int64 a1, _DWORD *a2)
{
  bool v3; // zf
  DirectUI::Element *v6; // rsi

  *a2 = 0;
  v3 = *(_BYTE *)(a1 + 96) == 0;
  *(_BYTE *)(a1 + 168) = 1;
  if ( v3 )
  {
    v6 = (DirectUI::Element *)(a1 - 256);
    if ( (int)sub_180415560(a1 - 256) >= 0 && DirectUI::Element::GetKeyWithin(v6) )
    {
      *(_BYTE *)(a1 + 168) = 0;
      *a2 = 1;
    }
  }
  return 0LL;
}
