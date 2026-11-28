/*
 * XREFs of sub_1800DA210 @ 0x1800DA210
 * Callers:
 *     sub_18012D970 @ 0x18012D970 (sub_18012D970.c)
 *     sub_18012D980 @ 0x18012D980 (sub_18012D980.c)
 *     sub_18012D990 @ 0x18012D990 (sub_18012D990.c)
 *     sub_18012F030 @ 0x18012F030 (sub_18012F030.c)
 *     sub_18012FA60 @ 0x18012FA60 (sub_18012FA60.c)
 *     sub_18012FA80 @ 0x18012FA80 (sub_18012FA80.c)
 *     sub_180131970 @ 0x180131970 (sub_180131970.c)
 *     sub_180131980 @ 0x180131980 (sub_180131980.c)
 *     sub_180137880 @ 0x180137880 (sub_180137880.c)
 *     sub_180137A20 @ 0x180137A20 (sub_180137A20.c)
 *     sub_180137A30 @ 0x180137A30 (sub_180137A30.c)
 *     sub_180137A40 @ 0x180137A40 (sub_180137A40.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DA210(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 40));
}
