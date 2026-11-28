/*
 * XREFs of sub_1803F6BFC @ 0x1803F6BFC
 * Callers:
 *     sub_1803F7E00 @ 0x1803F7E00 (sub_1803F7E00.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803F7088 @ 0x1803F7088 (sub_1803F7088.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803F6BFC(_QWORD *a1, __int64 *a2)
{
  unsigned __int64 i; // rbx
  __int64 v5; // r14

  for ( i = 0LL; i < a1[1]; ++i )
  {
    v5 = *(_QWORD *)(*a1 + 8 * i);
    if ( v5 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 8LL))(*(_QWORD *)(*a1 + 8 * i));
      sub_1803F7088(v5, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return sub_18001D3AC(a2);
}
