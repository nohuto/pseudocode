/*
 * XREFs of sub_1800DAE70 @ 0x1800DAE70
 * Callers:
 *     sub_18012F620 @ 0x18012F620 (sub_18012F620.c)
 *     sub_18012F630 @ 0x18012F630 (sub_18012F630.c)
 *     sub_18012F640 @ 0x18012F640 (sub_18012F640.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DAE70(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 36));
}
