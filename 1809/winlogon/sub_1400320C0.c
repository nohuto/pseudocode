/*
 * XREFs of sub_1400320C0 @ 0x1400320C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1400321B4 @ 0x1400321B4 (sub_1400321B4.c)
 *     sub_140032544 @ 0x140032544 (sub_140032544.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

void __fastcall sub_1400320C0(PTP_CALLBACK_INSTANCE a1, HANDLE *a2, PTP_TIMER a3)
{
  _QWORD *v4; // rcx
  _QWORD *v5; // rcx
  _TP_WAIT *v6; // rcx
  HANDLE v7; // rdx
  _TP_WAIT *v8; // rcx
  HANDLE v9; // rdx

  v4 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178 )
  {
    if ( (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0 && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 117LL, &unk_14008B1C8);
      v4 = off_1400A5178;
    }
    if ( v4 != &off_1400A5178 && (*((_BYTE *)v4 + 28) & 0x20) != 0 && *((_BYTE *)v4 + 25) >= 4u )
      sub_140055C04(v4[2], 118LL, &unk_14008B1C8);
  }
  sub_140032544(a2, a2, a3);
  if ( WaitForSingleObject(a2[38], 0) )
    goto LABEL_6;
  v5 = off_1400A5178;
  if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178 )
    goto LABEL_9;
  if ( (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0 && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 119LL, &unk_14008B1C8);
LABEL_6:
    v5 = off_1400A5178;
  }
  if ( v5 != &off_1400A5178 && (*((_BYTE *)v5 + 28) & 0x20) != 0 && *((_BYTE *)v5 + 25) >= 4u )
    sub_140055C04(v5[2], 120LL, &unk_14008B1C8);
LABEL_9:
  sub_1400321B4(a2);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 121LL, &unk_14008B1C8);
  }
  v6 = (_TP_WAIT *)a2[39];
  if ( v6 )
  {
    v7 = a2[38];
    if ( v7 )
      TpSetWait(v6, v7, 0LL);
  }
  v8 = (_TP_WAIT *)a2[41];
  if ( v8 )
  {
    v9 = a2[40];
    if ( v9 )
      TpSetWait(v8, v9, 0LL);
  }
}
