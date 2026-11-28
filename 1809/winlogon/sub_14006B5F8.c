/*
 * XREFs of sub_14006B5F8 @ 0x14006B5F8
 * Callers:
 *     sub_14006B000 @ 0x14006B000 (sub_14006B000.c)
 *     sub_14006B300 @ 0x14006B300 (sub_14006B300.c)
 * Callees:
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 sub_14006B5F8()
{
  __int64 result; // rax

  result = sub_140012CF0();
  if ( (_DWORD)result
    && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x400) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    return sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xAu, (__int64)&unk_140092DF0, result);
  }
  return result;
}
