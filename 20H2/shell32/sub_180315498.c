/*
 * XREFs of sub_180315498 @ 0x180315498
 * Callers:
 *     sub_1803104FC @ 0x1803104FC (sub_1803104FC.c)
 *     sub_180314FF0 @ 0x180314FF0 (sub_180314FF0.c)
 *     sub_1803170A0 @ 0x1803170A0 (sub_1803170A0.c)
 *     sub_180317454 @ 0x180317454 (sub_180317454.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

signed int __fastcall sub_180315498(__int64 a1)
{
  const unsigned __int16 *v1; // rdi
  signed int result; // eax

  v1 = (const unsigned __int16 *)(a1 + 160);
  if ( LoadStringW(hInstance, 0x8088u, (LPWSTR)(a1 + 160), 260) )
    return DirectUI::Element::SetContentString(*(DirectUI::Element **)a1, v1);
  result = sub_180036360();
  if ( result >= 0 )
    return DirectUI::Element::SetContentString(*(DirectUI::Element **)a1, v1);
  return result;
}
