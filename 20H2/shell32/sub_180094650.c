/*
 * XREFs of sub_180094650 @ 0x180094650
 * Callers:
 *     sub_18002F9B4 @ 0x18002F9B4 (sub_18002F9B4.c)
 *     sub_1800945C4 @ 0x1800945C4 (sub_1800945C4.c)
 *     sub_1801BA6A8 @ 0x1801BA6A8 (sub_1801BA6A8.c)
 *     sub_1801EAB18 @ 0x1801EAB18 (sub_1801EAB18.c)
 *     sub_18021D614 @ 0x18021D614 (sub_18021D614.c)
 *     sub_1802275D8 @ 0x1802275D8 (sub_1802275D8.c)
 *     sub_18028CC64 @ 0x18028CC64 (sub_18028CC64.c)
 *     sub_1803E899C @ 0x1803E899C (sub_1803E899C.c)
 *     sub_18050EC88 @ 0x18050EC88 (sub_18050EC88.c)
 *     sub_1805259F0 @ 0x1805259F0 (sub_1805259F0.c)
 *     sub_180572EF0 @ 0x180572EF0 (sub_180572EF0.c)
 * Callees:
 *     sub_180094698 @ 0x180094698 (sub_180094698.c)
 */

__int64 __fastcall sub_180094650(_WORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // r10d

  v4 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    return (unsigned int)sub_180094698(a1, a2, a3, a3, a4);
  }
  return (unsigned int)v4;
}
