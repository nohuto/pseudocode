/*
 * XREFs of sub_1804268A4 @ 0x1804268A4
 * Callers:
 *     sub_18013D2BE @ 0x18013D2BE (sub_18013D2BE.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1804268A4(__int64 a1)
{
  int result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return DirectUI::Element::Destroy(**(DirectUI::Element ***)a1, 1);
  }
  return result;
}
