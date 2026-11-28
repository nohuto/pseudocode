/*
 * XREFs of sub_140009EC0 @ 0x140009EC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_140009F30 @ 0x140009F30 (sub_140009F30.c)
 *     sub_140019DC4 @ 0x140019DC4 (sub_140019DC4.c)
 *     sub_1400288A4 @ 0x1400288A4 (sub_1400288A4.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

__int64 __fastcall sub_140009EC0(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 v3; // rcx

  v1 = *(_QWORD **)(a1 + 8);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 19LL, &unk_14008AE40);
  }
  sub_140019DC4();
  sub_1400288A4(*v1);
  sub_140009F30(*v1);
  if ( *(_DWORD *)(v1[2] + 236LL) )
  {
    v3 = v1[2];
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 20LL, &unk_14008AE40);
      v3 = v1[2];
    }
    WaitForSingleObject(*(HANDLE *)(v3 + 264), 0xFFFFFFFF);
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 21LL, &unk_14008AE40);
    }
    *(_DWORD *)(qword_1400AAC60 + 236) = 0;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 22LL, &unk_14008AE40);
    }
  }
  return sub_140012CF0(0LL, 0LL);
}
