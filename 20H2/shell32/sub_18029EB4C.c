/*
 * XREFs of sub_18029EB4C @ 0x18029EB4C
 * Callers:
 *     sub_1802A45D4 @ 0x1802A45D4 (sub_1802A45D4.c)
 *     sub_180349AF0 @ 0x180349AF0 (sub_180349AF0.c)
 *     sub_18034A040 @ 0x18034A040 (sub_18034A040.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 sub_18029EB4C()
{
  LPVOID v0; // rbx
  int (__fastcall *v1)(LPVOID, void *, void *, __int64 *); // rdi
  __int64 v3; // [rsp+30h] [rbp-28h] BYREF
  LPVOID v4; // [rsp+38h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( CoCreateInstance(&stru_18062FBB0, 0LL, 4u, &stru_1805FEEE0, &v4) >= 0 )
  {
    v3 = 0LL;
    v0 = v4;
    v1 = *(int (__fastcall **)(LPVOID, void *, void *, __int64 *))(*(_QWORD *)v4 + 24LL);
    sub_18001D3AC(&v3);
    if ( v1(v0, &unk_18064FE48, &unk_18062FBA0, &v3) >= 0 )
      (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v3 + 24LL))(v3, &unk_18060AE28);
    sub_18001D3AC(&v3);
  }
  return sub_18001D3AC((__int64 *)&v4);
}
