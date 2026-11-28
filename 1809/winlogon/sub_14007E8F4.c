/*
 * XREFs of sub_14007E8F4 @ 0x14007E8F4
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     sub_140055CC4 @ 0x140055CC4 (sub_140055CC4.c)
 *     sub_14007DF5C @ 0x14007DF5C (sub_14007DF5C.c)
 *     sub_14007E09C @ 0x14007E09C (sub_14007E09C.c)
 */

__int64 sub_14007E8F4()
{
  unsigned int v0; // ebx
  int v1; // r8d

  v0 = 0;
  if ( dword_1400AB510 )
    goto LABEL_6;
  dword_1400AB514 = sub_14007DF5C();
  v1 = sub_14007E09C();
  dword_1400AB500 = v1;
  dword_1400AB510 = 1;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055CC4(*((_QWORD *)off_1400A5178 + 2), 0x13u, (__int64)&unk_140097120, v1);
LABEL_6:
    v1 = dword_1400AB500;
  }
  if ( v1 == 1 || v1 == 4 )
    return 1;
  return v0;
}
