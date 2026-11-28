/*
 * XREFs of sub_180581A24 @ 0x180581A24
 * Callers:
 *     sub_18002D7A0 @ 0x18002D7A0 (sub_18002D7A0.c)
 * Callees:
 *     memmove @ 0x18012D8E3 (memmove.c)
 *     sub_18057E464 @ 0x18057E464 (sub_18057E464.c)
 */

__int64 __fastcall sub_180581A24(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v5; // rdx

  if ( a2 >= a1[1] )
    return 2147650721LL;
  sub_18057E464((_QWORD **)(*a1 + 8 * a2));
  v5 = a1[1];
  if ( a2 != v5 - 1 )
  {
    memmove((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v5 - a2) - 8);
    v5 = a1[1];
  }
  a1[1] = v5 - 1;
  return 0LL;
}
