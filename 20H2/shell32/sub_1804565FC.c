/*
 * XREFs of sub_1804565FC @ 0x1804565FC
 * Callers:
 *     sub_180456500 @ 0x180456500 (sub_180456500.c)
 *     sub_1804572B0 @ 0x1804572B0 (sub_1804572B0.c)
 *     sub_180457430 @ 0x180457430 (sub_180457430.c)
 *     sub_180457630 @ 0x180457630 (sub_180457630.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1804565FC(_QWORD *a1)
{
  int (__fastcall ***v2)(_QWORD, __int128 *, __int64 *); // rcx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v2 = (int (__fastcall ***)(_QWORD, __int128 *, __int64 *))*a1;
  if ( v2 )
  {
    if ( (**v2)(v2, &xmmword_1805FEEF0, &v3) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, 0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
      v3 = 0LL;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = 0LL;
  }
}
