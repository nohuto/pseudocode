/*
 * XREFs of sub_1803E58F8 @ 0x1803E58F8
 * Callers:
 *     sub_1803DF690 @ 0x1803DF690 (sub_1803DF690.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall sub_1803E58F8(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  bool v3; // di
  int (__fastcall *v4)(_QWORD, __int128 *, __int64 *); // rbx
  int (__fastcall *v5)(_QWORD, void *, __int64 *); // rbx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v3 = 1;
  if ( a2 )
  {
    v8 = 0LL;
    v4 = (int (__fastcall *)(_QWORD, __int128 *, __int64 *))**a2;
    sub_18001D3AC(&v8);
    if ( v4(a2, &xmmword_18060DD40, &v8) < 0 )
    {
      v7 = 0LL;
      v5 = **a2;
      sub_18001D3AC(&v7);
      v3 = v5(a2, &unk_18063AD38, &v7) >= 0;
      sub_18001D3AC(&v7);
    }
    sub_18001D3AC(&v8);
  }
  return v3;
}
