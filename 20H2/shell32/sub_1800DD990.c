/*
 * XREFs of sub_1800DD990 @ 0x1800DD990
 * Callers:
 *     sub_180137B20 @ 0x180137B20 (sub_180137B20.c)
 *     sub_180137B30 @ 0x180137B30 (sub_180137B30.c)
 *     sub_180137B40 @ 0x180137B40 (sub_180137B40.c)
 *     sub_180137B50 @ 0x180137B50 (sub_180137B50.c)
 *     sub_180137B60 @ 0x180137B60 (sub_180137B60.c)
 *     sub_180137B70 @ 0x180137B70 (sub_180137B70.c)
 *     sub_180137B80 @ 0x180137B80 (sub_180137B80.c)
 *     sub_180137B90 @ 0x180137B90 (sub_180137B90.c)
 *     sub_180137BA0 @ 0x180137BA0 (sub_180137BA0.c)
 *     sub_180137BB0 @ 0x180137BB0 (sub_180137BB0.c)
 *     sub_180137BC0 @ 0x180137BC0 (sub_180137BC0.c)
 *     sub_180137BD0 @ 0x180137BD0 (sub_180137BD0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DD990(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 112));
}
