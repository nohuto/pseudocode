/*
 * XREFs of SHELL32_814 @ 0x1801BFE60
 * Callers:
 *     SHELL32_845 @ 0x1801BE460 (SHELL32_845.c)
 *     sub_1801F6A70 @ 0x1801F6A70 (sub_1801F6A70.c)
 *     SHELL32_817 @ 0x180205EA0 (SHELL32_817.c)
 *     sub_1802CD09C @ 0x1802CD09C (sub_1802CD09C.c)
 *     sub_1802F6984 @ 0x1802F6984 (sub_1802F6984.c)
 *     sub_180446F58 @ 0x180446F58 (sub_180446F58.c)
 *     sub_180521C20 @ 0x180521C20 (sub_180521C20.c)
 *     sub_180522BD0 @ 0x180522BD0 (sub_180522BD0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHELL32_814(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64, __int64, __int64, __int64, __int64, _DWORD, __int64, __int64))(*(_QWORD *)a9 + 112LL))(
           a9,
           a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           0,
           a10,
           a11);
}
