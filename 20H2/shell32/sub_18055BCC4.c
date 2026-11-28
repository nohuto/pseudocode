/*
 * XREFs of sub_18055BCC4 @ 0x18055BCC4
 * Callers:
 *     sub_18055BC48 @ 0x18055BC48 (sub_18055BC48.c)
 *     sub_18055C000 @ 0x18055C000 (sub_18055C000.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 */

__int64 __fastcall sub_18055BCC4(_QWORD *a1)
{
  *a1 = off_1805ABEB8;
  a1[1] = off_1805ABD88;
  a1[2] = off_1805ABDC0;
  a1[3] = off_1805ABE00;
  a1[4] = &off_18058F298;
  a1[16] = off_1805ABF60;
  a1[17] = off_1805ABF98;
  a1[18] = off_1805ABF10;
  sub_18001D3AC(a1 + 20);
  return sub_18055BBC4(a1);
}
