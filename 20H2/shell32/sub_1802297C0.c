/*
 * XREFs of sub_1802297C0 @ 0x1802297C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802297C0(__int64 a1, __int64 a2)
{
  unsigned __int64 i; // rbx
  int (__fastcall ***v5)(_QWORD, void *, __int64 *); // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  for ( i = 0LL; i < *(_QWORD *)(a1 + 24); ++i )
  {
    v7 = 0LL;
    v5 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(*(_QWORD *)(a1 + 16) + 8 * i);
    if ( (**v5)(v5, &unk_1805F5310, &v7) >= 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 32LL))(v7, a2);
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return 0LL;
}
