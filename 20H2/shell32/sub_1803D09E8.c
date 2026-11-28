/*
 * XREFs of sub_1803D09E8 @ 0x1803D09E8
 * Callers:
 *     sub_1803D0A88 @ 0x1803D0A88 (sub_1803D0A88.c)
 *     sub_1803D15B8 @ 0x1803D15B8 (sub_1803D15B8.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     memmove @ 0x18012D8E3 (memmove.c)
 */

__int64 __fastcall sub_1803D09E8(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v5; // rsi
  __int64 v6; // r8

  if ( a2 >= a1[1] )
    return 2147650721LL;
  v5 = 16 * a2;
  sub_1800E2310((__int64 *)(16 * a2 + *a1));
  v6 = a1[1];
  if ( a2 != v6 - 1 )
  {
    memmove((void *)(v5 + *a1), (const void *)(v5 + *a1 + 16), 16 * (v6 - a2) - 16);
    v6 = a1[1];
  }
  a1[1] = v6 - 1;
  return 0LL;
}
