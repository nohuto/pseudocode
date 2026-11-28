/*
 * XREFs of sub_14006F9D0 @ 0x14006F9D0
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     sub_14001BEAC @ 0x14001BEAC (sub_14001BEAC.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14006F978 @ 0x14006F978 (sub_14006F978.c)
 */

__int64 __fastcall sub_14006F9D0(int a1, int a2, _DWORD *a3)
{
  int v5; // eax
  __int16 v6; // r8
  UINT v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0;
  if ( a2 )
  {
    v5 = sub_14001BEAC(8, 0);
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x34u, (__int64)&unk_140093628, v5);
    }
  }
  sub_14006F978(a1, (int *)&v8, 0LL, a3);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), v6 + 53, (__int64)&unk_140093628);
  }
  return sub_140014494(&qword_1400AAC50, v8);
}
