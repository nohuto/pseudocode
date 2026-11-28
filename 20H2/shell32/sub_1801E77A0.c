/*
 * XREFs of sub_1801E77A0 @ 0x1801E77A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180089470 @ 0x180089470 (sub_180089470.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801E77A0(__int64 a1)
{
  int (__fastcall ***v2)(_QWORD, void *, __int64 *); // rcx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 1192);
  if ( v2 )
  {
    v4 = 0LL;
    if ( (**v2)(v2, &unk_1805F5A60, &v4) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
    sub_180089470((IUnknown *)(a1 - 40), 0, 0, 6);
    sub_1800E2310(&v4);
  }
  return 0LL;
}
