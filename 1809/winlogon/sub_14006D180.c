/*
 * XREFs of sub_14006D180 @ 0x14006D180
 * Callers:
 *     <none>
 * Callees:
 *     sub_14001E570 @ 0x14001E570 (sub_14001E570.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14006C730 @ 0x14006C730 (sub_14006C730.c)
 *     sub_14006D308 @ 0x14006D308 (sub_14006D308.c)
 *     sub_14006D46C @ 0x14006D46C (sub_14006D46C.c)
 */

void __fastcall sub_14006D180(PTP_CALLBACK_INSTANCE a1, unsigned int *a2, PTP_TIMER a3)
{
  unsigned int v4; // eax
  unsigned int v5; // ebx
  _TP_TIMER *v6; // rcx
  int v7; // ecx
  __int64 v8; // rax
  _TP_TIMER *v9; // rcx
  LARGE_INTEGER v10; // [rsp+38h] [rbp+10h] BYREF
  LARGE_INTEGER DueTime; // [rsp+48h] [rbp+20h] BYREF

  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x54u, (__int64)&unk_14008B1C8);
  }
  v4 = sub_14006C730((__int64)a2, 1);
  v5 = v4;
  if ( v4 )
  {
    v6 = (_TP_TIMER *)*((_QWORD *)a2 + 35);
    DueTime.QuadPart = -600000000LL * v4;
    TpSetTimer(v6, &DueTime, 0, 0);
    sub_14001E570(4);
    sub_14006D308(a2, a2[72], v5);
    v10.QuadPart = 0LL;
    v7 = 15;
    if ( v5 < 0xF )
    {
      if ( !v5 )
      {
LABEL_12:
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 4u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x55u, (__int64)&unk_14008B1C8, v5);
        }
        return;
      }
      v7 = 1;
      v8 = v5 - 1;
    }
    else
    {
      v8 = v5 - 15;
    }
    a2[73] = v7;
    v9 = (_TP_TIMER *)*((_QWORD *)a2 + 34);
    v10.QuadPart = 600000000 * v8 + 10000000;
    if ( v9 )
    {
      v10.QuadPart = -(600000000 * v8 + 10000000);
      TpSetTimer(v9, &v10, 0, 0);
    }
    goto LABEL_12;
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x56u, (__int64)&unk_14008B1C8, a2[72]);
  }
  sub_14006D46C(a2);
}
