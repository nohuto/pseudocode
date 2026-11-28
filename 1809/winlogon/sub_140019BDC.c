/*
 * XREFs of sub_140019BDC @ 0x140019BDC
 * Callers:
 *     sub_140006C80 @ 0x140006C80 (sub_140006C80.c)
 *     sub_140007700 @ 0x140007700 (sub_140007700.c)
 *     sub_14000A1D0 @ 0x14000A1D0 (sub_14000A1D0.c)
 *     sub_140010850 @ 0x140010850 (sub_140010850.c)
 *     sub_140015CC8 @ 0x140015CC8 (sub_140015CC8.c)
 *     sub_140016048 @ 0x140016048 (sub_140016048.c)
 *     sub_140016460 @ 0x140016460 (sub_140016460.c)
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 *     sub_14001A350 @ 0x14001A350 (sub_14001A350.c)
 *     sub_140024344 @ 0x140024344 (sub_140024344.c)
 *     sub_14002D060 @ 0x14002D060 (sub_14002D060.c)
 *     sub_1400322AC @ 0x1400322AC (sub_1400322AC.c)
 *     sub_14005628C @ 0x14005628C (sub_14005628C.c)
 *     sub_140057780 @ 0x140057780 (sub_140057780.c)
 *     sub_14005786C @ 0x14005786C (sub_14005786C.c)
 *     sub_14005BF60 @ 0x14005BF60 (sub_14005BF60.c)
 *     sub_14005C2A0 @ 0x14005C2A0 (sub_14005C2A0.c)
 *     sub_14005C760 @ 0x14005C760 (sub_14005C760.c)
 *     sub_1400632E0 @ 0x1400632E0 (sub_1400632E0.c)
 *     sub_140063640 @ 0x140063640 (sub_140063640.c)
 *     sub_14006720C @ 0x14006720C (sub_14006720C.c)
 *     sub_14007116C @ 0x14007116C (sub_14007116C.c)
 *     sub_1400719E8 @ 0x1400719E8 (sub_1400719E8.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 sub_140019BDC()
{
  DWORD LastError; // ebx

  LastError = 0;
  if ( !RevertToSelf() )
  {
    LastError = GetLastError();
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 25LL, &unk_14008B1C8, LastError);
    }
  }
  return LastError;
}
