/*
 * XREFs of sub_18011ED14 @ 0x18011ED14
 * Callers:
 *     sub_18011F280 @ 0x18011F280 (sub_18011F280.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011FA44 @ 0x18011FA44 (sub_18011FA44.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BBBF8 @ 0x1801BBBF8 (sub_1801BBBF8.c)
 *     sub_1801E1694 @ 0x1801E1694 (sub_1801E1694.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_18011ED14(__int64 *a1, _QWORD *a2)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, __int64); // rbx
  __int64 v5; // rax
  unsigned int v6; // eax
  _QWORD *v8; // [rsp+20h] [rbp-28h] BYREF
  void (__fastcall ***v9)(_QWORD, void *, _QWORD **); // [rsp+28h] [rbp-20h] BYREF

  v8 = a2;
  v9 = 0LL;
  v3 = *a1;
  v4 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)*a1 + 48LL);
  v5 = sub_1801E1694(&v9);
  v6 = v4(v3, v5);
  sub_1801BBBF8(v6);
  if ( v9 )
  {
    v8 = 0LL;
    (**v9)(v9, &unk_1806045B8, &v8);
    *a2 = v8;
  }
  else
  {
    *a2 = 0LL;
  }
  sub_18011FA44(&v9);
  return a2;
}
