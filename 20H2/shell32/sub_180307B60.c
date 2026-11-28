/*
 * XREFs of sub_180307B60 @ 0x180307B60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180110894 @ 0x180110894 (sub_180110894.c)
 *     sub_1803044BC @ 0x1803044BC (sub_1803044BC.c)
 *     sub_180315500 @ 0x180315500 (sub_180315500.c)
 *     sub_180316038 @ 0x180316038 (sub_180316038.c)
 *     sub_180316530 @ 0x180316530 (sub_180316530.c)
 *     sub_18031658C @ 0x18031658C (sub_18031658C.c)
 *     sub_1803187D0 @ 0x1803187D0 (sub_1803187D0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180307B60(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1 - 56;
  v7 = a1 - 56;
  _InterlockedIncrement((volatile signed __int32 *)(a1 - 56 + 64));
  if ( !sub_1803044BC((__int64)&v7, a2, 6u) )
  {
    if ( (qword_1806DA480 & 1) != 0 )
      sub_180110894(v4, &stru_180620DA0, *(unsigned int *)(a1 + 164), *(_DWORD *)(a1 + 160));
    sub_180316038(v3, 0LL);
    sub_180316530(v3, 0LL);
    sub_18031658C(v3);
    LOBYTE(v5) = 1;
    sub_180315500(v3, v5);
    sub_1803187D0(v3);
  }
  return sub_180309BD0(v7);
}
