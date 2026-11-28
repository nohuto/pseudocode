/*
 * XREFs of sub_180230BB0 @ 0x180230BB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069900 @ 0x180069900 (sub_180069900.c)
 *     sub_1800B9DC0 @ 0x1800B9DC0 (sub_1800B9DC0.c)
 */

__int64 __fastcall sub_180230BB0(__int64 a1, const void *a2)
{
  *(_DWORD *)(a1 + 1284) |= 0x120u;
  sub_180069900(*(_QWORD *)(a1 + 144));
  sub_1800B9DC0(*(_QWORD *)(a1 + 144), 0x7FFFFFFF, a2);
  return 0LL;
}
