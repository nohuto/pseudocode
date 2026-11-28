/*
 * XREFs of sub_18041E354 @ 0x18041E354
 * Callers:
 *     sub_180011284 @ 0x180011284 (sub_180011284.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18041E354(int (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  int (__fastcall *v2)(_QWORD, const IID *, __int64 *); // rbx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  v2 = **a1;
  sub_18001D3AC(&v4);
  if ( v2(a1, &stru_1805F8CA8, &v4) >= 0 )
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v4 + 64LL))(v4, &xmmword_180602D68);
  return sub_18001D3AC(&v4);
}
