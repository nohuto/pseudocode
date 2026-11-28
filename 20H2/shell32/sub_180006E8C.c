/*
 * XREFs of sub_180006E8C @ 0x180006E8C
 * Callers:
 *     sub_180006E04 @ 0x180006E04 (sub_180006E04.c)
 *     SHELL32_GetThumbnailAdornerFromFactory @ 0x1802A9F90 (SHELL32_GetThumbnailAdornerFromFactory.c)
 * Callees:
 *     sub_180022298 @ 0x180022298 (sub_180022298.c)
 *     sub_180033F94 @ 0x180033F94 (sub_180033F94.c)
 *     sub_1800358E4 @ 0x1800358E4 (sub_1800358E4.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180006E8C(__int64 a1, unsigned __int8 a2, _QWORD *a3)
{
  unsigned int v4; // ebp
  __int64 v6; // rcx
  int v7; // ebx
  int v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  *a3 = 0LL;
  v10 = 0LL;
  v7 = sub_180033F94(dword_1806D550C, &v9, &unk_1805F3AA8, &v10);
  if ( v7 == 1 )
  {
    v7 = sub_180022298(v6, &v10);
    if ( v7 < 0 )
      goto LABEL_4;
    if ( v9 )
      sub_1800358E4(dword_1806D550C, v10);
  }
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD *))(*(_QWORD *)v10 + 24LL))(v10, a1, v4, a3);
LABEL_4:
  sub_1800E2310(&v10);
  return (unsigned int)v7;
}
