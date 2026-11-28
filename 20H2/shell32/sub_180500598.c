/*
 * XREFs of sub_180500598 @ 0x180500598
 * Callers:
 *     sub_1804F9FE8 @ 0x1804F9FE8 (sub_1804F9FE8.c)
 *     sub_1804FA810 @ 0x1804FA810 (sub_1804FA810.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180028A98 @ 0x180028A98 (sub_180028A98.c)
 */

__int64 __fastcall sub_180500598(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 result; // rax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9[8]; // [rsp+28h] [rbp-20h] BYREF

  v9[0] = 1;
  v8 = a2;
  sub_18001DEC0((__int64 *)(a1 + 48));
  result = sub_180028A98((__int64 *)(a1 + 48), (__int64)&stru_1805F5500, &v8, v9);
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(a1 + 56) |= 1u;
    *(_DWORD *)(a1 + 64) = a3;
    *(_DWORD *)(a1 + 68) = a4;
  }
  return result;
}
