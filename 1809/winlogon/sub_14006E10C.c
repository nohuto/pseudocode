/*
 * XREFs of sub_14006E10C @ 0x14006E10C
 * Callers:
 *     sub_140064150 @ 0x140064150 (sub_140064150.c)
 * Callees:
 *     sub_14001E4A4 @ 0x14001E4A4 (sub_14001E4A4.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

__int64 __fastcall sub_14006E10C(char *Context)
{
  __int64 v2; // r8
  __int64 v3; // rax

  v2 = *((_QWORD *)Context + 8) + 160LL;
  *(_QWORD *)(*((_QWORD *)Context + 29) + 16LL) = *(_QWORD *)v2;
  *(_QWORD *)(*((_QWORD *)Context + 29) + 32LL) = *(_QWORD *)(v2 + 8);
  *(_QWORD *)(*((_QWORD *)Context + 29) + 40LL) = *(_QWORD *)(v2 + 16);
  *(_QWORD *)(*((_QWORD *)Context + 29) + 48LL) = *(_QWORD *)(v2 + 24);
  *(_DWORD *)(*((_QWORD *)Context + 29) + 152LL) = *(_DWORD *)(v2 + 88);
  *(_QWORD *)(Context + 244) = *(_QWORD *)(v2 + 32);
  v3 = *((_QWORD *)Context + 9);
  *(_OWORD *)(Context + 168) = *(_OWORD *)(v2 + 40);
  *(_OWORD *)(Context + 184) = *(_OWORD *)(v2 + 56);
  *(_OWORD *)(Context + 200) = *(_OWORD *)(v2 + 72);
  *(_DWORD *)(v3 + 272) = 0;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x67u, (__int64)&unk_14008B1C8);
  }
  sub_14001E4A4((PTP_TIMER *)Context);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x68u, (__int64)&unk_14008B1C8);
  }
  return 0LL;
}
