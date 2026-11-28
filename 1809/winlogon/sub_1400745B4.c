/*
 * XREFs of sub_1400745B4 @ 0x1400745B4
 * Callers:
 *     sub_14001CE70 @ 0x14001CE70 (sub_14001CE70.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_1400759F0 @ 0x1400759F0 (sub_1400759F0.c)
 *     sub_14007CCB8 @ 0x14007CCB8 (sub_14007CCB8.c)
 */

__int64 __fastcall sub_1400745B4(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // ebx

  *a2 = 0;
  v4 = sub_14007CCB8();
  if ( v4 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x3Eu, (__int64)&unk_140095698, v4);
    }
    return v4;
  }
  else
  {
    if ( *a2 )
      sub_1400759F0(a1, 0LL, 0LL, 0LL);
    return 0LL;
  }
}
