/*
 * XREFs of sub_1803B3CF0 @ 0x1803B3CF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

__int64 __fastcall sub_1803B3CF0(__int64 a1)
{
  CoTaskMemFree(*(LPVOID *)a1);
  sub_180071A98((__int64 *)(a1 + 8));
  return 1LL;
}
