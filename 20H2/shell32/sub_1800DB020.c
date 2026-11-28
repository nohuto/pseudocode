/*
 * XREFs of sub_1800DB020 @ 0x1800DB020
 * Callers:
 *     sub_18012F880 @ 0x18012F880 (sub_18012F880.c)
 *     sub_18012FA70 @ 0x18012FA70 (sub_18012FA70.c)
 *     sub_180132A90 @ 0x180132A90 (sub_180132A90.c)
 *     sub_180132AA0 @ 0x180132AA0 (sub_180132AA0.c)
 *     sub_180132AB0 @ 0x180132AB0 (sub_180132AB0.c)
 *     sub_180132AC0 @ 0x180132AC0 (sub_180132AC0.c)
 *     sub_180135270 @ 0x180135270 (sub_180135270.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DB020(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 56));
}
