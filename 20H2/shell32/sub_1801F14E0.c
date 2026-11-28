/*
 * XREFs of sub_1801F14E0 @ 0x1801F14E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F9170 @ 0x1801F9170 (sub_1801F9170.c)
 */

__int64 __fastcall sub_1801F14E0(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  __int64 v7[2]; // [rsp+20h] [rbp-38h] BYREF

  v5 = sub_1801F9170(a1 - 24, a2, v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64))(**(_QWORD **)(a1 + 1192) + 208LL))(
           *(_QWORD *)(a1 + 1192),
           v7,
           a3);
    sub_1800DE7B0(v7);
  }
  return (unsigned int)v5;
}
