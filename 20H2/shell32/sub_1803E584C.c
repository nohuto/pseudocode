/*
 * XREFs of sub_1803E584C @ 0x1803E584C
 * Callers:
 *     sub_1803DF8D0 @ 0x1803DF8D0 (sub_1803DF8D0.c)
 *     sub_1803E01C0 @ 0x1803E01C0 (sub_1803E01C0.c)
 *     sub_1803E3994 @ 0x1803E3994 (sub_1803E3994.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803E584C(__int64 a1, int (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  int (__fastcall *v4)(_QWORD, const IID *, __int64 *); // rbx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  v4 = **a2;
  sub_18001D3AC(&v6);
  if ( v4(a2, &stru_1805FABF0, &v6) >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, *(_QWORD *)(a1 + 344));
  return sub_18001D3AC(&v6);
}
