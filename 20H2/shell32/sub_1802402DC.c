/*
 * XREFs of sub_1802402DC @ 0x1802402DC
 * Callers:
 *     sub_18023E830 @ 0x18023E830 (sub_18023E830.c)
 *     sub_180330690 @ 0x180330690 (sub_180330690.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802402DC(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = (**a1)(a1, &unk_18060C258, &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 24LL))(v5, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
