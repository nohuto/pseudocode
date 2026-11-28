/*
 * XREFs of SHELL32_851 @ 0x18020E890
 * Callers:
 *     sub_1800D402C @ 0x1800D402C (sub_1800D402C.c)
 *     sub_1800E7700 @ 0x1800E7700 (sub_1800E7700.c)
 *     sub_1800F7C94 @ 0x1800F7C94 (sub_1800F7C94.c)
 *     sub_18020D8B0 @ 0x18020D8B0 (sub_18020D8B0.c)
 *     sub_18027A9CC @ 0x18027A9CC (sub_18027A9CC.c)
 *     sub_1802BBA60 @ 0x1802BBA60 (sub_1802BBA60.c)
 *     sub_1802BBB30 @ 0x1802BBB30 (sub_1802BBB30.c)
 *     sub_1802BD43C @ 0x1802BD43C (sub_1802BD43C.c)
 *     sub_1802BD7B0 @ 0x1802BD7B0 (sub_1802BD7B0.c)
 *     SHELL32_897 @ 0x1802BD990 (SHELL32_897.c)
 *     sub_1805168A8 @ 0x1805168A8 (sub_1805168A8.c)
 * Callees:
 *     sub_180071130 @ 0x180071130 (sub_180071130.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHELL32_851(__int128 *a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int128 v8; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+40h] [rbp-28h] BYREF

  v8 = *a1;
  v6 = sub_180071130(&v8, (__int64)&stru_1805F61A8, &v9);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64, __int64))(*(_QWORD *)v9 + 144LL))(v9, a1 + 1, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}
