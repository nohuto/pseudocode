/*
 * XREFs of sub_18032F690 @ 0x18032F690
 * Callers:
 *     sub_18032E150 @ 0x18032E150 (sub_18032E150.c)
 * Callees:
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18032F690(__int64 a1, unsigned int a2, __int64 a3)
{
  int v6; // ebx
  int v8; // [rsp+20h] [rbp-28h] BYREF

  v8 = 0;
  v6 = sub_1800A25B0(*(_QWORD *)(a1 + 24), a2, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 16) + 64LL))(
           *(_QWORD *)(a1 + 16),
           a2,
           a3);
    if ( v6 < 0 )
      sub_1800AA5A0(*(int **)(a1 + 24), a2);
  }
  return (unsigned int)v6;
}
