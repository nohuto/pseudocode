/*
 * XREFs of sub_140073CA0 @ 0x140073CA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

__int64 __fastcall sub_140073CA0(_OWORD *a1, __int64 a2, _DWORD *a3)
{
  _OWORD *v5; // rax

  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x6Fu, (__int64)&unk_140093920);
  }
  v5 = (_OWORD *)qword_1400AAC50;
  *(_OWORD *)(qword_1400AAC50 + 160) = *a1;
  v5[11] = a1[1];
  v5[12] = a1[2];
  v5[13] = a1[3];
  v5[14] = a1[4];
  v5[15] = a1[5];
  sub_140012CF0();
  *a3 = 0;
  return 1LL;
}
