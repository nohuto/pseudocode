/*
 * XREFs of sub_14001E4A4 @ 0x14001E4A4
 * Callers:
 *     sub_140008E64 @ 0x140008E64 (sub_140008E64.c)
 *     sub_140022A10 @ 0x140022A10 (sub_140022A10.c)
 *     sub_14006E10C @ 0x14006E10C (sub_14006E10C.c)
 * Callees:
 *     sub_14001E570 @ 0x14001E570 (sub_14001E570.c)
 *     sub_140021AB0 @ 0x140021AB0 (sub_140021AB0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

void __fastcall sub_14001E4A4(PTP_TIMER *Context)
{
  NTSTATUS v2; // eax
  _TP_TIMER *v3; // rcx
  LARGE_INTEGER DueTime; // [rsp+30h] [rbp+8h] BYREF

  sub_14001E570(5LL);
  sub_14001E570(8LL);
  sub_14001E570(9LL);
  sub_140021AB0(Context);
  if ( Context[55] )
    goto LABEL_6;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 132LL, &unk_14008B1C8);
  }
  v2 = TpAllocTimer(Context + 55, sub_1400320C0, Context, 0LL);
  if ( v2 >= 0 )
  {
LABEL_6:
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 134LL, &unk_14008B1C8);
    }
    v3 = Context[55];
    DueTime.QuadPart = -300000000LL;
    TpSetTimer(v3, &DueTime, 0, 0);
  }
  else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
         && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
         && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 133LL, &unk_14008B1C8, (unsigned int)v2);
  }
}
