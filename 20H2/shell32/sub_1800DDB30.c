/*
 * XREFs of sub_1800DDB30 @ 0x1800DDB30
 * Callers:
 *     sub_180139930 @ 0x180139930 (sub_180139930.c)
 *     sub_180139940 @ 0x180139940 (sub_180139940.c)
 *     sub_180139950 @ 0x180139950 (sub_180139950.c)
 *     sub_180139960 @ 0x180139960 (sub_180139960.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DDB30(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 96));
}
