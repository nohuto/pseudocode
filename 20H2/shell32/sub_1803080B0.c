/*
 * XREFs of sub_1803080B0 @ 0x1803080B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803044BC @ 0x1803044BC (sub_1803044BC.c)
 *     sub_1803122E4 @ 0x1803122E4 (sub_1803122E4.c)
 *     sub_180315500 @ 0x180315500 (sub_180315500.c)
 *     sub_180316530 @ 0x180316530 (sub_180316530.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803080B0(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1 - 56;
  v5 = a1 - 56;
  _InterlockedIncrement((volatile signed __int32 *)(a1 - 56 + 64));
  if ( !sub_1803044BC((__int64)&v5, a2, 6u) )
  {
    sub_180316530(v3, 0LL);
    sub_180315500(v3, 0LL);
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 304) + 24LL))(
      *(_QWORD *)(a1 + 304),
      (a1 - 32) & -(__int64)(v3 != 0));
    sub_1803122E4(v3);
  }
  return sub_180309BD0(v5);
}
