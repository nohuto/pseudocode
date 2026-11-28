/*
 * XREFs of sub_1800EA18C @ 0x1800EA18C
 * Callers:
 *     sub_1800EA084 @ 0x1800EA084 (sub_1800EA084.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_1800EA8B0 @ 0x1800EA8B0 (sub_1800EA8B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801B1E74 @ 0x1801B1E74 (sub_1801B1E74.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1800EA18C(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rbx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v3 = (_QWORD *)(a1 + 1376);
  if ( *(_QWORD *)(a1 + 1376) )
  {
    v4 = 0LL;
    if ( (int)sub_1800EA8B0(a1, &unk_1805FC9D0, &v4) >= 0 )
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v3 + 32LL))(*v3, a2, v4);
    sub_1801B1E74(v3);
    sub_1800E2310(&v4);
  }
}
