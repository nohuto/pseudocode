/*
 * XREFs of sub_1804441A0 @ 0x1804441A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C6764 @ 0x1800C6764 (sub_1800C6764.c)
 */

__int64 __fastcall sub_1804441A0(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 64) = a2;
  sub_1800C6764(*(void **)(a1 + 56));
  return 0LL;
}
