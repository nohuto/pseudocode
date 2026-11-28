/*
 * XREFs of sub_140019E28 @ 0x140019E28
 * Callers:
 *     sub_140008F34 @ 0x140008F34 (sub_140008F34.c)
 *     sub_14000F870 @ 0x14000F870 (sub_14000F870.c)
 *     pfns @ 0x1400138A0 (pfns.c)
 *     sub_140016460 @ 0x140016460 (sub_140016460.c)
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 *     sub_14001A350 @ 0x14001A350 (sub_14001A350.c)
 *     sub_14005F22C @ 0x14005F22C (sub_14005F22C.c)
 *     sub_14006F330 @ 0x14006F330 (sub_14006F330.c)
 * Callees:
 *     sub_140019EA0 @ 0x140019EA0 (sub_140019EA0.c)
 *     sub_140035200 @ 0x140035200 (sub_140035200.c)
 *     sub_140055C64 @ 0x140055C64 (sub_140055C64.c)
 *     sub_140064DB0 @ 0x140064DB0 (sub_140064DB0.c)
 */

__int64 __fastcall sub_140019E28(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned int v6; // eax
  unsigned int v7; // ebx

  if ( !(unsigned __int8)sub_140035200() )
    return 0LL;
  v6 = sub_140019EA0(a1, a2, a3);
  v7 = v6;
  if ( v6 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140064DB0(*((_QWORD *)off_1400A5178 + 2), 26, (unsigned int)&unk_14008B430, a1, v6);
    }
  }
  else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
         && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
         && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C64(*((_QWORD *)off_1400A5178 + 2), 27LL, &unk_14008B430, a1);
  }
  return v7;
}
