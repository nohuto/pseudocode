/*
 * XREFs of sub_180453A20 @ 0x180453A20
 * Callers:
 *     sub_1803071D0 @ 0x1803071D0 (sub_1803071D0.c)
 *     sub_18030C2B4 @ 0x18030C2B4 (sub_18030C2B4.c)
 *     sub_18030C540 @ 0x18030C540 (sub_18030C540.c)
 *     sub_18030EBD0 @ 0x18030EBD0 (sub_18030EBD0.c)
 *     sub_18030FEDC @ 0x18030FEDC (sub_18030FEDC.c)
 *     sub_180313B5C @ 0x180313B5C (sub_180313B5C.c)
 *     sub_180314C28 @ 0x180314C28 (sub_180314C28.c)
 *     sub_1803170F4 @ 0x1803170F4 (sub_1803170F4.c)
 *     sub_180452DB8 @ 0x180452DB8 (sub_180452DB8.c)
 *     sub_180453F04 @ 0x180453F04 (sub_180453F04.c)
 *     sub_1804542E8 @ 0x1804542E8 (sub_1804542E8.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180453A20(bool a1, DirectUI::Element *a2)
{
  int result; // eax

  result = 0;
  if ( a2 )
  {
    result = DirectUI::Element::SetLayoutPos(a2, 4 * a1 - 3);
    if ( result >= 0 )
      return DirectUI::Element::SetVisible(a2, a1);
  }
  return result;
}
