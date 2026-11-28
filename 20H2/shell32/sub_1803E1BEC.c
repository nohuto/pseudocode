/*
 * XREFs of sub_1803E1BEC @ 0x1803E1BEC
 * Callers:
 *     sub_1803E06F0 @ 0x1803E06F0 (sub_1803E06F0.c)
 *     sub_1803E1EF0 @ 0x1803E1EF0 (sub_1803E1EF0.c)
 *     sub_1803E3E6C @ 0x1803E3E6C (sub_1803E3E6C.c)
 *     sub_1803E4D6C @ 0x1803E4D6C (sub_1803E4D6C.c)
 *     sub_1803E504C @ 0x1803E504C (sub_1803E504C.c)
 *     sub_1803E53E0 @ 0x1803E53E0 (sub_1803E53E0.c)
 * Callees:
 *     memmove @ 0x18012D8E3 (memmove.c)
 *     sub_1803DCD10 @ 0x1803DCD10 (sub_1803DCD10.c)
 */

__int64 __fastcall sub_1803E1BEC(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v5; // rdx

  if ( a2 >= a1[1] )
    return 2147650721LL;
  sub_1803DCD10((__int64 *)(*a1 + 8 * a2));
  v5 = a1[1];
  if ( a2 != v5 - 1 )
  {
    memmove((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v5 - a2) - 8);
    v5 = a1[1];
  }
  a1[1] = v5 - 1;
  return 0LL;
}
