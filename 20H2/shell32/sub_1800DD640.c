/*
 * XREFs of sub_1800DD640 @ 0x1800DD640
 * Callers:
 *     sub_180137460 @ 0x180137460 (sub_180137460.c)
 *     sub_180137470 @ 0x180137470 (sub_180137470.c)
 *     sub_180137480 @ 0x180137480 (sub_180137480.c)
 *     sub_180137490 @ 0x180137490 (sub_180137490.c)
 *     sub_1801374A0 @ 0x1801374A0 (sub_1801374A0.c)
 *     sub_1801374B0 @ 0x1801374B0 (sub_1801374B0.c)
 *     sub_1801374C0 @ 0x1801374C0 (sub_1801374C0.c)
 *     sub_180139AD0 @ 0x180139AD0 (sub_180139AD0.c)
 *     sub_180139AE0 @ 0x180139AE0 (sub_180139AE0.c)
 *     sub_180139AF0 @ 0x180139AF0 (sub_180139AF0.c)
 *     sub_180139B00 @ 0x180139B00 (sub_180139B00.c)
 *     sub_180139B10 @ 0x180139B10 (sub_180139B10.c)
 *     sub_180139B20 @ 0x180139B20 (sub_180139B20.c)
 *     sub_180139B30 @ 0x180139B30 (sub_180139B30.c)
 *     sub_180139B40 @ 0x180139B40 (sub_180139B40.c)
 *     sub_180139B50 @ 0x180139B50 (sub_180139B50.c)
 *     sub_180139B60 @ 0x180139B60 (sub_180139B60.c)
 *     sub_18013A360 @ 0x18013A360 (sub_18013A360.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DD640(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a1 + 64) + 1);
  *(_DWORD *)(a1 + 64) = result;
  return result;
}
