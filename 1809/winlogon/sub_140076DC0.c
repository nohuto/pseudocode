/*
 * XREFs of sub_140076DC0 @ 0x140076DC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_14002F6B8 @ 0x14002F6B8 (sub_14002F6B8.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_14007726C @ 0x14007726C (sub_14007726C.c)
 *     sub_1400775E4 @ 0x1400775E4 (sub_1400775E4.c)
 */

void __fastcall sub_140076DC0(PTP_CALLBACK_INSTANCE a1, int *a2, PTP_TIMER a3)
{
  int v4; // r8d
  _QWORD *v5; // rcx
  char v6; // [rsp+58h] [rbp+10h] BYREF

  a2[19] = GetTickCount() - 60000;
  sub_14007726C(a2, 1LL);
  v5 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178 )
  {
    if ( (*((_BYTE *)off_1400A5178 + 28) & 1) != 0 && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xAu, (__int64)&unk_14008B728);
      v5 = off_1400A5178;
    }
    if ( v5 != &off_1400A5178 && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 3u )
      sub_1400775E4(v5[2], 11, v4, *((_QWORD *)a2 + 7), (__int64)off_140082870[a2[12]], 60);
  }
  sub_14002F6B8(2u, 0x80001775, 4LL, &v6, 2u);
}
