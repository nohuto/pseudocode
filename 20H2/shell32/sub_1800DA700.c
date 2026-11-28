/*
 * XREFs of sub_1800DA700 @ 0x1800DA700
 * Callers:
 *     sub_18012E260 @ 0x18012E260 (sub_18012E260.c)
 *     sub_18012E270 @ 0x18012E270 (sub_18012E270.c)
 *     sub_18012E280 @ 0x18012E280 (sub_18012E280.c)
 *     sub_18012E290 @ 0x18012E290 (sub_18012E290.c)
 *     sub_18012E2A0 @ 0x18012E2A0 (sub_18012E2A0.c)
 *     sub_18012E2B0 @ 0x18012E2B0 (sub_18012E2B0.c)
 *     sub_18012E2C0 @ 0x18012E2C0 (sub_18012E2C0.c)
 *     sub_18012E2D0 @ 0x18012E2D0 (sub_18012E2D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DA700(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 72));
}
