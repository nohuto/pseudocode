/*
 * XREFs of sub_180328CD0 @ 0x180328CD0
 * Callers:
 *     sub_180328E30 @ 0x180328E30 (sub_180328E30.c)
 * Callees:
 *     sub_180328BA4 @ 0x180328BA4 (sub_180328BA4.c)
 */

void __fastcall sub_180328CD0(__int64 *a1)
{
  DirectUI::DUIXmlParser *v2; // rcx

  *a1 = (__int64)&off_1805BC0E0;
  a1[25] = (__int64)off_1805BC258;
  a1[26] = (__int64)off_1805BC270;
  a1[28] = (__int64)off_1805BC0A8;
  v2 = (DirectUI::DUIXmlParser *)a1[44];
  if ( v2 )
  {
    DirectUI::DUIXmlParser::Destroy(v2);
    a1[44] = 0LL;
  }
  sub_180328BA4(a1 + 45);
  sub_180328BA4(a1 + 46);
  sub_1800E8CF4((DirectUI::Element *)a1);
}
