/*
 * XREFs of sub_1803DF3E0 @ 0x1803DF3E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803DF3E0(__int64 a1, unsigned int a2)
{
  unsigned int v3; // esi
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, void *, void *, __int64 *); // rbx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  v3 = 1;
  v7 = 0LL;
  v4 = *(_QWORD *)(a1 + 64);
  v5 = *(int (__fastcall **)(__int64, void *, void *, __int64 *))(*(_QWORD *)v4 + 72LL);
  sub_18001D3AC(&v7);
  if ( v5(v4, &unk_18064F4A0, &unk_18063AD08, &v7) >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, a2);
  sub_18001D3AC(&v7);
  return v3;
}
