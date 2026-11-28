/*
 * XREFs of sub_1800DBAB0 @ 0x1800DBAB0
 * Callers:
 *     sub_180131A30 @ 0x180131A30 (sub_180131A30.c)
 *     sub_180131A40 @ 0x180131A40 (sub_180131A40.c)
 *     sub_180131A50 @ 0x180131A50 (sub_180131A50.c)
 *     sub_1801324F0 @ 0x1801324F0 (sub_1801324F0.c)
 *     sub_180132500 @ 0x180132500 (sub_180132500.c)
 *     sub_1801345F0 @ 0x1801345F0 (sub_1801345F0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DBAB0(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 64));
}
