/*
 * XREFs of sub_14000A150 @ 0x14000A150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_UNKNOWN **sub_14000A150()
{
  _UNKNOWN **result; // rax

  result = &off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    return (_UNKNOWN **)sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 23LL, &unk_14008AE40);
  }
  return result;
}
