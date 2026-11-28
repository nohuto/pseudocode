/*
 * XREFs of sub_18046FB78 @ 0x18046FB78
 * Callers:
 *     sub_18046CCDC @ 0x18046CCDC (sub_18046CCDC.c)
 *     sub_18046E00C @ 0x18046E00C (sub_18046E00C.c)
 *     sub_18046FE08 @ 0x18046FE08 (sub_18046FE08.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18046FB78(__int64 a1, DirectUI::Element *a2, bool a3)
{
  BOOL v4; // ebx
  int result; // eax

  v4 = a3;
  result = DirectUI::Element::SetVisible(a2, a3);
  if ( result >= 0 )
    return DirectUI::Element::SetLayoutPos(a2, 4 * v4 - 3);
  return result;
}
