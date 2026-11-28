/*
 * XREFs of sub_14006FF94 @ 0x14006FF94
 * Callers:
 *     sub_140058654 @ 0x140058654 (sub_140058654.c)
 *     sub_140068880 @ 0x140068880 (sub_140068880.c)
 *     sub_140068D70 @ 0x140068D70 (sub_140068D70.c)
 * Callees:
 *     sub_140059988 @ 0x140059988 (sub_140059988.c)
 */

_UNKNOWN **__fastcall sub_14006FF94(__int64 a1, _QWORD *a2)
{
  void *i; // rcx
  __int64 v5; // rax
  _UNKNOWN **result; // rax

  for ( i = *(void **)(a1 + 32); WaitForSingleObject(i, 0x3E8u); i = *(void **)(a1 + 32) )
  {
    v5 = *(_QWORD *)(a1 + 16);
    *a2 = v5;
    if ( v5 )
      break;
  }
  if ( !*a2 )
    *a2 = *(_QWORD *)(a1 + 16);
  result = &off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    return (_UNKNOWN **)sub_140059988(*((_QWORD *)off_1400A5178 + 2), 0xCu, (__int64)&unk_140093638);
  }
  return result;
}
