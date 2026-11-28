/*
 * XREFs of sub_14007DD78 @ 0x14007DD78
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14007DE30 @ 0x14007DE30 (sub_14007DE30.c)
 */

__int64 sub_14007DD78()
{
  int v0; // eax
  unsigned int v1; // ebx

  v0 = sub_14007DE30(0LL);
  v1 = 0;
  if ( v0 >= 0 )
  {
    return 1;
  }
  else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
         && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
         && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x15u, (__int64)&unk_140097120, v0);
  }
  return v1;
}
