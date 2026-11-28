/*
 * XREFs of sub_180304500 @ 0x180304500
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803044BC @ 0x1803044BC (sub_1803044BC.c)
 *     sub_180309BD0 @ 0x180309BD0 (sub_180309BD0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180304500(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1 - 24;
  _InterlockedIncrement((volatile signed __int32 *)(a1 - 24 + 64));
  sub_1803044BC((__int64)&v3, a2, 4u);
  sub_180309BD0(v3);
  return 0LL;
}
