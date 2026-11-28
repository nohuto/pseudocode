/*
 * XREFs of sub_18032E820 @ 0x18032E820
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18032E820(__int64 a1, __int64 a2)
{
  int v4; // ebx
  int v6; // [rsp+20h] [rbp-18h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 16) + 56LL))(
         *(_QWORD *)(a1 + 16),
         a2,
         &v6);
  if ( !v4 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 16) + 80LL))(*(_QWORD *)(a1 + 16), a2);
    if ( v4 >= 0 )
      sub_1800AA5A0(*(int **)(a1 + 24), v6);
  }
  return (unsigned int)v4;
}
