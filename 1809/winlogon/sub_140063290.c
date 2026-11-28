/*
 * XREFs of sub_140063290 @ 0x140063290
 * Callers:
 *     <none>
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

_UNKNOWN **sub_140063290()
{
  _UNKNOWN **result; // rax

  result = &off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    return (_UNKNOWN **)sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x89u, (__int64)&unk_14008B0A0);
  }
  return result;
}
