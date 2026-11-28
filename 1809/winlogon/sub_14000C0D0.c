/*
 * XREFs of sub_14000C0D0 @ 0x14000C0D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_14000CDD0 @ 0x14000CDD0 (sub_14000CDD0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

void __fastcall sub_14000C0D0(PTP_CALLBACK_INSTANCE a1, _DWORD *a2, PTP_WORK a3)
{
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x10) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 36LL, &unk_14008B188);
  }
  sub_14000CDD0(*(_QWORD *)a2, a2[2], 0, a2[3], 0);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x10) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 37LL, &unk_14008B188);
  }
}
