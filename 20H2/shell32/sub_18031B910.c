/*
 * XREFs of sub_18031B910 @ 0x18031B910
 * Callers:
 *     sub_1804772C0 @ 0x1804772C0 (sub_1804772C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18031B910(__int64 a1)
{
  CoTaskMemFree(*(LPVOID *)a1);
  *(_DWORD *)(a1 + 24) = 0;
  return sub_1800DE7B0((__int64 *)(a1 + 8));
}
