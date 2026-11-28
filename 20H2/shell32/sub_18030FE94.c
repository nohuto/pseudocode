/*
 * XREFs of sub_18030FE94 @ 0x18030FE94
 * Callers:
 *     sub_180305C80 @ 0x180305C80 (sub_180305C80.c)
 *     sub_180317454 @ 0x180317454 (sub_180317454.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18030FE94(__int64 a1)
{
  int result; // eax

  result = -2147418113;
  if ( !*(_BYTE *)(a1 + 158) )
  {
    result = DirectUI::Element::SetContentString(*(DirectUI::Element **)a1, &pszStart);
    if ( result >= 0 )
      *(_BYTE *)(a1 + 158) = 1;
  }
  return result;
}
