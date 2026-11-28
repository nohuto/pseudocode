/*
 * XREFs of sub_180026500 @ 0x180026500
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002C590 @ 0x18002C590 (sub_18002C590.c)
 */

__int64 __fastcall sub_180026500(__int64 a1, __int64 a2, __int64 a3, DirectUI::Element **a4)
{
  int v5; // ebx

  v5 = sub_18002C590();
  if ( v5 >= 0 )
    DirectUI::Element::SetActive(*a4, 1);
  return (unsigned int)v5;
}
