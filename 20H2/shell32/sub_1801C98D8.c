/*
 * XREFs of sub_1801C98D8 @ 0x1801C98D8
 * Callers:
 *     sub_1801CBCE8 @ 0x1801CBCE8 (sub_1801CBCE8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BE820 @ 0x1801BE820 (sub_1801BE820.c)
 */

__int64 __fastcall sub_1801C98D8(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = sub_1801BE820(a1, a2, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 40LL))(v7, a1);
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v7)(v7, &iid, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
