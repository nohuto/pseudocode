/*
 * XREFs of sub_1400338E0 @ 0x1400338E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1400317A0 @ 0x1400317A0 (sub_1400317A0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

void __fastcall sub_1400338E0(PTP_CALLBACK_INSTANCE a1, __int64 a2, PTP_WORK a3)
{
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x10) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 38LL, &unk_14008B188);
  }
  sub_1400317A0(a2);
  NtPowerInformation(SystemMonitorHiberBootPowerOff, 0LL, 0, 0LL, 0);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x10) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 39LL, &unk_14008B188);
  }
}
