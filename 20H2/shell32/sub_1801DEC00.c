/*
 * XREFs of sub_1801DEC00 @ 0x1801DEC00
 * Callers:
 *     sub_1801DFF60 @ 0x1801DFF60 (sub_1801DFF60.c)
 *     sub_18055DD70 @ 0x18055DD70 (sub_18055DD70.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_1801DEC00(int (__fastcall ***a1)(_QWORD, _DWORD *, __int64 *))
{
  char v2; // di
  int (__fastcall *v3)(_QWORD, _DWORD *, __int64 *); // rbx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v5 = 0LL;
  if ( !a1 || (v3 = **a1, sub_18001D3AC(&v5), v3(a1, dword_1805F5570, &v5) >= 0) )
    v2 = 1;
  sub_18001D3AC(&v5);
  return v2;
}
