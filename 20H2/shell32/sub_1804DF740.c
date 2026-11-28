/*
 * XREFs of sub_1804DF740 @ 0x1804DF740
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804E317C @ 0x1804E317C (sub_1804E317C.c)
 */

__int64 __fastcall sub_1804DF740(__int64 a1)
{
  sub_1804E317C(**(_QWORD **)(a1 + 72));
  PostMessageW(*(HWND *)(*(_QWORD *)(a1 + 72) + 8LL), 0x464u, 0LL, 0LL);
  return 0LL;
}
