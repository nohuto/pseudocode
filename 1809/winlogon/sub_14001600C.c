/*
 * XREFs of sub_14001600C @ 0x14001600C
 * Callers:
 *     sub_140009B10 @ 0x140009B10 (sub_140009B10.c)
 *     sub_14000A050 @ 0x14000A050 (sub_14000A050.c)
 *     sub_1400159D0 @ 0x1400159D0 (sub_1400159D0.c)
 *     sub_140015A20 @ 0x140015A20 (sub_140015A20.c)
 *     sub_140015A70 @ 0x140015A70 (sub_140015A70.c)
 *     sub_140015AC0 @ 0x140015AC0 (sub_140015AC0.c)
 *     sub_140015E40 @ 0x140015E40 (sub_140015E40.c)
 *     sub_140015E90 @ 0x140015E90 (sub_140015E90.c)
 *     sub_140015EE0 @ 0x140015EE0 (sub_140015EE0.c)
 *     sub_140015F40 @ 0x140015F40 (sub_140015F40.c)
 *     sub_140015FC0 @ 0x140015FC0 (sub_140015FC0.c)
 *     sub_14005CD20 @ 0x14005CD20 (sub_14005CD20.c)
 *     sub_14005D590 @ 0x14005D590 (sub_14005D590.c)
 *     sub_140063CF0 @ 0x140063CF0 (sub_140063CF0.c)
 *     sub_140063DB0 @ 0x140063DB0 (sub_140063DB0.c)
 *     sub_140063E70 @ 0x140063E70 (sub_140063E70.c)
 *     sub_140063F30 @ 0x140063F30 (sub_140063F30.c)
 *     sub_140068880 @ 0x140068880 (sub_140068880.c)
 * Callees:
 *     sub_140012CC0 @ 0x140012CC0 (sub_140012CC0.c)
 *     sub_14001B174 @ 0x14001B174 (sub_14001B174.c)
 *     sub_140059988 @ 0x140059988 (sub_140059988.c)
 */

DWORD __fastcall sub_14001600C(__int64 a1, void *a2)
{
  DWORD result; // eax

  result = WaitForSingleObject(a2, 0x64u);
  if ( result == 258 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140059988(*((_QWORD *)off_1400A5178 + 2), 65LL, &unk_14008B430, a2);
    }
    do
    {
      if ( !a1 || !(unsigned int)sub_140012CC0(a1) )
        sub_14001B174();
      result = WaitForSingleObject(a2, 0x1F4u);
    }
    while ( result == 258 );
  }
  return result;
}
