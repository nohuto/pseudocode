/*
 * XREFs of sub_140033868 @ 0x140033868
 * Callers:
 *     sub_14001A350 @ 0x14001A350 (sub_14001A350.c)
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

void __fastcall sub_140033868(PTP_WORK *Context)
{
  PTP_WORK *v1; // rbx
  _TP_WORK *v3; // rcx
  NTSTATUS v4; // eax

  v1 = Context + 26;
  v3 = Context[26];
  if ( v3 )
  {
    TpWaitForWork(v3, 0);
    goto LABEL_3;
  }
  v4 = TpAllocWork(v1, sub_1400338E0, Context, 0LL);
  if ( v4 >= 0 )
  {
LABEL_3:
    TpPostWork(*v1);
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x10) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 41LL, &unk_14008B188);
    }
    return;
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x10) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 40LL, &unk_14008B188, (unsigned int)v4);
  }
  NtPowerInformation(SystemMonitorHiberBootPowerOff, 0LL, 0, 0LL, 0);
}
