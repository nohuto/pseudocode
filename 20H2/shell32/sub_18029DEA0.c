/*
 * XREFs of sub_18029DEA0 @ 0x18029DEA0
 * Callers:
 *     sub_1802A24C0 @ 0x1802A24C0 (sub_1802A24C0.c)
 *     sub_1802A26B4 @ 0x1802A26B4 (sub_1802A26B4.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18029DEA0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v5; // ebx
  __int64 (__fastcall ***v7)(_QWORD, void *, _QWORD *); // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0LL;
  v7 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 48LL))(a1, a2, &v7);
  if ( !v5 )
    v5 = (**v7)(v7, &unk_18060C268, a4);
  sub_1800E2310((__int64 *)&v7);
  return v5;
}
