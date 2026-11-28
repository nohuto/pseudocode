/*
 * XREFs of sub_14006FF38 @ 0x14006FF38
 * Callers:
 *     sub_140057990 @ 0x140057990 (sub_140057990.c)
 *     sub_140057D60 @ 0x140057D60 (sub_140057D60.c)
 *     sub_140058400 @ 0x140058400 (sub_140058400.c)
 *     sub_140058654 @ 0x140058654 (sub_140058654.c)
 *     sub_140067B78 @ 0x140067B78 (sub_140067B78.c)
 *     sub_140068470 @ 0x140068470 (sub_140068470.c)
 *     sub_140068880 @ 0x140068880 (sub_140068880.c)
 *     sub_140068A80 @ 0x140068A80 (sub_140068A80.c)
 * Callees:
 *     sub_140059988 @ 0x140059988 (sub_140059988.c)
 */

_UNKNOWN **__fastcall sub_14006FF38(__int64 a1, __int64 a2)
{
  _UNKNOWN **result; // rax

  result = &off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    result = (_UNKNOWN **)sub_140059988(*((_QWORD *)off_1400A5178 + 2), 0xAu, (__int64)&unk_140093638, a2);
  }
  *(_QWORD *)(a1 + 16) = a2;
  return result;
}
