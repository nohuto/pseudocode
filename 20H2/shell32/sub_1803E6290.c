/*
 * XREFs of sub_1803E6290 @ 0x1803E6290
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803E6290(__int64 a1, unsigned int a2)
{
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 200) = a2;
  v5 = 0LL;
  if ( *(_QWORD *)(a1 + 120) )
  {
    sub_18001D3AC(&v5);
    if ( (***(int (__fastcall ****)(_QWORD, __int128 *, __int64 *))(a1 + 120))(
           *(_QWORD *)(a1 + 120),
           &xmmword_1806065A8,
           &v5) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 56LL))(v5, a2);
  }
  sub_18001D3AC(&v5);
  return 0LL;
}
