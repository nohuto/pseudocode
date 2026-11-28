/*
 * XREFs of SHELL32_815 @ 0x1801BFDD0
 * Callers:
 *     SHELL32_847 @ 0x1801BFCB0 (SHELL32_847.c)
 *     SHELL32_816 @ 0x180202930 (SHELL32_816.c)
 *     SHELL32_831 @ 0x18021B8C0 (SHELL32_831.c)
 *     sub_1802CD09C @ 0x1802CD09C (sub_1802CD09C.c)
 *     sub_18033CC18 @ 0x18033CC18 (sub_18033CC18.c)
 *     sub_180521A58 @ 0x180521A58 (sub_180521A58.c)
 *     sub_180521C20 @ 0x180521C20 (sub_180521C20.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHELL32_815(unsigned int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64, __int64))(*(_QWORD *)a3 + 72LL))(
           a3,
           a1,
           a2,
           0LL,
           a4,
           a5);
}
