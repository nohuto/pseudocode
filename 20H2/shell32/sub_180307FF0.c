/*
 * XREFs of sub_180307FF0 @ 0x180307FF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803044BC @ 0x1803044BC (sub_1803044BC.c)
 *     sub_180315500 @ 0x180315500 (sub_180315500.c)
 *     sub_180316038 @ 0x180316038 (sub_180316038.c)
 *     sub_180316530 @ 0x180316530 (sub_180316530.c)
 *     sub_1803165E0 @ 0x1803165E0 (sub_1803165E0.c)
 *     sub_1803187D0 @ 0x1803187D0 (sub_1803187D0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180307FF0(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1 - 56;
  v5 = a1 - 56;
  _InterlockedIncrement((volatile signed __int32 *)(a1 - 56 + 64));
  if ( !sub_1803044BC((__int64)&v5, a2, 6u) )
  {
    sub_180316038(v2, 0LL);
    sub_180316530(v2, 0LL);
    sub_1803165E0(v2);
    LOBYTE(v3) = 1;
    sub_180315500(v2, v3);
    sub_1803187D0(v2);
  }
  return sub_180309BD0(v5);
}
