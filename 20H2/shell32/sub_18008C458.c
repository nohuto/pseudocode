/*
 * XREFs of sub_18008C458 @ 0x18008C458
 * Callers:
 *     sub_1800043F8 @ 0x1800043F8 (sub_1800043F8.c)
 *     sub_180004E8C @ 0x180004E8C (sub_180004E8C.c)
 *     sub_1800876C4 @ 0x1800876C4 (sub_1800876C4.c)
 *     sub_18008C398 @ 0x18008C398 (sub_18008C398.c)
 *     sub_180229470 @ 0x180229470 (sub_180229470.c)
 *     sub_180229710 @ 0x180229710 (sub_180229710.c)
 *     sub_18028D6B0 @ 0x18028D6B0 (sub_18028D6B0.c)
 *     sub_18028ED40 @ 0x18028ED40 (sub_18028ED40.c)
 *     sub_180349490 @ 0x180349490 (sub_180349490.c)
 *     sub_180350B40 @ 0x180350B40 (sub_180350B40.c)
 *     sub_1803BB790 @ 0x1803BB790 (sub_1803BB790.c)
 *     sub_180457D80 @ 0x180457D80 (sub_180457D80.c)
 *     sub_180496CB0 @ 0x180496CB0 (sub_180496CB0.c)
 * Callees:
 *     SHELL32_764 @ 0x18005CA30 (SHELL32_764.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18008C458(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0LL;
  v7 = SHELL32_764(a1, (__int64)&unk_1805F52B0, &v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 32LL))(v9, a2);
    if ( v7 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v9)(v9, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
