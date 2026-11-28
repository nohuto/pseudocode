/*
 * XREFs of sub_1802FC5BC @ 0x1802FC5BC
 * Callers:
 *     sub_18005EC28 @ 0x18005EC28 (sub_18005EC28.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802FBBF8 @ 0x1802FBBF8 (sub_1802FBBF8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802FC5BC(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0LL;
  v4 = sub_1802FBBF8(a1, a2, 0x220000Fu, (__int64)&unk_1805F3F98, (__int64)&v6);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v6 + 32LL))(v6, &unk_1805F3FA8, a3);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v4;
}
