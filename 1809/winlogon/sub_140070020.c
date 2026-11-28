/*
 * XREFs of sub_140070020 @ 0x140070020
 * Callers:
 *     sub_140068D70 @ 0x140068D70 (sub_140068D70.c)
 * Callees:
 *     sub_140059988 @ 0x140059988 (sub_140059988.c)
 */

_UNKNOWN **__fastcall sub_140070020(__int64 a1)
{
  _UNKNOWN **result; // rax

  result = &off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    result = (_UNKNOWN **)sub_140059988(*((_QWORD *)off_1400A5178 + 2), 0xDu, (__int64)&unk_140093638, 0LL);
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  return result;
}
