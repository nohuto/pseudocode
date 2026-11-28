/*
 * XREFs of sub_14005C250 @ 0x14005C250
 * Callers:
 *     <none>
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

_UNKNOWN **sub_14005C250()
{
  _UNKNOWN **result; // rax

  result = &off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    return (_UNKNOWN **)sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xA2u, (__int64)&unk_14008AE40);
  }
  return result;
}
