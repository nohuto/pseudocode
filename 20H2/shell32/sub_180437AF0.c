/*
 * XREFs of sub_180437AF0 @ 0x180437AF0
 * Callers:
 *     sub_180434C78 @ 0x180434C78 (sub_180434C78.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180437AF0(
        int (__fastcall ***a1)(_QWORD, void *, __int64 *),
        __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  if ( a3 && a4 != -1 && (**a1)(a1, &unk_18060B7F8, &v7) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, a2, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
}
