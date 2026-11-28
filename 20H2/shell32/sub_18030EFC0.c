/*
 * XREFs of sub_18030EFC0 @ 0x18030EFC0
 * Callers:
 *     sub_180302D80 @ 0x180302D80 (sub_180302D80.c)
 *     sub_18030C540 @ 0x18030C540 (sub_18030C540.c)
 *     sub_18030EBD0 @ 0x18030EBD0 (sub_18030EBD0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18030EFC0(__int64 a1)
{
  int (__fastcall ***v2)(_QWORD, void *, __int64 *); // rcx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 8);
  if ( v2 )
  {
    v3 = 0LL;
    if ( (**v2)(v2, &unk_18060F490, &v3) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v3 + 40LL))(v3, *(unsigned int *)(a1 + 96), 1LL);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
