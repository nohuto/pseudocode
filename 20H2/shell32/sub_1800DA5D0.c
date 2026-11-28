/*
 * XREFs of sub_1800DA5D0 @ 0x1800DA5D0
 * Callers:
 *     sub_18012DE30 @ 0x18012DE30 (sub_18012DE30.c)
 *     sub_18012DE40 @ 0x18012DE40 (sub_18012DE40.c)
 *     sub_18012DE50 @ 0x18012DE50 (sub_18012DE50.c)
 *     sub_18012DE60 @ 0x18012DE60 (sub_18012DE60.c)
 *     sub_1801315E0 @ 0x1801315E0 (sub_1801315E0.c)
 *     sub_1801377F0 @ 0x1801377F0 (sub_1801377F0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DA5D0(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 48));
}
