/*
 * XREFs of sub_180307380 @ 0x180307380
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180304264 @ 0x180304264 (sub_180304264.c)
 *     sub_1803044BC @ 0x1803044BC (sub_1803044BC.c)
 *     sub_18030FCE4 @ 0x18030FCE4 (sub_18030FCE4.c)
 *     sub_180314FF0 @ 0x180314FF0 (sub_180314FF0.c)
 *     sub_180315500 @ 0x180315500 (sub_180315500.c)
 *     sub_180316530 @ 0x180316530 (sub_180316530.c)
 *     sub_1803187D0 @ 0x1803187D0 (sub_1803187D0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180307380(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1 - 56;
  v8 = a1 - 56;
  _InterlockedIncrement((volatile signed __int32 *)(a1 - 56 + 64));
  if ( !sub_1803044BC((__int64)&v8, a2, 6u) )
  {
    sub_18030FCE4(v3);
    v5 = *(_QWORD *)(a1 + 320);
    if ( v5 )
    {
      CoTaskMemFree(*(LPVOID *)(v5 + 8));
      CoTaskMemFree(*(LPVOID *)(a1 + 320));
      *(_QWORD *)(a1 + 320) = 0LL;
    }
    LOBYTE(v4) = 1;
    sub_180316530(v3, v4);
    LOBYTE(v6) = 1;
    sub_180315500(v3, v6);
    sub_1803187D0(v3);
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 304) + 32LL))(
      *(_QWORD *)(a1 + 304),
      (a1 - 32) & -(__int64)(v3 != 0));
    sub_180314FF0(*(_QWORD *)(a1 + 128), 2LL);
    sub_180304264(*(_QWORD *)(a1 + 120));
  }
  return sub_180309BD0(v8);
}
