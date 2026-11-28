/*
 * XREFs of sub_18040F7F0 @ 0x18040F7F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 */

__int64 __fastcall sub_18040F7F0(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8

  *(_DWORD *)(a1 + 64) = -1;
  sub_1800DE7B0((__int64 *)(a1 + 72));
  *(_BYTE *)(a1 + 16) = 1;
  return sub_180029FD8(a1 - 232, v2, v3);
}
