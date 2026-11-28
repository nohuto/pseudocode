/*
 * XREFs of sub_180302188 @ 0x180302188
 * Callers:
 *     unknown_libname_733 @ 0x180305265 (unknown_libname_733.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180302188(__int64 a1)
{
  int result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return DirectUI::Element::Destroy(**(DirectUI::Element ***)a1, 0);
  }
  return result;
}
