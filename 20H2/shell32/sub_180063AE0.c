/*
 * XREFs of sub_180063AE0 @ 0x180063AE0
 * Callers:
 *     sub_180006180 @ 0x180006180 (sub_180006180.c)
 *     sub_18005C510 @ 0x18005C510 (sub_18005C510.c)
 *     sub_180063950 @ 0x180063950 (sub_180063950.c)
 *     sub_180070CA8 @ 0x180070CA8 (sub_180070CA8.c)
 *     sub_180088908 @ 0x180088908 (sub_180088908.c)
 *     sub_1800B9690 @ 0x1800B9690 (sub_1800B9690.c)
 *     sub_1800C5088 @ 0x1800C5088 (sub_1800C5088.c)
 *     sub_1800CBA08 @ 0x1800CBA08 (sub_1800CBA08.c)
 *     sub_1800D6394 @ 0x1800D6394 (sub_1800D6394.c)
 *     sub_1801E9184 @ 0x1801E9184 (sub_1801E9184.c)
 *     sub_1801EB3E4 @ 0x1801EB3E4 (sub_1801EB3E4.c)
 *     sub_1801F4C80 @ 0x1801F4C80 (sub_1801F4C80.c)
 *     sub_1801F579C @ 0x1801F579C (sub_1801F579C.c)
 *     sub_1801F7428 @ 0x1801F7428 (sub_1801F7428.c)
 *     sub_1801FA370 @ 0x1801FA370 (sub_1801FA370.c)
 *     sub_1802176D8 @ 0x1802176D8 (sub_1802176D8.c)
 *     sub_18024E430 @ 0x18024E430 (sub_18024E430.c)
 *     sub_1802666E0 @ 0x1802666E0 (sub_1802666E0.c)
 *     SHELL32_897 @ 0x1802BD990 (SHELL32_897.c)
 *     sub_180300080 @ 0x180300080 (sub_180300080.c)
 *     sub_180429A18 @ 0x180429A18 (sub_180429A18.c)
 *     sub_180481328 @ 0x180481328 (sub_180481328.c)
 *     sub_18048AEB0 @ 0x18048AEB0 (sub_18048AEB0.c)
 *     sub_180516F7C @ 0x180516F7C (sub_180516F7C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180063AE0(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *),
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v7 = -2147467262;
  if ( a1 )
  {
    v7 = (**a1)(a1, &stru_1805F58E8, &v9);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *))(*(_QWORD *)v9 + 24LL))(v9, a2, a3, a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v7;
}
