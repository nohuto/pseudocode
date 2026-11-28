/*
 * XREFs of sub_180025E54 @ 0x180025E54
 * Callers:
 *     sub_18002BAB4 @ 0x18002BAB4 (sub_18002BAB4.c)
 *     sub_1801BCD70 @ 0x1801BCD70 (sub_1801BCD70.c)
 *     sub_1801BCEC0 @ 0x1801BCEC0 (sub_1801BCEC0.c)
 *     sub_18020DAF0 @ 0x18020DAF0 (sub_18020DAF0.c)
 *     sub_180222B8C @ 0x180222B8C (sub_180222B8C.c)
 *     sub_180275540 @ 0x180275540 (sub_180275540.c)
 *     sub_1802CDD44 @ 0x1802CDD44 (sub_1802CDD44.c)
 *     sub_1803F9780 @ 0x1803F9780 (sub_1803F9780.c)
 *     sub_1803F98B4 @ 0x1803F98B4 (sub_1803F98B4.c)
 *     sub_1804F6184 @ 0x1804F6184 (sub_1804F6184.c)
 *     sub_1805172D8 @ 0x1805172D8 (sub_1805172D8.c)
 * Callees:
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 */

__int64 __fastcall sub_180025E54(__int64 *a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rcx

  *a2 = 0LL;
  result = 0LL;
  if ( *a1 || (result = sub_180064BA0(a1, &pszStart, -1LL), (int)result >= 0) )
  {
    v5 = *a1;
    *a1 = 0LL;
    a1[2] = 0LL;
    a1[1] = 0LL;
    *a2 = v5;
  }
  return result;
}
