/*
 * XREFs of sub_18027FEB4 @ 0x18027FEB4
 * Callers:
 *     sub_1800B8270 @ 0x1800B8270 (sub_1800B8270.c)
 *     sub_18030C1E8 @ 0x18030C1E8 (sub_18030C1E8.c)
 *     sub_180314CA8 @ 0x180314CA8 (sub_180314CA8.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     memmove @ 0x18012D8E3 (memmove.c)
 */

__int64 __fastcall sub_18027FEB4(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v5; // rdx

  if ( a2 >= a1[1] )
    return 2147650721LL;
  sub_1800E2310((__int64 *)(*a1 + 8 * a2));
  v5 = a1[1];
  if ( a2 != v5 - 1 )
  {
    memmove((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v5 - a2) - 8);
    v5 = a1[1];
  }
  a1[1] = v5 - 1;
  return 0LL;
}
