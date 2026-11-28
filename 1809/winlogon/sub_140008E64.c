/*
 * XREFs of sub_140008E64 @ 0x140008E64
 * Callers:
 *     sub_140007FF0 @ 0x140007FF0 (sub_140007FF0.c)
 * Callees:
 *     sub_140015CC8 @ 0x140015CC8 (sub_140015CC8.c)
 *     sub_14001E4A4 @ 0x14001E4A4 (sub_14001E4A4.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

__int64 __fastcall sub_140008E64(char *Context, __int64 a2, _QWORD *a3, _OWORD *a4)
{
  *(_QWORD *)(Context + 244) = *a3;
  if ( a4 )
  {
    *(_OWORD *)(Context + 168) = *a4;
    *(_OWORD *)(Context + 184) = a4[1];
    *(_OWORD *)(Context + 200) = a4[2];
  }
  *(_QWORD *)(*((_QWORD *)Context + 29) + 48LL) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(*((_QWORD *)Context + 29) + 16LL) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(*((_QWORD *)Context + 29) + 32LL) = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(*((_QWORD *)Context + 29) + 40LL) = *(_QWORD *)(a2 + 40);
  *(_DWORD *)(*((_QWORD *)Context + 29) + 152LL) = *(_DWORD *)(a2 + 152);
  if ( *((_DWORD *)Context + 122) )
    sub_140015CC8(Context);
  sub_14001E4A4(Context);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 22LL, &unk_14008B1C8);
  }
  return 0LL;
}
