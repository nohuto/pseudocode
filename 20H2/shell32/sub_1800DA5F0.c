/*
 * XREFs of sub_1800DA5F0 @ 0x1800DA5F0
 * Callers:
 *     sub_18012DE70 @ 0x18012DE70 (sub_18012DE70.c)
 *     sub_18012DE80 @ 0x18012DE80 (sub_18012DE80.c)
 *     sub_18012DE90 @ 0x18012DE90 (sub_18012DE90.c)
 *     sub_18012DEA0 @ 0x18012DEA0 (sub_18012DEA0.c)
 *     sub_18012DEB0 @ 0x18012DEB0 (sub_18012DEB0.c)
 *     sub_18012DEC0 @ 0x18012DEC0 (sub_18012DEC0.c)
 *     sub_18012DED0 @ 0x18012DED0 (sub_18012DED0.c)
 *     sub_18012DEE0 @ 0x18012DEE0 (sub_18012DEE0.c)
 *     sub_18012DEF0 @ 0x18012DEF0 (sub_18012DEF0.c)
 *     sub_18012DF00 @ 0x18012DF00 (sub_18012DF00.c)
 *     sub_18012DF10 @ 0x18012DF10 (sub_18012DF10.c)
 *     sub_18012DF20 @ 0x18012DF20 (sub_18012DF20.c)
 *     sub_18012DF30 @ 0x18012DF30 (sub_18012DF30.c)
 *     sub_18012DF40 @ 0x18012DF40 (sub_18012DF40.c)
 *     sub_180134B90 @ 0x180134B90 (sub_180134B90.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DA5F0(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 128));
}
