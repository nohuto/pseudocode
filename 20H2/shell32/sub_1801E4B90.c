/*
 * XREFs of sub_1801E4B90 @ 0x1801E4B90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801E4B90(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rcx
  int v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h]

  v4 = *(_QWORD *)(a1 + 840);
  v6 = a2;
  v7 = a3;
  v8 = a4;
  if ( v4 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD, int *))(*(_QWORD *)v4 + 24LL))(v4, 47LL, 0LL, &v6);
  return 0LL;
}
