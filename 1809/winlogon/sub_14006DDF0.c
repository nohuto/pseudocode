/*
 * XREFs of sub_14006DDF0 @ 0x14006DDF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 sub_14006DDF0()
{
  __int64 result; // rax

  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x71u, (__int64)&unk_14008B1C8);
  }
  result = sub_140012CF0();
  if ( (_DWORD)result
    && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    return sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x72u, (__int64)&unk_14008B1C8, result);
  }
  return result;
}
