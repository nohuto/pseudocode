/*
 * XREFs of sub_1800DBBD0 @ 0x1800DBBD0
 * Callers:
 *     sub_18012DA20 @ 0x18012DA20 (sub_18012DA20.c)
 *     sub_18012DA30 @ 0x18012DA30 (sub_18012DA30.c)
 *     sub_18012DA40 @ 0x18012DA40 (sub_18012DA40.c)
 *     sub_18012DA50 @ 0x18012DA50 (sub_18012DA50.c)
 *     sub_18012DA60 @ 0x18012DA60 (sub_18012DA60.c)
 *     sub_18012DA70 @ 0x18012DA70 (sub_18012DA70.c)
 *     sub_180131CB0 @ 0x180131CB0 (sub_180131CB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DBBD0(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 196));
}
