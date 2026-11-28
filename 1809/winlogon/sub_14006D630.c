/*
 * XREFs of sub_14006D630 @ 0x14006D630
 * Callers:
 *     <none>
 * Callees:
 *     sub_14001E570 @ 0x14001E570 (sub_14001E570.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055CC4 @ 0x140055CC4 (sub_140055CC4.c)
 *     sub_14006C730 @ 0x14006C730 (sub_14006C730.c)
 *     sub_14006D308 @ 0x14006D308 (sub_14006D308.c)
 */

void __fastcall sub_14006D630(PTP_CALLBACK_INSTANCE a1, _DWORD *a2, PTP_TIMER a3)
{
  _QWORD *v4; // rcx
  unsigned __int16 v5; // dx
  _TP_TIMER *v6; // rcx
  LARGE_INTEGER DueTime; // [rsp+48h] [rbp+10h] BYREF

  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x57u, (__int64)&unk_14008B1C8);
  }
  sub_14001E570(4);
  if ( (unsigned int)sub_14006C730((__int64)a2, 0) )
  {
    v4 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      v5 = 88;
LABEL_20:
      sub_140055C04(v4[2], v5, (__int64)&unk_14008B1C8);
    }
  }
  else
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055CC4(*((_QWORD *)off_1400A5178 + 2), 0x59u, (__int64)&unk_14008B1C8, a2[73]);
    }
    sub_14006D308((__int64)a2, a2[72], a2[73]);
    if ( a2[73] == 15 )
    {
      v6 = (_TP_TIMER *)*((_QWORD *)a2 + 34);
      if ( v6 )
      {
        a2[73] = 1;
        DueTime.QuadPart = -8400000000LL;
        TpSetTimer(v6, &DueTime, 0, 0);
        v4 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 4u )
        {
          v5 = 90;
          goto LABEL_20;
        }
      }
    }
  }
}
