/*
 * XREFs of sub_1800DADF0 @ 0x1800DADF0
 * Callers:
 *     sub_18012F390 @ 0x18012F390 (sub_18012F390.c)
 *     sub_18012F3A0 @ 0x18012F3A0 (sub_18012F3A0.c)
 *     sub_18012F3B0 @ 0x18012F3B0 (sub_18012F3B0.c)
 *     sub_18012F3C0 @ 0x18012F3C0 (sub_18012F3C0.c)
 *     sub_18012F3D0 @ 0x18012F3D0 (sub_18012F3D0.c)
 *     sub_18012F3E0 @ 0x18012F3E0 (sub_18012F3E0.c)
 *     sub_18012F3F0 @ 0x18012F3F0 (sub_18012F3F0.c)
 *     sub_18012F400 @ 0x18012F400 (sub_18012F400.c)
 *     sub_18012F410 @ 0x18012F410 (sub_18012F410.c)
 *     sub_18012F420 @ 0x18012F420 (sub_18012F420.c)
 *     sub_18012F430 @ 0x18012F430 (sub_18012F430.c)
 *     sub_180139600 @ 0x180139600 (sub_180139600.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DADF0(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
}
