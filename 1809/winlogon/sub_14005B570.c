/*
 * XREFs of sub_14005B570 @ 0x14005B570
 * Callers:
 *     <none>
 * Callees:
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

_UNKNOWN **sub_14005B570()
{
  _UNKNOWN **result; // rax

  result = &off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    result = (_UNKNOWN **)sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xB7u, (__int64)&unk_14008AE40);
  }
  if ( byte_1400AB2F8 )
  {
    byte_1400AB2F8 = 0;
    return (_UNKNOWN **)sub_140012CF0();
  }
  return result;
}
