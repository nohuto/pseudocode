/*
 * XREFs of sub_1800DA0F0 @ 0x1800DA0F0
 * Callers:
 *     sub_18012D910 @ 0x18012D910 (sub_18012D910.c)
 *     sub_18012D920 @ 0x18012D920 (sub_18012D920.c)
 *     sub_18012FA50 @ 0x18012FA50 (sub_18012FA50.c)
 *     sub_180130CA0 @ 0x180130CA0 (sub_180130CA0.c)
 *     sub_18031CF14 @ 0x18031CF14 (sub_18031CF14.c)
 *     sub_18031CFD0 @ 0x18031CFD0 (sub_18031CFD0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DA0F0(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
}
