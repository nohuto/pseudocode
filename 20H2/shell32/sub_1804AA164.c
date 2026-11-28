/*
 * XREFs of sub_1804AA164 @ 0x1804AA164
 * Callers:
 *     sub_1804AB120 @ 0x1804AB120 (sub_1804AB120.c)
 *     sub_1804AB6D0 @ 0x1804AB6D0 (sub_1804AB6D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804AB760 @ 0x1804AB760 (sub_1804AB760.c)
 *     sub_1804AC4D4 @ 0x1804AC4D4 (sub_1804AC4D4.c)
 */

__int64 __fastcall sub_1804AA164(__int64 a1, int a2, int a3, int a4, _QWORD *a5)
{
  int v6; // ebx
  __int64 v7; // r9
  int v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF

  *a5 = 0LL;
  v6 = sub_1804AB760(a1, a2, a3, a4, (__int64)&v10);
  if ( v6 >= 0 )
  {
    v7 = *(_QWORD *)(a1 + 8);
    v9 = 0;
    v6 = sub_1804AC4D4(&v9, v10, a5, v7);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v6;
}
