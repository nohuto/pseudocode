/*
 * XREFs of sub_140029DDC @ 0x140029DDC
 * Callers:
 *     sub_14001A350 @ 0x14001A350 (sub_14001A350.c)
 *     sub_1400298A0 @ 0x1400298A0 (sub_1400298A0.c)
 *     sub_14005BF60 @ 0x14005BF60 (sub_14005BF60.c)
 *     sub_1400632E0 @ 0x1400632E0 (sub_1400632E0.c)
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_14007A1A4 @ 0x14007A1A4 (sub_14007A1A4.c)
 */

_UNKNOWN **__fastcall sub_140029DDC(__int64 a1)
{
  _UNKNOWN **result; // rax

  if ( *(_QWORD *)(a1 + 272) )
    sub_14007A1A4();
  if ( *(_QWORD *)(a1 + 280) )
    sub_14007A1A4();
  result = &off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    return (_UNKNOWN **)sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 102LL, &unk_14008B1C8);
  }
  return result;
}
