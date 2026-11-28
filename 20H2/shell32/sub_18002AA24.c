/*
 * XREFs of sub_18002AA24 @ 0x18002AA24
 * Callers:
 *     sub_18002A414 @ 0x18002A414 (sub_18002A414.c)
 *     sub_180418300 @ 0x180418300 (sub_180418300.c)
 * Callees:
 *     sub_18002AA70 @ 0x18002AA70 (sub_18002AA70.c)
 */

__int64 __fastcall sub_18002AA24(__int64 a1, __int64 a2, DirectUI::Element **a3)
{
  int v4; // ebx

  v4 = sub_18002AA70(a1, a1, a2, a3);
  if ( v4 >= 0 )
    DirectUI::Element::SetActive(*a3, 1);
  return (unsigned int)v4;
}
