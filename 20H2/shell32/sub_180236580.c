/*
 * XREFs of sub_180236580 @ 0x180236580
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C6764 @ 0x1800C6764 (sub_1800C6764.c)
 */

__int64 __fastcall sub_180236580(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)(a1 + 48) = a3;
  sub_1800C6764(*(void **)(a1 + 56));
  return 0LL;
}
