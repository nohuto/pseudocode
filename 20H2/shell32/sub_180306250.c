/*
 * XREFs of sub_180306250 @ 0x180306250
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803044BC @ 0x1803044BC (sub_1803044BC.c)
 *     sub_18030EAF4 @ 0x18030EAF4 (sub_18030EAF4.c)
 *     sub_1803184F8 @ 0x1803184F8 (sub_1803184F8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180306250(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1 - 56;
  v5 = a1 - 56;
  _InterlockedIncrement((volatile signed __int32 *)(a1 - 56 + 64));
  if ( !sub_1803044BC((__int64)&v5, a2, 6u) )
  {
    LOBYTE(v3) = 1;
    if ( (int)sub_1803184F8(v2, v3) >= 0 )
      sub_18030EAF4(v2);
  }
  return sub_180309BD0(v5);
}
